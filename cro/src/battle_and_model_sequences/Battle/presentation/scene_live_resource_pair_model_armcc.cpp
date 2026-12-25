#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) void *secondary;
__global_reg(2) void *primary;
__global_reg(3) unsigned char *model;

// CRO file offset 0x4f94c.
extern "C" void battle_scene_live_resource_pair_model_secondary()
{
    secondary=field<void *>(model,564);
}

// CRO file offset 0x4f950.
extern "C" void battle_scene_live_resource_pair_model_primary()
{
    primary=field<void *>(model,560);
}
