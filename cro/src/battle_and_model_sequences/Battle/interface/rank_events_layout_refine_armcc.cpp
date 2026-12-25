#include "../../../Battle/core/rank_events_armcc.cpp"

// CRO file offset 0x7ebf8. Preserve the recovered layout and stage its argument captures.
extern "C" __softfp unsigned battle_dispatch_move_rank_effects_layout_capture_07ebf8(RankEventState * incoming_state, const RankMove * incoming_move, RankParticipant * incoming_actor, RankParticipant * incoming_target, float incoming_reason_word, float incoming_notify_word, unsigned incoming_validate_only)
{
    RankEventState * state = incoming_state;
    __schedule_barrier();
    const RankMove * move = incoming_move;
    __schedule_barrier();
    RankParticipant * actor = incoming_actor;
    __schedule_barrier();
    RankParticipant * target = incoming_target;
    __schedule_barrier();
    float reason_word = incoming_reason_word;
    __schedule_barrier();
    float notify_word = incoming_notify_word;
    __schedule_barrier();
    unsigned validate_only = incoming_validate_only;
    __schedule_barrier();
    bool any_result = false;
    const unsigned source_slot = actor->slot;
    unsigned bypass = cro_target_Battle_moveflag_0001f0(move->id, 13);
    if (!bypass)
        bypass = cro_target_Battle_rankbypass_020d88(state, actor, target, move->id);
    const unsigned count = cro_target_Battle_rankcount_001260(move->id);
    Byte *failures = reinterpret_cast<Byte *>(state) + 8500;
    unsigned &extent = field<unsigned>(state, 7460);
    for (unsigned index = 0; index < count; ++index) {
        bool applied = false;
        int amount;
        const unsigned stat = cro_target_Battle_rankeffect_001268(move->id, index, &amount);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3, actor->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventoutput_08593c(35, stat);
        cro_target_Battle_eventoutput_08593c(36, amount);
        cro_target_Battle_eventoutput_08593c(57, 1);
        cro_target_Battle_eventrun_0707f4(state, 112);
        __nop();
        const Byte selected_stat = cro_target_Battle_eventread_085a08(35);
        amount = cro_target_Battle_eventread_085a08(36);
        const Byte multiplier = cro_target_Battle_eventread_085a08(57);
        if (multiplier > 1)
            amount *= multiplier;
        __nop();
        cro_target_Battle_eventend_0861c4();
        if (selected_stat == 8 || !selected_stat) {
            cro_target_Battle_appendfailure_07d0d4(failures, 1);
            __nop();
            __nop();
            continue;
        }
        if (selected_stat == 10) {
            for (unsigned current = 1; current < 6; ++current) {
                unsigned success;
                if (validate_only) {
                    success = cro_target_Battle_checkstage_07db1c(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1);
                    __nop();
                    __nop();
                } else {
                    success = cro_target_Battle_applystage_07d484(state, source_slot, target, static_cast<Byte>(current),
                        amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1);
                }
                if (success)
                    applied = true;
            }
        } else {
            if (validate_only) {
                applied = cro_target_Battle_checkstage_07db1c(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, bypass != 0, 1) != 0;
                __nop();
                __nop();
            } else {
                applied = cro_target_Battle_applystage_07d484(state, source_slot, target, selected_stat,
                    amount, 0, source_slot, 0, reason_word, notify_word, 1, 0, bypass != 0, 1) != 0;
            }
        }
        if (!applied)
            continue;
        if (!validate_only) {
            const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
            const unsigned move_id = move->id;
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, target->slot);
            cro_target_Battle_eventarg_08626c(18, move_id);
            cro_target_Battle_eventarg_08626c(35, selected_stat);
            cro_target_Battle_eventarg_08626c(36, amount);
            cro_target_Battle_eventrun_0707f4(state, 117);
            __nop();
            __nop();
            cro_target_Battle_eventend_0861c4();
            extent = saved;
        }
        any_result = true;
    }
    return any_result;
}
