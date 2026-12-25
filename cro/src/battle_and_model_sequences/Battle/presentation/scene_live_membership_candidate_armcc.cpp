#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned bit;

// CRO file offset 0x775bc.
extern "C" __value_in_regs LiveArgs battle_scene_live_membership_candidate_scan(unsigned index,unsigned flags,unsigned mode,unsigned other)
{
    if(flags&(bit<<index)) ++index;
    LiveArgs args={index,flags,mode,other};
    return args;
}
