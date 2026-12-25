#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(7) unsigned clear;

// CRO file offset 0x32d68.
extern "C" __value_in_regs LiveArgs battle_scene_live_slot_move_clear_clear(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned char *entry)
{
    field<unsigned short>(entry,10)=clear; LiveArgs args={owner,first,second,third}; return args;
}
