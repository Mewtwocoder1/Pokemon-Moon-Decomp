#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *scene;

// CRO file offset 0x3f500.
extern "C" unsigned battle_scene_live_visibility_ready_ready()
{
    return scene[744];
}
