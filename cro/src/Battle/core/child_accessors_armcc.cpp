typedef unsigned char Byte;

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);

struct BattleChildModeOwner {
    unsigned reserved;
    const Byte *child;
};

extern "C" unsigned cro_target_Battle_readchildmode_0855a0(const Byte *);

// CRO file offset 0x85590. Resolve the owner's child before reading its mode.
extern "C" unsigned battle_get_child_mode(const BattleChildModeOwner *owner)
{
    return cro_target_Battle_readchildmode_0855a0(owner->child);
}

// CRO file offset 0x855a0.
extern "C" unsigned battle_read_child_byte_at_0855a0(const Byte *state)
{
    return state[2660];
}

// CRO file offset 0xdd57c.
extern "C" unsigned battle_is_child_mode_at_0dd57c(const Byte *const *state)
{
    unsigned mode = state[3][103];
    return mode != 1 ? 0 : mode;
}

// CRO file offset 0xdd590.
extern "C" unsigned battle_read_child_word_at_0dd590(const unsigned *const *state)
{
    return state[3][192];
}

// CRO file offset 0xdd4e8.
extern "C" unsigned battle_read_child_word_at_0dd4e8(const unsigned *const *state)
{
    return state[3][190];
}

// CRO file offset 0xdd380.
extern "C" bool battle_is_child_slot_set_at_0dd380(const Byte *state, unsigned index)
{
    if (index < 4)
        return state[index + 2612] != 0;
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return true;
}

// CRO file offset 0xdd66c.
extern "C" const Byte *battle_get_child_entry_at_0dd66c(const Byte *const *state, unsigned index)
{
    if (index >= 4)
        cro_target_Battle_three_0001b8(0, 0, 0);
    return state[3] + 140 + 144 * index;
}

// CRO file offset 0xddb14.
extern "C" const Byte *battle_get_child_entry_at_0ddb14(const Byte *const *state, unsigned index)
{
    if (index < 2)
        return state[3] + 876 + 44 * index;
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return 0;
}
