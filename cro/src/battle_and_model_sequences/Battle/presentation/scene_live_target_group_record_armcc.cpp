#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *record;
__global_reg(5) unsigned char *records;
__global_reg(7) unsigned index;

// CRO file offset 0x45f10.
extern "C" void battle_scene_live_target_group_record_record()
{
    record=records+4*index;
}
