typedef unsigned char Byte;

struct CounterBank {
    Byte reserved[180];
    unsigned short value;
};

struct CommandRecord {
    unsigned word;
    Byte fields[4];
};

// CRO file offset 0x8a178.
extern "C" void battle_copy_command_record_at_08a178(
    const volatile CommandRecord *source, volatile CommandRecord *destination)
{
    destination->word = source->word;
    destination->fields[0] = source->fields[0];
    destination->fields[1] = source->fields[1];
    destination->fields[2] = source->fields[2];
    destination->fields[3] = source->fields[3];
}

// CRO file offset 0x82d6c.
extern "C" unsigned battle_round_fixed_product_at_082d6c(unsigned first, unsigned second)
{
    const unsigned product = first * second;
    const unsigned fraction = product % 4096;
    unsigned integer = product / 4096;
    if (fraction > 2048)
        ++integer;
    return integer;
}

// CRO file offset 0x8b090.
extern "C" void battle_increment_bank_counter_at_08b090(Byte *owner)
{
    CounterBank *bank = reinterpret_cast<CounterBank *>(owner + 256);
    __schedule_barrier();
    ++bank->value;
}

// CRO file offset 0xaca94.
extern "C" void battle_encode_packed_values_at_0aca94(unsigned value, Byte *values)
{
    for (unsigned i = 0; i < 6; ++i) {
        values[i] = value & 31u;
        value >>= 5;
    }
}

struct PackedWordPair {
    unsigned first;
    unsigned second;
};

// CRO file offset 0x501fc.
extern "C" PackedWordPair *battle_store_packed_word_pair_at_0501fc(
    PackedWordPair *state, unsigned first, unsigned second)
{
    state->first = first;
    state->second = second;
    return state;
}

// CRO file offset 0x8cc2c.
extern "C" unsigned *battle_store_packed_command_at_08cc2c(
    unsigned *state, unsigned low_bits, unsigned high_bits)
{
    *state = low_bits | high_bits;
    return state;
}

extern "C" PackedWordPair *cro_target_Battle_words_05f7e0(
    PackedWordPair *state, unsigned shifted);
extern "C" PackedWordPair *cro_target_Battle_words_05f7e4(
    PackedWordPair *state, unsigned shifted, unsigned masked);
extern "C" PackedWordPair *cro_target_Battle_words_05f7ec(
    PackedWordPair *state, unsigned extra, unsigned word);
extern "C" unsigned *cro_target_Battle_four_08cc2c(
    unsigned *state, unsigned low_bits, unsigned high_bits, unsigned high_mask);

// CRO file offset 0x5f7dc.
extern "C" PackedWordPair *battle_shift_command_index_at_05f7dc(
    PackedWordPair *state, unsigned index)
{
    return cro_target_Battle_words_05f7e0(state, index << 3);
}

// CRO file offset 0x5f7e0.
extern "C" PackedWordPair *battle_mask_command_index_at_05f7e0(
    PackedWordPair *state, unsigned shifted)
{
    return cro_target_Battle_words_05f7e4(state, shifted, shifted & 0xf8u);
}

// CRO file offset 0x5f7e4.
extern "C" PackedWordPair *battle_clear_command_mode_at_05f7e4(
    PackedWordPair *state, unsigned, unsigned word)
{
    word &= ~0x3f00u;
    __schedule_barrier();
    return cro_target_Battle_words_05f7ec(state, 0, word);
}

// CRO file offset 0x5f7ec.
extern "C" PackedWordPair *battle_initialize_command_words_at_05f7ec(
    PackedWordPair *state, unsigned extra, unsigned word)
{
    state->second = extra;
    state->first = (word | 0xf00u) | 1u;
    return state;
}

// CRO file offset 0x8cc24.
extern "C" unsigned *battle_prepare_packed_command_at_08cc24(
    unsigned *state, unsigned first, unsigned second, unsigned high_mask)
{
    first |= 3u;
    __schedule_barrier();
    return cro_target_Battle_four_08cc2c(state, first, (second << 7) & high_mask, high_mask);
}

extern "C" PackedWordPair *cro_target_Battle_words_0501fc(PackedWordPair *, unsigned, unsigned);

// CRO file offset 0x501e4.
extern "C" PackedWordPair *battle_update_packed_index_at_0501e4(
    PackedWordPair *state, unsigned value)
{
    const volatile PackedWordPair *words = state;
    const unsigned first = words->first;
    const unsigned second = words->second;
    __schedule_barrier();
    const unsigned shifted = value << 3;
    __schedule_barrier();
    return cro_target_Battle_words_0501fc(state, (shifted & 0xf8u) | (first & ~0xf8u), second);
}
extern "C" unsigned *cro_target_Battle_words_07e564(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e560.
extern "C" unsigned *battle_shift_packed_index_at_07e560(unsigned *words, unsigned index, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e564(words, index << 3, mode, bits);
}

extern "C" unsigned *cro_target_Battle_words_07e568(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e564.
extern "C" unsigned *battle_mask_packed_index_at_07e564(unsigned *words, unsigned index, unsigned mode, unsigned)
{
    return cro_target_Battle_words_07e568(words, index, mode, index & 0xf8u);
}

extern "C" unsigned *cro_target_Battle_words_07e56c(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e568.
extern "C" unsigned *battle_clear_packed_extra_at_07e568(unsigned *words, unsigned, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e56c(words, 0, mode, bits);
}

extern "C" unsigned *cro_target_Battle_words_07e570(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e56c.
extern "C" unsigned *battle_shift_packed_mode_at_07e56c(unsigned *words, unsigned index, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e570(words, index, mode << 8, bits);
}

extern "C" unsigned *cro_target_Battle_words_07e574(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e570.
extern "C" unsigned *battle_clear_packed_mode_bits_at_07e570(unsigned *words, unsigned index, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e574(words, index, mode, bits & ~0x3f00u);
}

extern "C" unsigned *cro_target_Battle_words_07e578(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e574.
extern "C" unsigned *battle_mask_packed_mode_at_07e574(unsigned *words, unsigned index, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e578(words, index, mode & 0x3f00u, bits);
}

extern "C" unsigned *cro_target_Battle_words_07e57c(unsigned *, unsigned, unsigned, unsigned);

// CRO file offset 0x7e578.
extern "C" unsigned *battle_set_packed_flags_at_07e578(unsigned *words, unsigned index, unsigned mode, unsigned bits)
{
    return cro_target_Battle_words_07e57c(words, index, mode, bits | 3u);
}

// CRO file offset 0x7e580.
extern "C" unsigned *battle_store_packed_fields_at_07e580(volatile unsigned *words, unsigned extra, unsigned mode, unsigned index)
{
    unsigned packed = mode | index;
    __schedule_barrier();
    words[1] = extra;
    words[0] = packed;
    return const_cast<unsigned *>(words);
}
