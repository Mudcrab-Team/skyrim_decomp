"""Advisory source patterns for contributors. No effect on comparison or intake."""
import re

from check_code_rules import blank_comments_and_literals, blank_directives

TYPE = re.compile(r'^[ \t]*(?:struct|class)\s+(\w+)[^;{}]*\{([^{}]+)\}\s*;', re.M)
ZERO_GUARD = re.compile(r'\bif\s*\(\s*(\w+)\s*!=\s*0(?:\.0*)?f?\s*\)\s*\{\s*'
                        r'if\s*\(\s*\1\s*[<>]\s*0(?:\.0*)?f?\s*\)')
DEREF = re.compile(r'(\w+)\s*->\s*\w+\s*\([^;]*\)\s*;')
ASSIGN = re.compile(r'(?:auto\s*\*?\s+)?(\w+)\s*=\s*(\w+)\s*;')
TEST = re.compile(r'if\s*\(\s*!?\s*(\w+)\s*\)')
NOTE = re.compile(r'//\s*noinline:\s*\S')


def hints(source):
    """Point a reader to possible review issues. No control flow or type inference."""
    plain, comments = blank_comments_and_literals(source)
    plain = blank_directives(plain)
    for match in TYPE.finditer(plain):
        fields = [s.strip() for s in match[2].split(';') if s.strip() and '(' not in s
                  and not s.lstrip().startswith(('using ', 'static ', 'friend '))]
        if len(fields) == 1 and re.search(r'\b(?:unk\w*|pad\w*|bytes|storage|opaque)\s*\[', fields[0], re.I):
            yield plain.count('\n', 0, match.start(1)) + 1, 'check construction and member use of an opaque array'
    for match in ZERO_GUARD.finditer(plain):
        yield plain.count('\n', 0, match.start()) + 1, 'check whether the outer zero test affects either branch'

    # Track only a run of direct calls and simple copies in the same block.
    # A branch, an assignment from an expression or any other statement ends it.
    used = set()
    conditional = False
    for i, row in enumerate(plain.splitlines(), 1):
        line = row.strip()
        if not line:
            continue
        if re.match(r'extern\s+template\b', line):
            if not any(NOTE.search(c) for n in range(max(1, i-4), i+1) for c in comments.get(n, ())):
                yield i, 'extern template without a nearby noinline evidence note'
        if (test := TEST.match(line)) and test[1] in used:
            yield i, 'possible null test after dereferencing this pointer or its source'
        if not conditional and (call := DEREF.fullmatch(line)):
            used.add(call[1])
        elif not conditional and (assignment := ASSIGN.fullmatch(line)) and assignment[2] in used:
            used.add(assignment[1])
        else:
            used.clear()
        conditional = line.endswith(')') or line == 'else'


def review(root, names):
    out = []
    for name in names:
        try:
            text = (root / name).read_text(encoding='utf-8-sig')
        except (OSError, ValueError):
            continue
        out.extend(f'{name}:{line}: {note}' for line, note in hints(text))
    return out
