#!/usr/bin/env python3
"""Replay a candidate in a scratch checkout before pinning it for the PR bot."""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time


DRY_RUN_TIMEOUT = 3600  # seconds, as before this change; override with SR_BOT_DRY_RUN_TIMEOUT


def dry_run_timeout_from_env(env=None):
    """Seconds one replay may take: SR_BOT_DRY_RUN_TIMEOUT, else the default."""
    value = int((os.environ if env is None else env).get('SR_BOT_DRY_RUN_TIMEOUT') or DRY_RUN_TIMEOUT)
    if value < 1:
        raise ValueError('SR_BOT_DRY_RUN_TIMEOUT must be positive')
    return value


def write_pin(pin, sha):
    pin.parent.mkdir(parents=True, exist_ok=True)
    with tempfile.NamedTemporaryFile(mode='w', encoding='utf-8', dir=pin.parent, delete=False) as tmp:
        temporary = Path(tmp.name)
        tmp.write(sha + '\n')
    try:
        temporary.replace(pin)
    finally:
        temporary.unlink(missing_ok=True)


def dry_run_reason(stdout, stderr, returncode):
    """One-line reason extracted from a failed dry-run replay for loud deploy logs."""
    failed = [line.strip() for line in (stdout or '').splitlines() if 'FAILED ' in line]
    if failed:
        return '; '.join(failed[:3])[:400]
    for stream in (stderr, stdout):
        lines = [line.strip() for line in (stream or '').splitlines() if line.strip()]
        if lines:
            return lines[-1][:400]
    return f'exit {returncode}'


def _echo_streams(stdout, stderr):
    for stream, target in ((stdout, sys.stdout), (stderr, sys.stderr)):
        if not stream:
            continue
        text = stream.decode(errors='replace') if isinstance(stream, bytes) else stream
        print(text, end='' if text.endswith('\n') else '\n', file=target, flush=True)


def deploy(revision, root, source, python, pin=None, sample_limit=10, allow_stale=False, label=None,
           dry_run_timeout=DRY_RUN_TIMEOUT):
    def git(*args, check=True, quiet=False):
        return subprocess.run(['git', '-C', str(source), *map(str, args)], check=check,
                              capture_output=quiet, text=True, timeout=120)

    if git('fetch', '-q', 'origin', revision, check=False, quiet=True).returncode:
        git('fetch', '-q', 'origin', check=False, quiet=True)
    sha = git('rev-parse', '--verify', f'{revision}^{{commit}}', quiet=True).stdout.strip()
    git('fetch', '-q', 'origin', 'main', check=False, quiet=True)
    main = git('rev-parse', '--verify', '-q', 'refs/remotes/origin/main^{commit}', check=False, quiet=True)
    if main.returncode == 0 and git('merge-base', '--is-ancestor', main.stdout.strip(), sha, check=False).returncode:
        if not allow_stale:
            raise ValueError(f'{sha} does not contain origin/main; deploy origin/main or pass --allow-stale')
        print(f'warning: {sha} does not contain origin/main', file=sys.stderr, flush=True)
    with tempfile.TemporaryDirectory(prefix='pr-bot-deploy-') as tmp:
        scratch = Path(tmp)
        code = scratch / 'code'
        git('worktree', 'add', '-q', '--detach', code, sha)
        try:
            argv = [str(python), str(code / 'tools/pr_bot.py'), '--dry-run', '--root', str(root),
                    '--work', str(scratch / 'work'), '--sample-limit', str(sample_limit)]
            seed = root / '.local/pr-bot/state'
            if seed.is_dir():
                argv.extend(['--seed-state', str(seed)])
            print(f'dry run of {sha}: {sample_limit} recent PRs plus saved bot errors', flush=True)
            try:
                done = subprocess.run(argv, capture_output=True, text=True, timeout=dry_run_timeout)
            except subprocess.TimeoutExpired as exc:
                _echo_streams(exc.stdout, exc.stderr)
                raise ValueError(
                    f'dry run of {sha[:12]} timed out after {dry_run_timeout}s; candidate was not deployed'
                ) from None
            _echo_streams(done.stdout, done.stderr)
            if done.returncode:
                reason = dry_run_reason(done.stdout, done.stderr, done.returncode)
                raise ValueError(f'dry run of {sha[:12]} failed ({reason}); candidate was not deployed')
        finally:
            git('worktree', 'remove', '--force', code)
    if pin is not None:
        write_pin(pin, sha)
        print(f'pinned {sha}; the bot can restart on the approved revision', flush=True)
    else:
        git('checkout', '-q', '--detach', sha)
        if label and hasattr(os, 'getuid'):
            subprocess.run(['launchctl', 'kickstart', '-k', f'gui/{os.getuid()}/{label}'], check=True)
        print(f'deployed {sha}', flush=True)


class MainWatcher:
    """Pins origin/main as the approved revision while the bot keeps polling.

    The supervisor only deployed at (re)start, so a merged bot fix waited for the hourly restart. `check` is
    cheap when nothing changed (one `git fetch`); a changed head runs the replay, writes the pin, and the poll
    loop's own pin watch then drains and exits. A head whose replay failed is not replayed again until
    origin/main moves, so a broken candidate costs one replay, not one per check.
    """

    def __init__(self, root, source, python, pin, sample_limit=10, deploy_fn=deploy, run=subprocess.run,
                 clock=time.time, log=print, dry_run_timeout=DRY_RUN_TIMEOUT):
        self.root, self.source, self.python, self.pin = root, source, python, pin
        self.dry_run_timeout = dry_run_timeout
        self.sample_limit, self.deploy_fn, self.run, self.clock, self.log = sample_limit, deploy_fn, run, clock, log
        self.refused = None

    def _git(self, *args):
        return self.run(['git', '-C', str(self.source), *map(str, args)], capture_output=True, text=True,
                        timeout=120)

    def pinned(self):
        try:
            return self.pin.read_text(encoding='utf-8').strip()
        except OSError:
            return None

    def check(self):
        """'current', 'pinned', 'failed' or 'unreachable' for this look at origin/main."""
        if self._git('fetch', '-q', 'origin', 'main').returncode:
            return 'unreachable'
        done = self._git('rev-parse', '--verify', '-q', 'refs/remotes/origin/main^{commit}')
        candidate = done.stdout.strip()
        if done.returncode or not candidate:
            return 'unreachable'
        if candidate == self.pinned():
            self.refused = None
            return 'current'
        if candidate == self.refused:
            return 'failed'
        began = self.clock()
        try:
            self.deploy_fn(candidate, self.root, self.source, self.python, self.pin, self.sample_limit,
                           dry_run_timeout=self.dry_run_timeout)
        except (OSError, ValueError, subprocess.SubprocessError) as exc:
            self.refused = candidate
            self.log(f'auto-deploy: {candidate[:10]} not pinned ({type(exc).__name__}: {exc}); '
                     'waiting for a newer origin/main', file=sys.stderr, flush=True)
            return 'failed'
        self.log(f'auto-deploy: pinned {candidate[:10]} {self.clock() - began:.0f}s after the replay started',
                 flush=True)
        return 'pinned'


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('revision')
    parser.add_argument('--allow-stale', action='store_true')
    args = parser.parse_args(argv)
    try:
        root = Path(os.environ['SR_BOT_ROOT']).resolve()
        source = Path(os.environ['SR_BOT_SRC']).resolve()
        value = os.environ.get('SR_BOT_PIN')
        limit = int(os.environ.get('SR_BOT_DRY_RUN_LIMIT', '10'))
        if limit < 1:
            raise ValueError('SR_BOT_DRY_RUN_LIMIT must be positive')
        dry_run_timeout = dry_run_timeout_from_env()
        deploy(args.revision, root, source, os.environ.get('SR_BOT_PYTHON') or sys.executable,
               Path(value).resolve() if value else None, limit, args.allow_stale, os.environ.get('SR_BOT_LABEL'),
               dry_run_timeout=dry_run_timeout)
    except (KeyError, OSError, ValueError, subprocess.SubprocessError) as exc:
        print(f'pr-bot deploy FAILED ({args.revision}): {exc}', file=sys.stderr, flush=True)
        return 1
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
