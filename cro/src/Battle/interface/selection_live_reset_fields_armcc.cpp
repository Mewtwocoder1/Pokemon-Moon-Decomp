#include "../commands/command_selection_armcc.cpp"
__global_reg(2) CommandState *command_state;
__global_reg(4) unsigned clear_value;
__global_reg(1) unsigned available_index;

// CRO file offset 0x334c.
extern "C" void battle_selection_reset_live_fields(unsigned,unsigned previous)
{
    command_state->selection=clear_value;
    command_state->previous=previous;
    command_state->available=clear_value;
    command_state->selected_move=clear_value;
}

// CRO file offset 0x33c8.
extern "C" void battle_selection_reset_move_usage()
{
    command_state->moves[0].used=clear_value;
    command_state->moves[1].used=clear_value;
    command_state->moves[2].used=clear_value;
    command_state->moves[3].used=clear_value;
    command_state->moves[4].used=clear_value;
    command_state->selection_flag=clear_value;
}

extern "C" void battle_selection_store_available_index()
{
    command_state->available=available_index;
}
