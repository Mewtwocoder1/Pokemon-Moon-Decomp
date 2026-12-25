#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *actor;

// CRO file offset 0x3cafc.
extern "C" __value_in_regs LiveArgs battle_scene_live_actor_layout_clear_clear(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned clear)
{
    actor[25]=clear; LiveArgs args={owner,first,second,third}; return args;
}
