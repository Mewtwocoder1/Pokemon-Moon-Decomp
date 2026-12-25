#include "../../../Battle/damage/damage_dispatch_armcc.cpp"

// CRO file offset 0x7e824. battle_dispatch_move_condition source with original operation scheduling.
extern "C" unsigned battle_refine_07e824_captured(DamageEventState * incoming_state, DamageParticipant * incoming_source, DamageParticipant * incoming_target, unsigned, unsigned incoming_condition, unsigned, unsigned long long incoming_data, unsigned incoming_reason, unsigned incoming_context, unsigned incoming_show_notice, unsigned incoming_suppress)
{
    DamageEventState * state = incoming_state;
    __schedule_barrier();
    DamageParticipant * source = incoming_source;
    __schedule_barrier();
    DamageParticipant * target = incoming_target;
    __schedule_barrier();
    unsigned condition = incoming_condition;
    __schedule_barrier();
    unsigned long long data = incoming_data;
    __schedule_barrier();
    unsigned reason = incoming_reason;
    __schedule_barrier();
    unsigned context = incoming_context;
    __schedule_barrier();
    unsigned show_notice = incoming_show_notice;
    __schedule_barrier();
    unsigned suppress = incoming_suppress;
    __schedule_barrier();

    void *effect = reinterpret_cast<Byte *>(state) + 7372;
    cro_target_Battle_reseteffect_084424(effect);
    if (condition == 65535) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(68, reinterpret_cast<unsigned>(effect));
        cro_target_Battle_eventoutput_08593c(33, 0);
        cro_target_Battle_eventrun_0707f4(state, 119);
        condition = static_cast<unsigned short>(cro_target_Battle_eventread_085a08(33));
        cro_target_Battle_eventend_0861c4();
        if (!condition || condition == 65535)
            return 0;
    } else {
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(68, reinterpret_cast<unsigned>(effect));
        cro_target_Battle_eventarg_08626c(33, condition);
        cro_target_Battle_eventrun_0707f4(state, 120);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
    }
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(3, source->slot);
    __nop();
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(33, condition);
    cro_target_Battle_eventoutput_08593c(34, reinterpret_cast<unsigned>(&data));
    cro_target_Battle_eventrun_0707f4(state, 121);
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    __nop();
    const unsigned create_effect = cro_target_Battle_effectpresent_07e0cc(effect) ^ 1;
    const unsigned blocked = cro_target_Battle_conditioncheck_07de14(state, target, source, condition, &data,
        reason, context, 0, static_cast<signed char>(show_notice), suppress);
    __nop();
    if (blocked)
        return 0;
    cro_target_Battle_conditionapply_07e0dc(state, target, source, condition, &data, create_effect, 0, 0);
    __nop();
    if (!create_effect) {
        cro_target_Battle_applyeffect_086e24(state, effect);
        __nop();
        cro_target_Battle_reseteffect_084424(effect);
    }
    return 1;
}

// CRO file offset 0x7e824. battle_dispatch_move_condition source with original operation scheduling.
extern "C" unsigned battle_refine_07e824_staged(DamageEventState *state, DamageParticipant *source,
    DamageParticipant *target, unsigned, unsigned condition, unsigned, unsigned long long data,
    unsigned reason, unsigned context, unsigned show_notice, unsigned suppress)
{
    void *effect = reinterpret_cast<Byte *>(state) + 7372;
    __schedule_barrier();
    cro_target_Battle_reseteffect_084424(effect);
    __schedule_barrier();
    if (condition == 65535) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(68, reinterpret_cast<unsigned>(effect));
        cro_target_Battle_eventoutput_08593c(33, 0);
        cro_target_Battle_eventrun_0707f4(state, 119);
        condition = static_cast<unsigned short>(cro_target_Battle_eventread_085a08(33));
        cro_target_Battle_eventend_0861c4();
        if (!condition || condition == 65535)
            return 0;
    } else {
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(68, reinterpret_cast<unsigned>(effect));
        cro_target_Battle_eventarg_08626c(33, condition);
        cro_target_Battle_eventrun_0707f4(state, 120);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
    }
    cro_target_Battle_eventbegin_08633c();
    __schedule_barrier();
    __nop();
    cro_target_Battle_eventarg_08626c(3, source->slot);
    __schedule_barrier();
    __nop();
    cro_target_Battle_eventarg_08626c(4, target->slot);
    __schedule_barrier();
    cro_target_Battle_eventarg_08626c(33, condition);
    __schedule_barrier();
    cro_target_Battle_eventoutput_08593c(34, reinterpret_cast<unsigned>(&data));
    __schedule_barrier();
    cro_target_Battle_eventrun_0707f4(state, 121);
    __schedule_barrier();
    __nop();
    __nop();
    cro_target_Battle_eventend_0861c4();
    __schedule_barrier();
    __nop();
    const unsigned create_effect = cro_target_Battle_effectpresent_07e0cc(effect) ^ 1;
    __schedule_barrier();
    const unsigned blocked = cro_target_Battle_conditioncheck_07de14(state, target, source, condition, &data,
        reason, context, 0, static_cast<signed char>(show_notice), suppress);
    __nop();
    if (blocked)
        return 0;
    cro_target_Battle_conditionapply_07e0dc(state, target, source, condition, &data, create_effect, 0, 0);
    __schedule_barrier();
    __nop();
    if (!create_effect) {
        cro_target_Battle_applyeffect_086e24(state, effect);
        __nop();
        cro_target_Battle_reseteffect_084424(effect);
    }
    return 1;
}
