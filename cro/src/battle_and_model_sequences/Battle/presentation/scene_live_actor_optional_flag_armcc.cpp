#include "../../../leaf_fields.hpp"
using cro::field;
struct ActorArgs { void *owner; unsigned active; };
__global_reg(1) unsigned char *actor;

// CRO file offset 0x7b2d4.
extern "C" __value_in_regs ActorArgs battle_scene_live_actor_optional_flag_active(void *owner,unsigned active)
{
    if(active) active=actor[534]; ActorArgs args={owner,active}; return args;
}
