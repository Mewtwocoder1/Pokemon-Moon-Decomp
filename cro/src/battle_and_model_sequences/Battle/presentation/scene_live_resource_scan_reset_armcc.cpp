#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned index;
__global_reg(3) unsigned clear;

// CRO file offset 0xe24a4.
extern "C" void battle_scene_live_resource_scan_reset_index(void *resource)
{
    if(resource) index=clear;
}
