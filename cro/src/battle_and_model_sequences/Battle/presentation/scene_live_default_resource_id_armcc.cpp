#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned id;

// CRO file offset 0x422c8.
extern "C" void battle_scene_live_default_resource_id_default_id(int count)
{
    if(count>0) id=~0u;
}
