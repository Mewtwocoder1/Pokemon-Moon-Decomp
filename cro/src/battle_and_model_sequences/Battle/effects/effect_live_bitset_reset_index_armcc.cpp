#include "../../../leaf_fields.hpp"
using cro::field;
struct BitArgs { void *event; unsigned index; };
__global_reg(5) unsigned clear;
__global_reg(6) unsigned prefix;
__global_reg(1) unsigned bit;

// CRO file offset 0xc8b20.
extern "C" unsigned char *battle_effect_live_bitset_reset_index_first(unsigned char *bytes)
{
    *++bytes=clear; return bytes;
}

// CRO file offset 0xc8b2c.
extern "C" unsigned char *battle_effect_live_bitset_reset_index_second(unsigned char *bytes)
{
    bytes+=2; *bytes=clear; return bytes;
}

// CRO file offset 0xc8b50.
extern "C" __value_in_regs BitArgs battle_effect_live_bitset_reset_index_index(void *event)
{
    BitArgs args={event,prefix+(bit>>3)}; return args;
}
