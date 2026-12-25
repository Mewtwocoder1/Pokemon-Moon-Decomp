#include "../../../leaf_fields.hpp"
using cro::field;
struct ItemArgs { void *owner; unsigned item,first,second; };
__global_reg(3) unsigned char *notice;

// CRO file offset 0x91bc4.
extern "C" __value_in_regs ItemArgs battle_participant_live_notice_item_item(void *owner,unsigned item,unsigned first,unsigned second)
{
    ItemArgs args={owner,field<unsigned short>(notice,172),first,second}; return args;
}
