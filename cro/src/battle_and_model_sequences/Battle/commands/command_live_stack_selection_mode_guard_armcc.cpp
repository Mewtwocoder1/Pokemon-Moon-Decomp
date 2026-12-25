#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { unsigned value,mode,first,second; };
struct CommandLiveStackSelectionModeGuardFrame { unsigned char prior[64]; volatile unsigned mode; };

// CRO file offset 0x14768.
extern "C" __value_in_regs ModeArgs battle_command_live_stack_selection_mode_guard_mode(unsigned value,unsigned mode,unsigned first,unsigned second,CommandLiveStackSelectionModeGuardFrame frame)
{
    if(mode==2) mode=frame.mode; ModeArgs args={value,mode,first,second}; return args;
}
