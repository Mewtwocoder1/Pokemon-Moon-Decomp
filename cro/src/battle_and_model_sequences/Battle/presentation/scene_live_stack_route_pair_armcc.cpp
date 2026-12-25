#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackRoutePairFrame { unsigned char prior[56]; volatile unsigned long long pair; };
__global_reg(3) unsigned target;
__global_reg(4) unsigned mode;

// CRO file offset 0x6a024.
extern "C" void battle_scene_live_stack_route_pair_pair(unsigned owner,unsigned arg1,unsigned arg2,unsigned arg3,SceneLiveStackRoutePairFrame frame)
{
    const unsigned long long pair=frame.pair; target=static_cast<unsigned>(pair); mode=static_cast<unsigned>(pair>>32);
}
