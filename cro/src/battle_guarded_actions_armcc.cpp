typedef unsigned char Byte;

struct DispatchedSlot {
    unsigned index;
    unsigned result;
    unsigned reserved;
    unsigned short flags;
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" unsigned cro_target_Battle_two_080b94(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_080b28(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_05e178(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_07abd0(void *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_three_0d4a94(void *, unsigned, unsigned *);
extern "C" void cro_target_Battle_three_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" bool cro_target_Battle_one_08140c(void *const *);
extern "C" bool cro_target_Battle_one_08058c(unsigned);
extern "C" bool cro_target_Battle_one_098068(void *);
extern "C" bool cro_target_Battle_one_0b2d70(unsigned);

// CRO file offset 0x3a294.
extern "C" unsigned battle_get_checked_word_byte_at_03a294(unsigned *const *state)
{
    if (!state[54])
        cro_target_Battle_three_0001b8(0, 0, 0);
    return state[54][306] & 255u;
}

// CRO file offset 0x3a8a4.
extern "C" unsigned battle_get_checked_word_byte_at_03a8a4(unsigned *const *state)
{
    if (!state[54])
        cro_target_Battle_three_0001b8(0, 0, 0);
    return state[54][305] & 255u;
}

// CRO file offset 0x60010.
extern "C" bool battle_test_selection_mode_at_060010(void *const *state)
{
    if (cro_target_Battle_one_08140c(state)) {
        const Byte *context = static_cast<const Byte *>(state[1]);
        if (cro_target_Battle_one_08058c(context[2660]))
            return true;
    }
    return false;
}

// CRO file offset 0x91178.
extern "C" bool battle_check_resource_available_at_091178(void **owner)
{
    if (owner[54] && !cro_target_Battle_one_098068(owner[54]))
        return true;
    return false;
}

// CRO file offset 0x93438.
extern "C" bool battle_check_specific_condition_at_093438(unsigned, unsigned, unsigned kind, unsigned, unsigned code)
{
    if (kind == 4 && cro_target_Battle_one_0b2d70(static_cast<Byte>(code)))
        return true;
    return false;
}

// CRO file offset 0xa3890.
extern "C" void battle_write_slot_result_at_0a3890(void *, DispatchedSlot *result, unsigned slot)
{
    if (!result)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    result->reserved = 0;
    __schedule_barrier();
    result->flags = 0;
    result->result = 0;
    __schedule_barrier();
    result->index = slot;
}

// CRO file offset 0xc5248.
extern "C" unsigned battle_increment_and_report_at_0c5248(unsigned, unsigned, unsigned slot, unsigned *counter)
{
    const unsigned participant = cro_target_Battle_one_085a08(3);
    if (participant != slot)
        return participant;
    const unsigned updated = ++*counter;
    return cro_target_Battle_two_080b94(52, (updated * 5u) << 1);
}

// CRO file offset 0xc7d2c.
extern "C" unsigned battle_initialize_and_report_at_0c7d2c(unsigned, unsigned, unsigned slot, unsigned *counter)
{
    const unsigned participant = cro_target_Battle_one_085a08(3);
    if (participant != slot)
        return participant;
    unsigned value = *counter;
    if (value == 0) {
        value = 10;
        *counter = value;
    }
    return cro_target_Battle_two_080b94(52, *counter);
}

// CRO file offset 0xd47b0.
extern "C" unsigned battle_apply_matched_action_at_0d47b0(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 10);
    if (matches)
        return cro_target_Battle_three_05e178(state, slot, 4);
    return matches;
}

// CRO file offset 0xd66f8.
extern "C" unsigned battle_apply_matched_action_at_0d66f8(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 12);
    if (matches)
        return cro_target_Battle_three_05e178(state, slot, 4);
    return matches;
}

// CRO file offset 0xd88bc.
extern "C" unsigned battle_dispatch_matched_action_at_0d88bc(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 12);
    if (matches)
        return cro_target_Battle_four_07abd0(state, slot, 5, 1);
    return matches;
}

// CRO file offset 0xd99d4.
extern "C" unsigned battle_dispatch_matched_action_at_0d99d4(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 11);
    if (matches)
        return cro_target_Battle_four_07abd0(state, slot, 1, 1);
    return matches;
}

// CRO file offset 0xda5d4.
extern "C" unsigned battle_dispatch_matched_callback_at_0da5d4(unsigned, void *state, unsigned slot, unsigned *condition)
{
    const unsigned participant = cro_target_Battle_one_085a08(4);
    if (participant == slot)
        return cro_target_Battle_three_0d4a94(state, slot, condition);
    return participant;
}

// CRO file offset 0xd6d50.
extern "C" unsigned battle_apply_matched_action_at_0d6d50(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 10);
    if (matches)
        return cro_target_Battle_three_05e178(state, slot, 4);
    return matches;
}

// CRO file offset 0xd98bc.
extern "C" unsigned battle_dispatch_matched_action_at_0d98bc(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 12);
    if (matches)
        return cro_target_Battle_four_07abd0(state, slot, 3, 1);
    return matches;
}

// CRO file offset 0xd9a6c.
extern "C" unsigned battle_dispatch_matched_action_at_0d9a6c(unsigned, void *state, unsigned slot)
{
    const unsigned matches = cro_target_Battle_three_080b28(state, slot, 10);
    if (matches)
        return cro_target_Battle_four_07abd0(state, slot, 3, 1);
    return matches;
}
