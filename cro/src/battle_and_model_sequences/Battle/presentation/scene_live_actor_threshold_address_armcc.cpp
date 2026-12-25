#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned char *state;
__global_reg(1) unsigned index;

// CRO file offset 0x313c0.
extern "C" __value_in_regs LiveArgs battle_scene_live_actor_threshold_address_threshold(unsigned owner,unsigned value,unsigned slot,unsigned mode)
{
    unsigned threshold=field<unsigned>(state+4*index,12);
    if(value>threshold) mode=1;
    LiveArgs args={owner,value,slot,mode};
    return args;
}
