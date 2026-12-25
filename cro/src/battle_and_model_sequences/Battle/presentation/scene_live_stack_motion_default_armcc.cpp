#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackMotionDefaultFrame { unsigned char preceding_0[4]; unsigned animation; };
__global_reg(6) unsigned fallback;

// CRO file offset 0x54844.
extern "C" void battle_scene_live_stack_motion_default_fallback(unsigned animation)
{
    volatile SceneLiveStackMotionDefaultFrame frame; if(animation==10) frame.animation=fallback;
}
