#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned value;

// CRO file offset 0x59178.
extern "C" void battle_scene_live_actor_motion_staged_fields_resource(unsigned prior,unsigned char *actor)
{
    field<unsigned>(actor,340)=value;
}

// CRO file offset 0x59198.
extern "C" void battle_scene_live_actor_motion_staged_fields_position(unsigned prior,unsigned char *actor)
{
    field<unsigned>(actor,368)=value;
}
