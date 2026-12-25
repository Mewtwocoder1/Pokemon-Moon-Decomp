#include "../../../leaf_fields.hpp"
using cro::field;
struct ReadyArgs { unsigned result,flags; };
__global_reg(5) unsigned char *state;

// CRO file offset 0x1189c.
extern "C" __value_in_regs ReadyArgs battle_controller_live_notice_ready_flag(unsigned result)
{
    ReadyArgs args={result,state[2692]}; return args;
}

// CRO file offset 0x118a8.
extern "C" void battle_controller_live_notice_ready_store(unsigned result,unsigned flags)
{
    state[2692]=flags;
}
