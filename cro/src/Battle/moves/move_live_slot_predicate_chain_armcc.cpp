struct MoveRecord {unsigned words[5];};
__global_reg(6) int previous_slot;
extern "C" void cro_target_Battle_reorderresume_020b0c(MoveRecord *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_reorderreturn_020c2c(MoveRecord *, unsigned, unsigned, unsigned);

// CRO file offset 0x20b04. Reject invalid or non-increasing move slots before reordering.
extern "C" void battle_move_slot_order_valid_live(MoveRecord *record, unsigned count, unsigned mode, unsigned flags, int selected)
{
    if (selected < 0 || previous_slot < 0 || selected <= previous_slot)
        return cro_target_Battle_reorderreturn_020c2c(record, count, mode, flags);
    return cro_target_Battle_reorderresume_020b0c(record, count, mode, flags);
}
