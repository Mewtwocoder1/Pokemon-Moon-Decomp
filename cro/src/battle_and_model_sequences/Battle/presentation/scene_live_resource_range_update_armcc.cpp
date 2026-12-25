#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;

// CRO file offset 0x39b7c.
extern "C" void battle_scene_live_resource_range_update_resource(void *resource,unsigned index)
{
    if(index<=35) field<void *>(scene,728)=resource;
}
