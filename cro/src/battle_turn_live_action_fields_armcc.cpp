#include "battle_move_execution_order_armcc.cpp"
__global_reg(2) Byte *turn_state;
__global_reg(4) Byte *record_fields;
__global_reg(3) unsigned *descriptor;
__global_reg(7) unsigned consumed;
__global_reg(5) Byte *group_count_base;
// CRO file offsets 0x15dd0 and 0x160b8.
struct TurnActionArguments { unsigned first; unsigned initialized; };

extern "C" __value_in_regs TurnActionArguments battle_turn_read_live_initialized(unsigned first)
{
    TurnActionArguments args={first,turn_state[3640]};
    return args;
}

extern "C" void battle_turn_mark_actions_initialized()
{
    turn_state[3640]=consumed;
}

// CRO file offsets 0x15e64–0x160a4.
extern "C" void battle_turn_capture_action_descriptor()
{
    descriptor=&field<unsigned>(record_fields,3696);
}

extern "C" unsigned battle_turn_read_action_descriptor()
{
    return field<unsigned>(record_fields,3696);
}

extern "C" void battle_turn_capture_action_participant()
{
    descriptor=field<unsigned *>(record_fields,3692);
}

extern "C" void battle_turn_mark_action_consumed()
{
    record_fields[3709]=consumed;
}

// CRO file offset 0x160ec.
extern "C" void battle_turn_capture_group_count()
{
    group_count_base+=42;
}
