#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackSignedMotionModeFrame { unsigned char preceding_0[8]; signed char mode; };
__global_reg(2) int mode;

// CRO file offset 0x594f0.
extern "C" void battle_scene_live_stack_signed_motion_mode_mode(unsigned first,unsigned second,unsigned third,unsigned fourth,SceneLiveStackSignedMotionModeFrame frame)
{
    mode=(*reinterpret_cast<volatile signed char *>(&frame.mode));
}
