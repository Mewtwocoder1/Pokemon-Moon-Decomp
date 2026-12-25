#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) void *excluded;
__global_reg(4) unsigned char *source;
__global_reg(6) unsigned char *destination;
__global_reg(2) unsigned slot;

// CRO file offset 0x3780c.
extern "C" void battle_scene_live_slot_visibility_copy_copy(void *actor)
{
    if(excluded!=actor) destination[slot]=source[slot];
}
