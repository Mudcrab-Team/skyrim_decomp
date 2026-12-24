"""Find a class's virtual table that source sets up by hand, from the addresses a compare has verified.

A polymorphic class makes the compiler emit its table under a `??_7` symbol. A symbol of any other name that is bound
to a virtual table is therefore a declaration someone wrote, whatever it is called. Whether an address is a virtual
table is read from the image: the slot before it points at the class's run-time type information (RTTI), whose record
names its own address. A table without RTTI cannot be told from a plain table of functions and is not reported; the
Reviewer checklist still covers it.
"""
import re
import struct

COMPILER_TABLE = '??_7'
ADVICE = ('sets up a class\'s virtual table by hand (`{name}` is bound to one); fix: declare the class with its virtual '
          'functions, so that the compiler writes the table address')


class Image:
    """The parts of a 64-bit PE image needed to read a value at an RVA."""

    def __init__(self, blob):
        self.blob = blob
        pe = struct.unpack_from('<I', blob, 0x3c)[0]
        if blob[:2] != b'MZ' or blob[pe:pe + 4] != b'PE\0\0' or struct.unpack_from('<H', blob, pe + 24)[0] != 0x20b:
            raise ValueError('not a 64-bit PE image')
        count, optional = struct.unpack_from('<H', blob, pe + 6)[0], struct.unpack_from('<H', blob, pe + 20)[0]
        self.base = struct.unpack_from('<Q', blob, pe + 48)[0]
        self.size = struct.unpack_from('<I', blob, pe + 80)[0]
        self.sections = [struct.unpack_from('<IIII', blob, pe + 24 + optional + 40 * i + 8) for i in range(count)]

    def read(self, form, rva):
        """The value at `rva`, or None where the file holds none."""
        for size, start, raw_size, raw in self.sections:
            if start <= rva and rva + struct.calcsize(form) <= start + min(size, raw_size):
                return struct.unpack_from(form, self.blob, raw + rva - start)[0]
        return None

    def is_virtual_table(self, rva):
        """Whether the slot before `rva` points at an RTTI record that names its own address."""
        pointer = self.read('<Q', rva - 8)
        if pointer is None or not self.base < pointer < self.base + self.size:
            return False
        record = pointer - self.base
        return self.read('<I', record) == 1 and self.read('<I', record + 0x14) == record


def identifier(symbol):
    """The name the source uses for a linker symbol: `?table@@3PAPEBXA` and `table` both give `table`."""
    match = re.match(r'\?(\w+)@', symbol)
    return match[1] if match else symbol


def hand_written(image, symbols):
    """Sorted source names in a task's symbol map (`symbols.json`) that are hand-written virtual tables."""
    return sorted({identifier(symbol) for symbol, entry in symbols.items()
                   if not symbol.startswith(COMPILER_TABLE) and isinstance(entry, dict) and isinstance(entry.get('rva'), int)
                   and image.is_virtual_table(entry['rva'])})


def stores(name, code):
    """How often `code` (comments and literals blanked) uses the table `name` as a value to store.

    Not counted: a declaration, a comparison, a read of one slot, and a member that has the same name."""
    count = 0
    for m in re.finditer(rf'\b{re.escape(name)}\b', code):
        before, after = code[:m.start()].rstrip(), code[m.end():].lstrip()
        statement = re.split(r'[;{}]', before)[-1]
        if (before.endswith(('.', '->', '==', '!=')) or after.startswith(('==', '!='))
                or re.search(r'\bextern\b', statement) and '=' not in statement
                or after.startswith('[') and not before.endswith('&')):
            continue
        count += 1
    return count


def findings(names, texts, base_texts):
    """One line for each hand-written table of `names` that the changed files store more often than at the base.

    Both arguments are {file: text}. `texts` holds a unit's files that the change touches; `base_texts` holds those
    files at the base and every file the change removed or renamed, so that moved code is not new."""
    from check_code_rules import blank_comments_and_literals
    code, old = ({file: blank_comments_and_literals(text)[0] for file, text in side.items()}
                 for side in (texts, base_texts))
    out = []
    for name in names:
        now, then = ({file: stores(name, text) for file, text in side.items()} for side in (code, old))
        if sum(now.values()) > sum(then.values()):
            file = next(f for f in now if now[f] > then.get(f, 0))
            out.append(f'{file}: ' + ADVICE.format(name=name))
    return out
