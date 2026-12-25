#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x8e67c.
extern "C" void battle_decrease_move_pp_typed_parameter_order_3(BattleMovePpState *incoming_state, unsigned incoming_index, unsigned incoming_amount)
{
    unsigned amount = incoming_amount;
    __schedule_barrier();
    BattleMovePpState * state = incoming_state;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();
    if (index >= state->move_count)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    BattleMovePpSlot &slot = state->slots[index];
    const unsigned current = slot.remaining_pp;
    slot.remaining_pp = current >= amount ? current - amount : 0;
    if (slot.sync_core) {
        const unsigned remaining = slot.remaining_pp;
        slot.core_pp = remaining;
        cro_target_Battle_setmovepp_000498(state->core, index, remaining);
    }
}
