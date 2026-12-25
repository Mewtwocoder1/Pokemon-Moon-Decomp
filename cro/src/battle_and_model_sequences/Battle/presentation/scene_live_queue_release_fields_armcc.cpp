#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *slot;
__global_reg(5) unsigned clear;

// CRO file offset 0x8b734.
extern "C" void battle_scene_live_queue_release_fields_first()
{
    field<unsigned>(slot,152)=clear;
}

// CRO file offset 0x8b740.
extern "C" void battle_scene_live_queue_release_fields_second()
{
    field<unsigned>(slot,416)=clear;
}
