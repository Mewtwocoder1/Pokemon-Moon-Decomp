#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *state;
__global_reg(2) unsigned selection;

// CRO file offset 0x4e3bc.
extern "C" __value_in_regs LiveArgs battle_scene_live_actor_resource_ip_owner(unsigned owner,unsigned mode,unsigned first,unsigned second)
{
    unsigned object=field<unsigned>(state,712);
    if(object) selection=object;
    LiveArgs args={owner,mode,first,second};
    return args;
}
