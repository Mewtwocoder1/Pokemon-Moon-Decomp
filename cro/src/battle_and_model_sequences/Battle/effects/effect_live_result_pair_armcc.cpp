#include "../../../leaf_fields.hpp"
using cro::field;
struct PairArgs { void *owner; unsigned value,id; };
__global_reg(3) unsigned char *record;

// CRO file offset 0xbbbcc.
extern "C" __value_in_regs PairArgs battle_effect_live_result_pair_value(void *owner,unsigned value)
{
    record+=20; PairArgs args={owner,value,field<unsigned>(record,0)}; return args;
}
