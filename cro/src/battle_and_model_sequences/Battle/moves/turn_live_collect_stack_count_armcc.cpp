#include "../../../leaf_fields.hpp"
using cro::field;
struct TurnLiveCollectStackCountFrame { unsigned arguments[4]; unsigned char preceding_0[20]; unsigned count; };
__global_reg(1) unsigned count;

// CRO file offset 0x17830.
extern "C" void battle_turn_live_collect_stack_count_count(TurnLiveCollectStackCountFrame frame)
{
    count=frame.count;
}
