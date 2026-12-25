#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *slots;
__global_reg(3) unsigned char *actor;

// CRO file offset 0x547f0.
extern "C" void battle_scene_live_actor_slot_table_slots()
{
    slots=actor+512;
}
