typedef unsigned char Byte;
struct ResetFields {
    unsigned padding[14];
    unsigned count;
    Byte enabled;
};
struct HalfwordSlot {
    unsigned short value;
    unsigned short flags;
};
struct SlotKeys {
    unsigned reserved;
    unsigned key;
    unsigned slots[4];
};

// CRO file offset 0xdcee0.
extern "C" unsigned battle_get_guarded_byte_at_0dcee0(const Byte *state)
{
    return state[2706];
}

// CRO file offset 0xdcee8.
extern "C" unsigned battle_get_guarded_word_at_0dcee8(const unsigned *state)
{
    return state[670];
}

// CRO file offset 0x42edc.
extern "C" void battle_reset_guarded_fields_at_042edc(ResetFields *state)
{
    state->enabled = 1;
    state->count = 0;
}

// CRO file offset 0xdfc28.
extern "C" const HalfwordSlot *battle_copy_slot_value_at_0dfc28(const HalfwordSlot *slot, unsigned *value)
{
    *value = slot->value;
    return slot + 1;
}

// CRO file offset 0xdfc34.
extern "C" bool battle_slot_key_matches_at_0dfc34(const SlotKeys *state, unsigned index)
{
    const unsigned key = state->key;
    if (key & 0x80000000u)
        return true;
    return state->slots[index] == (key & 0x7fffffffu);
}
