#include "../../../leaf_fields.hpp"
using cro::field;
struct ListArgs { void *owner; unsigned short *entry; };
__global_reg(7) unsigned short *values;
__global_reg(1) unsigned index;

// CRO file offset 0xaba48.
extern "C" __value_in_regs ListArgs battle_message_live_halfword_list_entry(void *owner)
{
    ListArgs args={owner,values+index}; return args;
}
