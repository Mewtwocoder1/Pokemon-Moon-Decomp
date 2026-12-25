#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *actor;

// CRO file offset 0x583a8.
extern "C" void battle_scene_live_actor_binding_flags_flag(unsigned flag)
{
    actor[816]=flag;
}
