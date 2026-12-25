#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *actor;
__global_reg(4) unsigned char *slot;
__global_reg(6) unsigned active;
__global_reg(5) unsigned inactive;

// CRO file offset 0x3b564.
extern "C" unsigned battle_scene_live_actor_state_flags_phase()
{
    return actor[116];
}

// CRO file offset 0x3b660.
extern "C" unsigned battle_scene_live_actor_state_flags_first()
{
    return actor[187];
}

// CRO file offset 0x3b670.
extern "C" unsigned battle_scene_live_actor_state_flags_second()
{
    return actor[188];
}

// CRO file offset 0x3b704.
extern "C" void battle_scene_live_actor_state_flags_active()
{
    slot[240]=active;
}

// CRO file offset 0x3b748.
extern "C" void battle_scene_live_actor_state_flags_inactive()
{
    slot[240]=inactive;
}
