typedef unsigned char Byte;

struct AnimationOwner {
    unsigned unknown[4];
    void *layout;
    unsigned layout_index;
    unsigned reserved[15];
    unsigned animation_index;
};
struct Entry;

extern "C" void cro_target_Battle_one_040de8(void *);
extern "C" void cro_target_Battle_two_029550(void *, unsigned);
extern "C" void cro_target_Battle_one_0292c4(void *);
extern "C" void cro_target_Battle_one_042ed0(void *);
extern "C" void cro_target_Battle_five_0004c8(void *, unsigned, unsigned, bool, bool);
extern "C" void cro_target_Battle_one_03e51c(void *);

// CRO file offset 0x66c4.
extern "C" void battle_record_configuration_at_0066c4(Byte *state, unsigned value)
{
    *reinterpret_cast<unsigned *>(state + 2812) = value;
    state[2721] |= 8;
}

// CRO file offset 0x29300.
extern "C" void battle_start_animation_at_029300(const AnimationOwner *owner)
{
    cro_target_Battle_five_0004c8(owner->layout, owner->layout_index, owner->animation_index, true, true);
}

// CRO file offset 0x3b814.
extern "C" void battle_forward_when_active_at_03b814(Byte *state)
{
    if (state[510])
        cro_target_Battle_one_040de8(*reinterpret_cast<void **>(state + 176));
}

// CRO file offset 0x6f214.
extern "C" const Entry *battle_null_selection_at_06f214()
{
    return 0;
}

// CRO file offset 0x76464.
extern "C" void battle_update_child_at_076464(void *const *state)
{
    cro_target_Battle_one_03e51c(state[341]);
}

// CRO file offset 0x7ff2c.
extern "C" unsigned battle_get_byte_at_07ff2c(const Byte *state)
{
    return state[1];
}

// CRO file offset 0x80240.
extern "C" unsigned battle_get_halfword_at_080240(const unsigned short *state)
{
    return state[9];
}

// CRO file offset 0x82af8.
extern "C" void battle_set_value_at_082af8(unsigned *state, unsigned value)
{
    *state = value;
}

// CRO file offset 0x8c68c.
extern "C" bool battle_return_true_at_08c68c()
{
    return true;
}

// CRO file offset 0xaca0c.
extern "C" unsigned battle_default_fixed_point_at_0aca0c()
{
    return 4096;
}

// CRO file offset 0xaca14.
extern "C" unsigned battle_half_multiplier_at_0aca14()
{
    return 2048;
}

// CRO file offset 0xaca1c.
extern "C" unsigned battle_one_and_half_multiplier_at_0aca1c()
{
    return 6144;
}

// CRO file offset 0xad1a4.
extern "C" void battle_set_second_word_at_0ad1a4(unsigned *state, unsigned value)
{
    state[1] = value;
}

// CRO file offset 0xaf2d4.
extern "C" void battle_update_indexed_child_at_0af2d4(void *const *state, unsigned index, unsigned value)
{
    void *entry = state[331 + index];
    if (entry)
        cro_target_Battle_two_029550(entry, value);
}

// CRO file offset 0xaf8ec.
extern "C" void battle_visit_indexed_child_at_0af8ec(void *const *state, unsigned index)
{
    void *entry = state[331 + index];
    if (entry)
        cro_target_Battle_one_0292c4(entry);
}

// CRO file offset 0xaf904.
extern "C" void battle_set_child_word_at_0af904(unsigned *const *state, unsigned value)
{
    state[307][78] = value;
}

// CRO file offset 0xb0390.
extern "C" void battle_visit_child_at_0b0390(void *const *state)
{
    void *entry = state[343];
    if (entry)
        cro_target_Battle_one_042ed0(entry);
}

// CRO file offset 0xb30d4.
extern "C" void battle_set_second_word_at_0b30d4(unsigned *state, unsigned value)
{
    state[1] = value;
}

// CRO file offset 0xdc27c.
extern "C" void battle_set_packed_mode_at_0dc27c(unsigned *state, unsigned active)
{
    const unsigned original = *state;
    const unsigned value = active ? original | 0x30000000u : original & ~0x10000000u;
    *state = value | 0x40000000u;
}

// CRO file offset 0xdcfa4.
extern "C" void *battle_get_child_at_0dcfa4(void *const *state)
{
    return state[20];
}

// CRO file offset 0xde394.
extern "C" unsigned battle_get_byte_at_0de394(const Byte *state)
{
    return state[25];
}

// CRO file offset 0xdf384.
extern "C" unsigned battle_get_word_at_0df384(const unsigned *state)
{
    return state[5];
}

// CRO file offset 0xf6b50.
extern "C" void *battle_get_storage_at_0f6b50(Byte *state)
{
    return state + 12;
}
