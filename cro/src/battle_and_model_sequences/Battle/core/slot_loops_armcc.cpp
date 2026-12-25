typedef unsigned char Byte;
extern "C" {

bool battle_any_active_slot_at_076bd4(const Byte *const *state)
{
    for (int i = 0; i < 6; ++i) {
        const Byte *slot = state[331 + i];
        if (slot && slot[176])
            return true;
    }
    return false;
}

bool battle_contains_value_at_0de278(const Byte *state, unsigned value)
{
    for (Byte i = 0; i < state[410]; ++i) {
        if (state[411 + i] == value)
            return true;
    }
    return false;
}

bool battle_contains_slot_at_0dcfac(const signed char *state, int value)
{
    for (unsigned i = 0; i < 6; ++i) {
        if (state[3050 + i] == value)
            return true;
    }
    return false;
}

bool battle_read_active_entry_at_0dff14(const Byte *state, unsigned key, unsigned *value)
{
    for (unsigned i = 0; i < state[44]; ++i) {
        if (reinterpret_cast<const unsigned *>(state)[i] == key && state[32 + i] == 1) {
            *value = reinterpret_cast<const unsigned short *>(state + 16)[i];
            return true;
        }
    }
    return false;
}

void battle_append_unique_at_06042c(Byte *state, Byte value)
{
    unsigned i = 0;
    for (; i < state[410]; ++i) {
        if (state[411 + i] == value)
            return;
    }
    if (i < 24) {
        state[411 + i] = value;
        ++state[410];
    }
}

const Byte *battle_find_linked_entry_at_060080(const Byte *entry)
{
    if (entry) {
        Byte first = entry[16];
        Byte second = entry[58];
        for (entry = *reinterpret_cast<const Byte *const *>(entry + 4); entry;
             entry = *reinterpret_cast<const Byte *const *>(entry + 4)) {
            if (entry[16] == first && entry[58] == second &&
                !(*reinterpret_cast<const unsigned *>(entry + 24) & (1u << 27)))
                return entry;
        }
    }
    return 0;
}

}
