#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) void *resource;
__global_reg(6) unsigned char *model;

// CRO file offset 0x579b8.
extern "C" void battle_scene_live_model_motion_resource_resource()
{
    resource=field<void *>(model,340);
}
