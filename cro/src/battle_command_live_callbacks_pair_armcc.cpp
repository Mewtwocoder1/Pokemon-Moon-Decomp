#include "battle_command_selection_armcc.cpp"
__global_reg(6) CommandState *command_state;

// CRO file offsets 0x2f34, 0x2fb4 and 0x2fcc.
extern "C" void battle_command_store_live_handler(SceneHandler handler)
{
    command_state->handler=handler;
}
