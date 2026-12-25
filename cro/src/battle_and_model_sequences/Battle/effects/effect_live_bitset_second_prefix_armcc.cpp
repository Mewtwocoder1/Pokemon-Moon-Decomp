#include "../../../leaf_fields.hpp"
using cro::field;
struct BitArgs { void *event; unsigned index; };
__global_reg(8) unsigned prefix;
__global_reg(1) unsigned bit;

// CRO file offset 0xccca4.
extern "C" __value_in_regs BitArgs battle_effect_live_bitset_second_prefix_index(void *event)
{
    BitArgs args={event,prefix+(bit>>3)}; return args;
}
