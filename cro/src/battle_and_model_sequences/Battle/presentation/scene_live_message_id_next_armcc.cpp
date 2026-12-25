#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned next;
__global_reg(7) unsigned base;

// CRO file offset 0x7b00c.
extern "C" void battle_scene_live_message_id_next_next()
{
    next=base+1;
}
