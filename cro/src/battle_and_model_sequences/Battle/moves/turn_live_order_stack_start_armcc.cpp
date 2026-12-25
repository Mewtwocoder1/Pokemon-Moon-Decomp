#include "../../../leaf_fields.hpp"
using cro::field;
struct TurnLiveOrderStackStartFrame { unsigned arguments[4]; unsigned char preceding_0[68]; unsigned start; };
__global_reg(3) unsigned start;

// CRO file offset 0x157c0.
extern "C" void battle_turn_live_order_stack_start_start(TurnLiveOrderStackStartFrame frame)
{
    start=frame.start;
}
