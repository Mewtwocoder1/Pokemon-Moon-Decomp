#include "../../../leaf_fields.hpp"
using cro::field;
struct MessageCameraArgs { unsigned id; void *position; };
__global_reg(1) unsigned char *scene;
__global_reg(5) unsigned enabled;

// CRO file offset 0x3b090.
extern "C" __value_in_regs MessageCameraArgs battle_scene_live_message_camera_fields_position(unsigned id)
{
    MessageCameraArgs args={id,scene+740}; return args;
}

// CRO file offset 0x3b11c.
extern "C" void battle_scene_live_message_camera_fields_special()
{
    scene[726]=enabled;
}
