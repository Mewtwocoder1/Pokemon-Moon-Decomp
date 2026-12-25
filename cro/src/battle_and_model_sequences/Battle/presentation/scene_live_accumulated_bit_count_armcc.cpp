#include "../../../leaf_fields.hpp"
using cro::field;
struct CountArgs { void *owner; unsigned count; };
__global_reg(8) unsigned bit;
__global_reg(5) unsigned index;

// CRO file offset 0x76280.
extern "C" __value_in_regs CountArgs battle_scene_live_accumulated_bit_count_adjust(void *owner,unsigned count)
{
    CountArgs args={owner,count-(bit<<index)}; return args;
}
