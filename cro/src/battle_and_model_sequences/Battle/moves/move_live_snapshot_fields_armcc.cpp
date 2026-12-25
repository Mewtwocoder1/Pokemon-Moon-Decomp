#include "../../../Battle/presentation/animation_requests_armcc.cpp"
__global_reg(3) ParticipantMoveState *move_state;
__global_reg(1) unsigned initialized;
struct MoveChangeFlags { unsigned second, first, third, fourth; };

// CRO file offset 0x7bb20.
extern "C" __value_in_regs MoveChangeFlags battle_move_capture_changed_flags()
{
    MoveChangeFlags flags={move_state->moves[1].current.changed,move_state->moves[0].current.changed,move_state->moves[2].current.changed,move_state->moves[3].current.changed};
    return flags;
}

// CRO file offset 0x7bb38.
extern "C" void battle_move_clear_live_changed_flags(unsigned second,unsigned fourth,unsigned third,unsigned first)
{
    move_state->moves[0].current.changed=first;
    move_state->moves[1].current.changed=second;
    move_state->moves[2].current.changed=third;
    move_state->moves[3].current.changed=fourth;
}

// CRO file offset 0x7bc10.
extern "C" void battle_move_initialize_snapshot_flags()
{
    move_state->moves[0].initialized=initialized;
    move_state->moves[1].initialized=initialized;
    move_state->moves[2].initialized=initialized;
    move_state->moves[3].initialized=initialized;
}
