#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) void *resource;

// CRO file offset 0x4a010.
extern "C" void battle_scene_live_special_resource_resource(unsigned char *scene,unsigned mode)
{
    if(mode==4) resource=field<void *>(scene,32);
}
