#include "../../../Battle/core/rank_events_armcc.cpp"

// CRO file offset 0x84998.

// CRO file offset 0x84998.
extern "C" void battle_dispatch_rank_prevention_message_typed_capture_forward(RankEventState *incoming_state, RankParticipant *incoming_target,
    unsigned incoming_move, unsigned incoming_source, unsigned incoming_reason)
{
    RankEventState * state = incoming_state;
    __schedule_barrier();
    RankParticipant * target = incoming_target;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    unsigned source = incoming_source;
    __schedule_barrier();
    unsigned reason = incoming_reason;
    __schedule_barrier();
    const unsigned slot = target->slot;
    switch (reason) {
    case 2:
        rank_notice(state, slot, 412);
        if (cro_target_Battle_targetvalue_08e7cc(state->battle, target) >= 150)
            return cro_target_Battle_notice_08671c(state->messages, 125, 261, 0xffff0000u);
        return;
    case 3: return rank_notice(state, slot, 368);
    case 19:
    case 25: return;
    case 4: return rank_notice(state, slot, 388);
    case 6: return rank_notice(state, slot, 484);
    case 7: return rank_notice(state, slot, 488);
    case 8: return rank_notice(state, slot, 448);
    case 9: return rank_notice_arg(state, slot, 794, move);
    case 18: return rank_notice(state, slot, 594);
    case 10: return rank_notice_arg(state, slot, 762, move);
    case 11: return rank_notice_arg(state, slot, 774, move);
    case 12: return rank_notice_arg(state, slot, 786, move);
    case 13: return rank_notice_arg(state, slot, 1196, move);
    case 32: return rank_notice(state, slot, 1852);
    case 33: return rank_notice(state, slot, 1880);
    case 14: return rank_notice(state, slot, 1200);
    case 15:
        cro_target_Battle_queuemessage_086d44(state->messages, 122, slot);
        rank_notice(state, slot, 602);
        return cro_target_Battle_queuemessage_086d44(state->messages, 123, slot);
    case 20: return rank_notice_arg(state, slot, 1464, move);
    case 22: {
        const unsigned has_record = cro_target_Battle_hasrecord_08e790(target, 0);
        __nop();
        if (has_record)
            return rank_failure(state, slot, 213);
        const unsigned random = cro_target_Battle_chooserandom_082c00(4);
        return rank_failure(state, slot, static_cast<Byte>(random) + 207);
    }
    case 23: return rank_failure(state, slot, 212);
    case 1:
        rank_report_arg(state, target, move, source);
        return rank_failure(state, slot, 92);
    case 26:
        rank_report_arg(state, target, move, source);
        return cro_target_Battle_notice_08671c(state->messages, 125, 268, 0xffff0000u);
    case 27:
        return cro_target_Battle_notice_08671c(state->messages, 125, 287, 0xffff0000u);
    case 28:
        return cro_target_Battle_notice_08671c(state->messages, 125, 288, 0xffff0000u);
    case 29: return rank_failure(state, slot, 293);
    case 30:
    case 31: return rank_failure(state, slot, 294);
    case 17:
    case 34:
        rank_report_arg(state, target, move, source);
        // Fall through to the general failure notice.
    default:
        return rank_failure(state, slot, 81);
    }
}
