#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned mode;

// CRO file offset 0xe1cb0.
extern "C" void battle_scene_live_resource_mode_field_mode(unsigned char *record)
{
    record[53]=mode;
}
