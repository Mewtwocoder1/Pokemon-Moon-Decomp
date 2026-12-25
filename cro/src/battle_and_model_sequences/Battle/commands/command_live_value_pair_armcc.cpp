#include "../../../leaf_fields.hpp"
using cro::field;
struct ValueArgs { void *owner; unsigned index,value; };
__global_reg(1) unsigned char *pair;

// CRO file offset 0xdd738.
extern "C" __value_in_regs ValueArgs battle_command_live_value_pair_value(void *owner,unsigned index)
{
    ValueArgs args={owner,index,field<unsigned short>(pair,18)}; return args;
}
