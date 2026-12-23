#ifdef NON_MATCHING
// Two adjacent words are moved as one aligned value. Only the access
// matching the original address and registers is placed.
typedef unsigned long long Pair;
struct PairFrame { Pair entries[128]; };
__global_reg(1) unsigned base_4;
__global_reg(2) unsigned base_5;
__global_reg(3) unsigned base_6;
__global_reg(4) unsigned base_7;
__global_reg(5) unsigned base_8;
__global_reg(6) unsigned base_9;
__global_reg(7) unsigned base_10;
__global_reg(8) unsigned base_11;

// File 0x002d48, text +0x002bc8.
extern "C" Pair zukan_pair_ldr_from_13_at_offset_0_after_0(unsigned, unsigned, unsigned, unsigned, PairFrame frame)
{
    return frame.entries[0];
}

// File 0x005648, text +0x0054c8.
extern "C" void zukan_pair_str_from_5_at_offset_100_after_0(Pair value)
{
    *reinterpret_cast<Pair *>(base_5 + 100) = value;
}

// File 0x009e34, text +0x009cb4.
extern "C" void zukan_pair_str_from_5_at_offset_12_after_0(Pair value)
{
    *reinterpret_cast<Pair *>(base_5 + 12) = value;
}

// File 0x00a254, text +0x00a0d4.
extern "C" Pair zukan_pair_ldr_from_13_at_offset_56_after_0(unsigned, unsigned, unsigned, unsigned, PairFrame frame)
{
    return frame.entries[7];
}

// File 0x00be68, text +0x00bce8.
extern "C" Pair zukan_pair_ldr_from_1_at_offset_4_after_0(unsigned, unsigned address)
{
    return *reinterpret_cast<Pair *>(address + 4);
}

// File 0x00ce98, text +0x00cd18.
extern "C" Pair zukan_pair_ldr_from_13_at_offset_40_after_0(unsigned, unsigned, unsigned, unsigned, PairFrame frame)
{
    return frame.entries[5];
}

// File 0x0133c4, text +0x013244.
extern "C" void zukan_pair_str_from_4_at_offset_0_after_0(Pair value)
{
    *reinterpret_cast<Pair *>(base_4 + 0) = value;
}

// File 0x013fc0, text +0x013e40.
extern "C" Pair zukan_pair_ldr_from_4_at_offset_164_after_0()
{
    return *reinterpret_cast<Pair *>(base_4 + 164);
}

// File 0x0179c0, text +0x017840.
extern "C" Pair zukan_pair_ldr_from_13_at_offset_16_after_0(unsigned, unsigned, unsigned, unsigned, PairFrame frame)
{
    return frame.entries[2];
}

// File 0x01f784, text +0x01f604.
extern "C" Pair zukan_pair_ldr_from_4_at_offset_240_after_0()
{
    return *reinterpret_cast<Pair *>(base_4 + 240);
}

// File 0x021280, text +0x021100.
extern "C" Pair zukan_pair_ldr_from_4_at_offset_120_after_0()
{
    return *reinterpret_cast<Pair *>(base_4 + 120);
}

// File 0x021288, text +0x021108.
extern "C" Pair zukan_pair_ldr_from_4_at_offset_124_after_0()
{
    return *reinterpret_cast<Pair *>(base_4 + 124);
}

// File 0x0226b8, text +0x022538.
extern "C" Pair zukan_pair_ldr_from_1_at_offset_0_after_0(unsigned, unsigned address)
{
    return *reinterpret_cast<Pair *>(address + 0);
}
#endif
