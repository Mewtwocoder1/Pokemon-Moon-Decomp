#include "battle_command_selection_armcc.cpp"
__global_reg(7) unsigned char *callbacks;
struct CallbackWords { unsigned first,second; };

// CRO file offsets 0x2f2c and 0x2fb0.
extern "C" __value_in_regs CallbackWords battle_command_read_live_first_callback()
{
    return field<CallbackWords>(callbacks,96);
}

extern "C" __value_in_regs CallbackWords battle_command_read_live_second_callback()
{
    return field<CallbackWords>(callbacks,104);
}
