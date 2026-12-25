#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackMotionLimitPairFrame { unsigned char prior[40]; volatile unsigned long long pair; };
__global_reg(5) unsigned limit;
__global_reg(6) unsigned upper;

// CRO file offset 0xde530.
extern "C" void battle_scene_live_stack_motion_limit_pair_pair(unsigned owner,unsigned arg1,unsigned arg2,unsigned arg3,SceneLiveStackMotionLimitPairFrame frame)
{
    const unsigned long long pair=frame.pair; limit=static_cast<unsigned>(pair); upper=static_cast<unsigned>(pair>>32);
}
