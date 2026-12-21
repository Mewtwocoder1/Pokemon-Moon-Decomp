#include "battle_command_selection_armcc.cpp"
__global_reg(5) CommandState *interaction;
__global_reg(2) CommandState *selection;
__global_reg(1) unsigned char *interaction_move_base;
__global_reg(6) unsigned cleared;
__global_reg(3) unsigned selection_index;
struct InteractionArguments { void *manager; unsigned mode; };

// CRO file offsets 0x3848–0x3934.
extern "C" void battle_command_capture_interaction_move_base() { interaction_move_base=reinterpret_cast<Byte *>(interaction)+2560; }

extern "C" unsigned battle_command_read_interaction_mode() { return interaction->mode; }

extern "C" unsigned battle_command_read_selection_mode() { return selection->mode; }

extern "C" unsigned battle_command_read_active_actor() { return selection->actorIndex; }

extern "C" void battle_command_clear_interaction_move(Byte *move_fields) { field<Half>(move_fields,126)=cleared; }

extern "C" void battle_command_clear_interaction_usage(void *,Byte *move_fields) { move_fields[2688]=cleared; }

extern "C" void battle_command_store_interaction_state(unsigned value) { interaction->interaction=value; }

// CRO file offsets 0x261c, 0x2748 and 0x274c.
extern "C" __value_in_regs InteractionArguments battle_command_capture_selection_mode(void *manager)
{
    InteractionArguments args={manager,selection->mode};
    return args;
}

extern "C" void battle_command_capture_selected_participant()
{
    selection_index=selection->selection;
}
