#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned actor_or_mode;

// CRO file offset 0x773ec.
extern "C" void battle_scene_live_actor_status_guard_mode(unsigned active)
{
    if(active) actor_or_mode=reinterpret_cast<unsigned char *>(actor_or_mode)[261];
}
