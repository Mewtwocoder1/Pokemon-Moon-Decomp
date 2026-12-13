template<unsigned Offset, unsigned (*Continue)(unsigned, unsigned, unsigned char *)>
static __forceinline unsigned prepare_flag(unsigned char *state, unsigned bit)
{
    unsigned char *bytes = state + Offset;
    __schedule_barrier();
    const unsigned index = bit >> 3;
    __schedule_barrier();
    return Continue(index, bit & 7, bytes);
}

extern "C" unsigned cro_target_Battle_words_08bc50(
    unsigned index, unsigned shift, unsigned char *bytes);

// CRO file offset 0x8bc44.
extern "C" unsigned battle_prepare_flag_clear_at_08bc44(unsigned char *state, unsigned bit)
{
    return prepare_flag<592, cro_target_Battle_words_08bc50>(state, bit);
}

extern "C" unsigned cro_target_Battle_words_08bc74(
    unsigned index, unsigned shift, unsigned char *bytes);

// CRO file offset 0x8bc64.
extern "C" unsigned battle_prepare_flag_clear_at_08bc64(unsigned char *state, unsigned bit)
{
    return prepare_flag<595, cro_target_Battle_words_08bc74>(state, bit);
}

extern "C" unsigned cro_target_Battle_words_08c4c4(
    unsigned index, unsigned shift, unsigned char *bytes);

// CRO file offset 0x8c4b8.
extern "C" unsigned battle_prepare_flag_set_at_08c4b8(unsigned char *state, unsigned bit)
{
    return prepare_flag<592, cro_target_Battle_words_08c4c4>(state, bit);
}

extern "C" unsigned cro_target_Battle_words_08c4e8(
    unsigned index, unsigned shift, unsigned char *bytes);

// CRO file offset 0x8c4d8.
extern "C" unsigned battle_prepare_flag_set_at_08c4d8(unsigned char *state, unsigned bit)
{
    return prepare_flag<598, cro_target_Battle_words_08c4e8>(state, bit);
}

extern "C" unsigned cro_target_Battle_words_08c50c(
    unsigned index, unsigned shift, unsigned char *bytes);

// CRO file offset 0x8c4fc.
extern "C" unsigned battle_prepare_flag_set_at_08c4fc(unsigned char *state, unsigned bit)
{
    return prepare_flag<595, cro_target_Battle_words_08c50c>(state, bit);
}

// Shared by five packed-flag routines.
extern "C" unsigned battle_store_packed_flag_byte(
    unsigned index, unsigned value, unsigned char *bytes)
{
    bytes[index] = value;
    return index;
}

extern "C" unsigned cro_target_Battle_words_083054(
    unsigned index, unsigned shift, unsigned char *bytes);
extern "C" unsigned cro_target_Battle_words_08305c(
    unsigned index, unsigned shift, unsigned byte, unsigned one);

// CRO file offset 0x83048.
extern "C" unsigned battle_prepare_flag_read_at_083048(unsigned char *state, unsigned bit)
{
    return prepare_flag<592, cro_target_Battle_words_083054>(state, bit);
}

// CRO file offset 0x83054.
extern "C" unsigned battle_load_flag_byte_at_083054(
    unsigned index, unsigned shift, const unsigned char *bytes)
{
    return cro_target_Battle_words_08305c(index, shift, bytes[index], 1);
}

// CRO file offset 0x8305c.
extern "C" unsigned battle_test_flag_byte_at_08305c(
    unsigned, unsigned shift, unsigned byte, unsigned one)
{
    const unsigned char mask = one << shift;
    return (mask & byte) != 0;
}
