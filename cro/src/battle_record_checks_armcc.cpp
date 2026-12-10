typedef unsigned char Byte;

extern "C" unsigned cro_target_Battle_two_0903c4(const void *, unsigned);
extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_five_0aff28(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_one_086dec(const void *);

// CRO file offset 0x80de0.
extern "C" void battle_set_record_bytes_at_080de0(Byte *state, Byte first, Byte second)
{
    if (!cro_target_Battle_two_0903c4(state, 13)) {
        state[465] = first;
        state[466] = second;
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }
}

// CRO file offset 0x8cc48.
extern "C" void battle_apply_record_setting_at_08cc48(unsigned *state, unsigned first,
                                                        unsigned second, unsigned third, unsigned setting)
{
    state[146] = setting;
    cro_target_Battle_five_0aff28(reinterpret_cast<void *>(state[54]), first, third, second, setting);
}

// CRO file offset 0x8e790.
extern "C" bool battle_check_record_at_08e790(const unsigned *state, unsigned mode)
{
    if (mode == 1 && cro_target_Battle_two_0903c4(state, 17) == 213)
        return true;
    return (state[12] & 7) != 0;
}

// CRO file offset 0x8f92c.
extern "C" Byte battle_count_filtered_records_at_08f92c(const Byte *state)
{
    int index = 0;
    int count = 0;
    while (index < state[24]) {
        if (cro_target_Battle_one_086dec(reinterpret_cast<const void *const *>(state)[index]))
            ++count;
        ++index;
    }
    return count;
}

// CRO file offset 0x7f8f4.
extern "C" Byte battle_count_filtered_records_from_at_07f8f4(const Byte *state, int index)
{
    int count = 0;
    while (index < state[24]) {
        if (cro_target_Battle_one_086dec(reinterpret_cast<const void *const *>(state)[index]))
            ++count;
        ++index;
    }
    return count;
}
