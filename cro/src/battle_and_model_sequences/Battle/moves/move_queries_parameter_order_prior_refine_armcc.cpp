#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x63854.

// CRO file offset 0x830f4.
extern "C" BattleDispatchPreflightOutcome battle_check_move_dispatch_preflight_typed_parameter_order_0(BattleDispatchEventState *incoming_state,
    BattleModeTwoParticipant *incoming_actor, const BattleDispatchMove *incoming_move, BattleMoveTargetList *incoming_targets)
{
    BattleDispatchEventState * state = incoming_state;
    __schedule_barrier();
    BattleModeTwoParticipant * actor = incoming_actor;
    __schedule_barrier();
    BattleMoveTargetList * targets = incoming_targets;
    __schedule_barrier();
    const BattleDispatchMove * move = incoming_move;
    __schedule_barrier();
    const unsigned move_id = move->id;
    BattleModeDispatchState *const volatile &battle = state->battle;
    if (cro_target_Battle_finddispatchroster_08926c(actor->slot) == battle->active_slot) {
        if (move_id == 150)
            cro_target_Battle_recorddispatchuse_089e20(battle, 102);
        else if (move_id == 165)
            cro_target_Battle_recorddispatchuse_089e20(battle, 103);
    }
    if (!cro_target_Battle_getdispatchmoveflag_0001f0(move_id, 1))
        return BATTLE_PREFLIGHT_CONTINUE;
    const unsigned result = cro_target_Battle_checkdispatchpreflight_01f738(state, actor, targets, move);
    if (result == 1) {
        __nop();
        return BATTLE_PREFLIGHT_RETURN_ZERO;
    }
    if (result == 2)
        return BATTLE_PREFLIGHT_RETURN_ONE;
    if (result == 3)
        return BATTLE_PREFLIGHT_REPORT_FAILURE;
    return BATTLE_PREFLIGHT_CONTINUE;
}
