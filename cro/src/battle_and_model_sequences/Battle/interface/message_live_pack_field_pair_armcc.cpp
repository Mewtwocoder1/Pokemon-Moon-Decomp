#include "../../../leaf_fields.hpp"
using cro::field;
struct PackArgs { unsigned first,combined,second; };
__global_reg(3) unsigned packed;

// CRO file offset 0x634f4.
extern "C" __value_in_regs PackArgs battle_message_live_pack_field_pair_pair(unsigned first,unsigned current,unsigned second)
{
    PackArgs args={first,second|packed,second}; return args;
}
