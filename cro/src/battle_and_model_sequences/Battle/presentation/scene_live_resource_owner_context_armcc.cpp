#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *scene;

// CRO file offset 0x36894.
extern "C" void *battle_scene_live_resource_owner_context_context()
{
    return scene+708;
}
