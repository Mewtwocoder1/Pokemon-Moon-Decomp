#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *actor;
__global_reg(7) unsigned ready;

// CRO file offset 0x3cd18.
extern "C" void battle_scene_live_actor_layout_ready_ready()
{
    actor[25]=ready;
}
