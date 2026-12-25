#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) void *secondary;
__global_reg(2) void *primary;
__global_reg(3) unsigned char *scene;

// CRO file offset 0xe1a28.
extern "C" void battle_scene_live_resource_pair_secondary()
{
    secondary=field<void *>(scene,564);
}

// CRO file offset 0xe1a2c.
extern "C" void battle_scene_live_resource_pair_primary()
{
    primary=field<void *>(scene,560);
}
