#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLiveSelectionStackFlagFrame { unsigned char preceding_0[8]; unsigned char mode; };
__global_reg(7) unsigned clear;

// CRO file offset 0xac90.
extern "C" void battle_command_live_selection_stack_flag_mode(unsigned result)
{
    volatile CommandLiveSelectionStackFlagFrame frame; if(result==5) frame.mode=clear;
}
