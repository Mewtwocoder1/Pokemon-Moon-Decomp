typedef unsigned char Byte;

struct ShortPattern {
    unsigned first;
    unsigned short second;
};

extern "C" bool cro_target_Battle_two_07d6b0(const Byte *, unsigned);

// CRO file offset 0x54d4c.
extern "C" unsigned battle_read_command_flag_at_054d4c(const unsigned *input)
{
    const unsigned command = *input;
    if ((command & 15u) == 1u)
        return (command & 0x1000000u) >> 24;
    return 0;
}

// CRO file offset 0x5a2d8.
extern "C" unsigned battle_read_command_flag_at_05a2d8(const unsigned *input)
{
    const unsigned command = *input;
    if ((command & 15u) == 1u)
        return (command & 0x2000000u) >> 25;
    return 0;
}

// CRO file offset 0x755ac.
extern "C" void battle_mark_queued_command_at_0755ac(Byte *state)
{
    const unsigned short code = 122;
    state[684] = 255;
    *reinterpret_cast<unsigned short *>(state + 564 + code) = code;
}

// CRO file offset 0x76000.
extern "C" void battle_fill_two_words_at_076000(unsigned *output, unsigned value)
{
    const unsigned byte = value & 255u;
    const unsigned halfword = byte | (byte << 8);
    const unsigned word = halfword | (halfword << 16);
    output[0] = word;
    output[1] = word;
}

// CRO file offset 0x82d14.
extern "C" bool battle_has_command_code_at_082d14(const unsigned short *state)
{
    return state[249] == 510;
}

// CRO file offset 0x8c068.
extern "C" void battle_fill_word_and_halfword_at_08c068(ShortPattern *output, unsigned value)
{
    const unsigned byte = value & 255u;
    const unsigned halfword = byte | (byte << 8);
    const unsigned word = halfword | (halfword << 16);
    output->first = word;
    output->second = word;
}

// CRO file offset 0x90978.
extern "C" unsigned battle_read_command_halfword_at_090978(const unsigned *input)
{
    const unsigned command = *input;
    return (command & 15u) != 1u ? 0 : (command << 8) >> 16;
}

// CRO file offset 0x90994.
extern "C" unsigned battle_read_command_flag_at_090994(const unsigned *input)
{
    const unsigned command = *input;
    if ((command & 15u) == 1u)
        return (command & 0x4000000u) >> 26;
    return 0;
}

// CRO file offset 0x909f4.
extern "C" void battle_set_type_and_slot_at_0909f4(unsigned *output, unsigned subtype, unsigned slot, unsigned flags)
{
    const unsigned prefix = (slot << 4 & 240u) | 1u;
    *output = prefix | (subtype << 8) | (flags << 26);
}

// CRO file offset 0xd9478.
extern "C" void battle_set_result_pair_at_0d9478(unsigned, unsigned, unsigned, unsigned long long *output)
{
    *output = 1ull | (31ull << 32);
}

// CRO file offset 0xe0168.
extern "C" bool battle_check_forwarded_command_at_0e0168(unsigned, unsigned index, unsigned, const Byte *state)
{
    return cro_target_Battle_two_07d6b0(state, index);
}
