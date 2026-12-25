#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(2) unsigned move;

// CRO file offset 0x13f04.
extern "C" __value_in_regs LiveArgs battle_turn_live_queued_command_move_move(unsigned value,unsigned flags,unsigned first,unsigned second,unsigned id)
{
    move=static_cast<unsigned short>(id); LiveArgs args={value,flags,first,second}; return args;
}
