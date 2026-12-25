#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackMotionEnabledFrame { unsigned char preceding_0[128]; unsigned char flag; };
__global_reg(7) unsigned enabled;

// CRO file offset 0x546d0.
extern "C" void battle_scene_live_stack_motion_enabled_enabled()
{
    volatile SceneLiveStackMotionEnabledFrame frame; frame.flag=enabled;
}
