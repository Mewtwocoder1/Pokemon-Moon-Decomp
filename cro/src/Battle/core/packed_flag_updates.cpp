template<bool Set, unsigned (*Continue)(unsigned, unsigned, unsigned char *, unsigned)>
static inline __attribute__((always_inline)) unsigned update_flag(
    unsigned index, unsigned shift, unsigned char *bytes)
{
    const unsigned value = bytes[index];
    __atomic_signal_fence(__ATOMIC_SEQ_CST);
    const unsigned one = 1;
    const unsigned mask = one << shift;
    return Continue(index, Set ? value | mask : value & ~mask, bytes, one);
}

extern "C" unsigned cro_target_Battle_four_08bc5c(
    unsigned index, unsigned value, unsigned char *bytes, unsigned one);

// CRO file offset 0x8bc50.
extern "C" unsigned battle_clear_packed_flag_at_08bc50(unsigned index, unsigned shift, unsigned char *bytes)
{
    return update_flag<false, cro_target_Battle_four_08bc5c>(index, shift, bytes);
}

extern "C" unsigned cro_target_Battle_four_08bc80(
    unsigned index, unsigned value, unsigned char *bytes, unsigned one);

// CRO file offset 0x8bc74.
extern "C" unsigned battle_clear_packed_flag_at_08bc74(unsigned index, unsigned shift, unsigned char *bytes)
{
    return update_flag<false, cro_target_Battle_four_08bc80>(index, shift, bytes);
}

extern "C" unsigned cro_target_Battle_four_08c4d0(
    unsigned index, unsigned value, unsigned char *bytes, unsigned one);

// CRO file offset 0x8c4c4.
extern "C" unsigned battle_set_packed_flag_at_08c4c4(unsigned index, unsigned shift, unsigned char *bytes)
{
    return update_flag<true, cro_target_Battle_four_08c4d0>(index, shift, bytes);
}

extern "C" unsigned cro_target_Battle_four_08c4f4(
    unsigned index, unsigned value, unsigned char *bytes, unsigned one);

// CRO file offset 0x8c4e8.
extern "C" unsigned battle_set_packed_flag_at_08c4e8(unsigned index, unsigned shift, unsigned char *bytes)
{
    return update_flag<true, cro_target_Battle_four_08c4f4>(index, shift, bytes);
}

extern "C" unsigned cro_target_Battle_four_08c518(
    unsigned index, unsigned value, unsigned char *bytes, unsigned one);

// CRO file offset 0x8c50c.
extern "C" unsigned battle_set_packed_flag_at_08c50c(unsigned index, unsigned shift, unsigned char *bytes)
{
    return update_flag<true, cro_target_Battle_four_08c518>(index, shift, bytes);
}
