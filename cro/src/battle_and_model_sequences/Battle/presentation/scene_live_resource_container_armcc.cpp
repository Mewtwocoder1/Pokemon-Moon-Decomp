#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *scene;

// CRO file offset 0xe0a2c.
extern "C" void battle_scene_live_resource_container_container(unsigned char *entry)
{
    scene=entry-128;
}
