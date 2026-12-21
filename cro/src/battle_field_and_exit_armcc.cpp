typedef unsigned char Byte;
struct SlotBytes {
    unsigned count;
    Byte slots[4];
};
struct SlotValue {
    unsigned value;
    Byte slot;
    Byte state;
    Byte flags;
};

// CRO file offset 0x2abc4.
extern "C" void battle_mark_slot_present_at_02abc4(Byte *state, unsigned index)
{
    state[2524 + index] = 1;
}

// CRO file offset 0x3ee28.
extern "C" int battle_read_indexed_signed_byte_at_03ee28(const signed char *values, unsigned index)
{
    return values[index + 49];
}

// CRO file offset 0x43860.
extern "C" bool battle_update_flag_if_changed_at_043860(unsigned *state)
{
    const unsigned flags = state[6];
    if (flags & 0x2000000u) {
        state[6] = flags & ~0x2000000u;
        return true;
    }
    return false;
}

// CRO file offsets 0x43ba4, 0x43bd4, 0x43c1c, 0x43c2c, 0x43d08, 0x43d18.
// CRO file offset 0x440fc.
extern "C" void battle_store_result_pair_at_043ba4(unsigned *status, unsigned *category)
{
    *status = 0;
    *category = 0;
}

// CRO file offsets 0x43bb4, 0x43bc4, 0x43bfc, 0x43c0c, 0x43c4c, 0x4410c.
extern "C" void battle_store_result_pair_at_043bb4(unsigned *status, unsigned *category, unsigned code)
{
    *status = code;
    *category = 6;
}

// CRO file offset 0x43c3c.
extern "C" void battle_store_result_pair_at_043c3c(unsigned *status, unsigned *category, unsigned code)
{
    *status = code;
    *category = 1;
}

// CRO file offsets 0x44154, 0x44160.
extern "C" void battle_store_result_pair_at_044154(unsigned *status, unsigned *category, unsigned code, unsigned kind)
{
    *status = code;
    *category = kind;
}

// CRO file offset 0x44b90.
extern "C" bool battle_update_flag_if_changed_at_044b90(unsigned *state)
{
    const unsigned flags = state[6];
    if (!(flags & 0x2000000u)) {
        state[6] = flags | 0x2000000u;
        return true;
    }
    return false;
}

// CRO file offset 0x61ecc.
extern "C" int battle_return_constant_at_061ecc()
{
    return 2;
}

// CRO file offset 0x80194.
extern "C" void battle_set_slot_and_increment_at_080194(SlotBytes *state, Byte value)
{
    // Preserve the count load and update on either side of the slot store.
    const unsigned count = state->count;
    __schedule_barrier();
    state->slots[0] = value;
    __schedule_barrier();
    state->count = count + 1;
}

// CRO file offset 0x801a8.
extern "C" void battle_set_slot_and_increment_at_0801a8(SlotBytes *state, Byte value)
{
    // Preserve the count load and update on either side of the slot store.
    const unsigned count = state->count;
    __schedule_barrier();
    state->slots[1] = value;
    __schedule_barrier();
    state->count = count + 1;
}

// CRO file offset 0x801bc.
extern "C" void battle_set_slot_and_increment_at_0801bc(SlotBytes *state, Byte value)
{
    // Preserve the count load and update on either side of the slot store.
    const unsigned count = state->count;
    __schedule_barrier();
    state->slots[2] = value;
    __schedule_barrier();
    state->count = count + 1;
}

// CRO file offset 0x80130. Insert a slot at the first vacant position.
extern "C" void battle_insert_slot_once(SlotBytes *state, unsigned slot)
{
    const unsigned first = state->slots[0];
    if (first == slot)
        return;
    if (first == 4)
        return battle_set_slot_and_increment_at_080194(state, static_cast<Byte>(slot));
    const unsigned second = state->slots[1];
    if (second == slot)
        return;
    if (second == 4)
        return battle_set_slot_and_increment_at_0801a8(state, static_cast<Byte>(slot));
    const unsigned third = state->slots[2];
    if (third == slot)
        return;
    if (third == 4)
        return battle_set_slot_and_increment_at_0801bc(state, static_cast<Byte>(slot));
    const unsigned fourth = state->slots[3];
    if (fourth == slot || fourth != 4)
        return;
    const unsigned count = state->count;
    __schedule_barrier();
    state->slots[3] = static_cast<Byte>(slot);
    __schedule_barrier();
    state->count = count + 1;
}

// CRO file offset 0x892ec, including the shared returns at 0x89314 and 0x89324.
extern "C" unsigned battle_map_choice_slot_at_0892ec(unsigned mode, unsigned slot, unsigned group)
{
    if (mode == 0 || mode == 2)
        return slot;
    const unsigned paired = (slot + 2 * group) & 3;
    if (mode == 1)
        return paired;
    if (mode == 3)
        return slot ? paired : 0;
    return slot;
}

// CRO file offset 0x8b82c.
extern "C" void battle_reset_move_value_at_08b82c(unsigned short *state)
{
    state[377] = 0;
}

// CRO file offset 0x8daec, including the alternate unpacking path at 0x8db24.
extern "C" unsigned battle_unpack_record_value_at_08daec(const unsigned *words)
{
    const unsigned word = words[0];
    const unsigned kind = word & 7;
    if (kind == 1 || kind == 3)
        return (word << 2) >> 16;
    if (kind == 4)
        return ((words[1] << 28) | (word >> 4)) >> 16;
    if (kind == 2)
        return (word << 2) >> 16;
    return 0;
}

// CRO file offset 0x9d390.
extern "C" void battle_initialize_slot_result_at_09d390(SlotValue *result)
{
    result->value = 0;
    result->slot = 255;
    result->state = 0;
    result->flags = 0;
}

// CRO file offset 0xdb9c8.
extern "C" int battle_background_is_enabled_at_0db9c8(const signed char *state)
{
    return state[32];
}

// CRO file offset 0xdb9d0.
extern "C" int battle_background_is_visible_at_0db9d0(const signed char *state)
{
    return state[33];
}

// CRO file offset 0xdddd0.
extern "C" void * battle_advance_storage_at_0dddd0(Byte *storage, unsigned amount)
{
    return storage + amount;
}
