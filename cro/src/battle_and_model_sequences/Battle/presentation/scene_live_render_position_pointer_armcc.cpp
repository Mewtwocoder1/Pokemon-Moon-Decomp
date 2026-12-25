#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *scene;

// CRO file offset 0x3f360.
extern "C" void *battle_scene_live_render_position_pointer_position()
{
    return scene+836;
}
