"""Register relocations for C++ fragments used inside a larger ARM routine.

These are local to a single compiler operation. Each binding names the
compiler register and the enclosing function's live register. The linker
never selects a new operation, predicate, shift or memory displacement.
"""


def fields(word):
    """Return register operands as (role, class, low field bit, extension bit)."""
    rd = ("value", "r", 12, None)
    rn = ("base", "r", 16, None)
    sd = ("vd", "s", 12, 22)
    sn = ("vn", "s", 16, 7)
    sm = ("vm", "s", 0, 5)
    if word >> 28 == 15:
        return ()
    if word & 0x0f000f10 == 0x0e000a00:
        # In unary operations the Vn field is part of the opcode.
        if word & 0x00b00000 == 0x00b00000:
            if (word >> 16) & 15 == 5:
                return (sd,)
            return sd, sm
        return sd, sn, sm
    if word & 0x0fe00f7f == 0x0e000a10:
        return sn, rd
    if word & 0x0e000f00 == 0x0c000a00 and word & 0x01800000:
        return (sd,) if (word >> 16) & 15 == 15 else (sd, rn)
    if word & 0x0fe00000 == 0x02800000 and (word >> 16) & 15 != 15:
        return rd, rn
    if word & 0x0fff0000 in (0x028f0000, 0x024f0000):
        return (rd,)
    if word & 0x0e000000 == 0x04000000:
        return (rd,) if (word >> 16) & 15 == 15 else (rd, rn)
    if word & 0x0e4000f0 in (0x004000b0, 0x004000d0):
        return rd, rn
    if word & 0x0e400000 == 0x08000000 and not word & 0x8000:
        return rn, ("members", "list", 0, None)
    rm = ("source", "r", 0, None)
    rs = ("shift", "r", 8, None)
    if word & 0x0e000010 == 0x06000000:
        return rd, rn, rm
    if word & 0x0fc000f0 == 0x00000090:
        return rn, rs, rm
    if word & 0x0f8000f0 == 0x00800090:
        return rd, rn, rs, rm
    if word & 0x0c000000 == 0 and word & 0x02000090 != 0x90:
        op = (word >> 21) & 15
        if op in (8, 9, 10, 11) and not word & 0x100000:
            return ()
        result = () if op in (8, 9, 10, 11) else (rd,)
        if op not in (13, 15):
            result += (rn,)
        if not word & 0x02000000:
            result += (rm, rs) if word & 16 else (rm,)
        return result
    dd = ("vd", "d", 12, None)
    if word & 0x0f000f10 == 0x0e000b00 and word & 0x00b00000 != 0x00b00000:
        return dd, ("vn", "d", 16, None), ("vm", "d", 0, None)
    if word & 0x0f000f00 == 0x0d000b00:
        return dd, rn
    if word & 0x0fe00ff0 == 0x0c400b10:
        return rd, rn, ("vm", "d", 0, None)
    return ()


def register(word, field):
    _, kind, shift, extension = field
    if kind == "list":
        return "+".join(f"r{i}" for i in range(15) if word & (1 << i))
    number = (word >> shift) & 15
    if extension is not None:
        number = number * 2 + ((word >> extension) & 1)
    return kind + str(number)


def assign(word, bindings):
    operands = {f[0]: f for f in fields(word)}
    for binding in bindings.split(","):
        role, pair = binding.split(":")
        source, dest = pair.split(">")
        if role not in operands:
            raise ValueError(f"unknown or duplicate register role {role}")
        field = operands.pop(role)
        _, kind, shift, extension = field
        if kind == "list":
            if not all(r.startswith("r") and r[1:].isdigit() for r in dest.split("+")):
                raise ValueError(binding)
            values = [int(r[1:]) for r in dest.split("+")]
            if (source != register(word, field) or len(values) != (word & 65535).bit_count()
                    or sorted(set(values)) != values or not 0 <= min(values) <= max(values) < 15):
                raise ValueError(binding)
            word = (word & ~65535) | sum(1 << r for r in values)
            continue
        if source != register(word, field) or not dest.startswith(kind):
            raise ValueError(f"invalid register binding {binding}")
        number = int(dest[1:])
        if extension is not None:
            if not 0 <= number < 32:
                raise ValueError(binding)
            word = (word & ~(1 << extension)) | ((number & 1) << extension)
            number //= 2
        elif not 0 <= number < (16 if kind == "d" else 15) or source == "r15":
            raise ValueError(binding)
        word = (word & ~(15 << shift)) | (number << shift)
    return word
