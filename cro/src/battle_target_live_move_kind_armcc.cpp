#include "battle_move_target_enumeration_armcc.cpp"
__global_reg(3) const TargetMove *move;
struct MoveKindArguments { unsigned original_group; unsigned kind; };

// CRO file offsets 0x456ec and 0x45754.
extern "C" __value_in_regs MoveKindArguments battle_target_capture_live_move_kind(unsigned original_group)
{
    MoveKindArguments args={original_group,move->kind};
    return args;
}
