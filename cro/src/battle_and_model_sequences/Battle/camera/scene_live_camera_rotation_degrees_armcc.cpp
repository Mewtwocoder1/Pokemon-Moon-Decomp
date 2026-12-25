#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned degrees;

// CRO file offset 0x32f6c.
extern "C" void battle_scene_live_camera_rotation_degrees_degrees()
{
    degrees=180;
}
