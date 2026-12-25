#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned outcome;
__global_reg(7) unsigned alternate;
__global_reg(1) unsigned notice;

// CRO file offset 0x8ca4.
extern "C" void battle_command_live_roster_choice_notice_draw()
{
    notice=200;
}

// CRO file offset 0x8d18.
extern "C" void battle_command_live_roster_choice_notice_outcome()
{
    notice=outcome?202:201;
}
