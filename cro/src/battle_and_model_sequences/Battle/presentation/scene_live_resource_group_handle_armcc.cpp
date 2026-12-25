#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) void *group;
__global_reg(2) unsigned char *scene;

// CRO file offset 0xe1e2c.
extern "C" void battle_scene_live_resource_group_handle_group()
{
    group=field<void *>(scene,276);
}
