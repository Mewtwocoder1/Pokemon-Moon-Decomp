#include "../../../Battle/damage/damage_dispatch_armcc.cpp"

// CRO file offset 0x7cbd0. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_dispatch_multi_target_damage_layout_capture_07cbd0(DamageEventState * incoming_state, DamageResult * incoming_result, DamageParticipant * incoming_actor, void * incoming_targets, const DamageMove * incoming_move, const void * incoming_effectiveness, unsigned incoming_coefficient, void * incoming_outcomes)
{
    DamageResult * result = incoming_result;
    __schedule_barrier();
    DamageEventState * state = incoming_state;
    __schedule_barrier();
    DamageParticipant * actor = incoming_actor;
    __schedule_barrier();
    void * targets = incoming_targets;
    __schedule_barrier();
    const DamageMove * move = incoming_move;
    __schedule_barrier();
    const void * effectiveness = incoming_effectiveness;
    __schedule_barrier();
    unsigned coefficient = incoming_coefficient;
    __schedule_barrier();
    void * outcomes = incoming_outcomes;
    __schedule_barrier();
    DamageParticipant *const volatile *source = &actor;
    void *const volatile *iterator = &targets;
    unsigned result_index = 0;
    unsigned critical_bonus = 0;
    result->coefficient = coefficient;
    result->ordinary_count = 0;
    result->substitute_count = 0;
    cro_target_Battle_rewindtargets_085b8c(*iterator);
    while (true) {
        DamageParticipant *target = cro_target_Battle_nexttarget_085b68(*iterator);
        __nop();
        if (!target)
            break;
        unsigned substitute = cro_target_Battle_hassubstitute_08605c(target);
        __nop();
        if (substitute) {
            const unsigned move_id = move->id;
            unsigned bypass = cro_target_Battle_moveflag_0001f0(move_id, 13);
            __nop();
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, (*source)->slot);
            __nop();
            cro_target_Battle_eventarg_08626c(4, target->slot);
            cro_target_Battle_eventarg_08626c(18, move_id);
            cro_target_Battle_eventresult_085a98(87, bypass);
            cro_target_Battle_eventrun_0707f4(state, 5);
            __nop();
            bypass = cro_target_Battle_eventread_085a08(87);
            __nop();
            if (bypass) {
                cro_target_Battle_eventend_0861c4();
                substitute = 0;
                __nop();
            } else {
                __nop();
                cro_target_Battle_eventend_0861c4();
            }
        }
        DamageTargetRecord &entry = result->targets[result_index];
        entry.slot = target->slot;
        unsigned critical = 0;
        unsigned short ratio = cro_target_Battle_moveparameter_000388(move->id, 7);
        const unsigned fixed_critical = ratio == 6;
        if (fixed_critical)
            ratio = static_cast<unsigned short>(ratio + cro_target_Battle_criticalbonus_08f808(*source));
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(3, (*source)->slot);
        cro_target_Battle_eventoutput_08593c(48, ratio);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 68);
        __nop();
        const unsigned blocked = cro_target_Battle_eventread_085a08(70);
        __nop();
        if (!blocked) {
            if (fixed_critical) {
                critical = 1;
            } else {
                const int event_ratio = cro_target_Battle_eventread_085a08(48);
                ratio = static_cast<unsigned short>(event_ratio > 3 ? 3 : event_ratio);
                const unsigned scale = cro_target_Battle_targetvalue_08e7cc(state->battle, *source) < 255 ? 1 : 2;
                critical = cro_target_Battle_rollcritical_0ac880(static_cast<Byte>(ratio), scale);
                __nop();
                if (critical)
                    critical_bonus = scale == 2;
            }
        }
        __nop();
        cro_target_Battle_eventend_0861c4();
        entry.flags = (entry.flags & ~1u) | critical;
        entry.flags = (entry.flags & ~8u) | (critical_bonus << 3);
        entry.effectiveness = cro_target_Battle_readeffectiveness_0858e8(effectiveness, entry.slot);
        unsigned short damage;
        const unsigned immune = cro_target_Battle_calculatedamage_018064(state, *source, target, move,
            entry.effectiveness, coefficient, entry.flags & 1, 0, substitute, &damage);
        entry.flags = (entry.flags & ~2u) | (immune << 1);
        entry.damage = damage;
        if (entry.flags & 2) {
            entry.flags &= ~9u;
            entry.effectiveness = 7;
        }
        entry.flags = (entry.flags & ~4u) | (substitute << 2);
        if (entry.flags & 4) {
            entry.damage = damage;
            entry.survival = 0;
            ++result->substitute_count;
        } else {
            const unsigned hp = cro_target_Battle_readstat_0903c4(target, 13);
            if (damage > hp)
                damage = static_cast<unsigned short>(hp);
            entry.survival = cro_target_Battle_damagesurvival_085704(state, *source, target, 1, &damage);
            entry.damage = damage;
            ++result->ordinary_count;
        }
        if (outcomes)
            cro_target_Battle_recordoutcome_085814(outcomes, state->battle, *source, target, entry.effectiveness);
        ++result_index;
    }
    result->count = static_cast<Byte>(result_index);
}

// CRO file offset 0x7cbd0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_dispatch_multi_target_damage_layout_staged_07cbd0(DamageEventState * incoming_state, DamageResult * incoming_result, DamageParticipant * incoming_actor, void * incoming_targets, const DamageMove * incoming_move, const void * incoming_effectiveness, unsigned incoming_coefficient, void * incoming_outcomes)
{
    DamageResult * result = incoming_result;
    DamageEventState * state = incoming_state;
    DamageParticipant * actor = incoming_actor;
    void * targets = incoming_targets;
    const DamageMove * move = incoming_move;
    const void * effectiveness = incoming_effectiveness;
    unsigned coefficient = incoming_coefficient;
    void * outcomes = incoming_outcomes;
    __schedule_barrier();

    DamageParticipant *const volatile *source = &actor;
    __schedule_barrier();
    void *const volatile *iterator = &targets;
    unsigned result_index = 0;
    unsigned critical_bonus = 0;
    result->coefficient = coefficient;
    result->ordinary_count = 0;
    result->substitute_count = 0;
    cro_target_Battle_rewindtargets_085b8c(*iterator);
    while (true) {
        DamageParticipant *target = cro_target_Battle_nexttarget_085b68(*iterator);
        __nop();
        if (!target)
            break;
        unsigned substitute = cro_target_Battle_hassubstitute_08605c(target);
        __nop();
        if (substitute) {
            const unsigned move_id = move->id;
            unsigned bypass = cro_target_Battle_moveflag_0001f0(move_id, 13);
            __nop();
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, (*source)->slot);
            __nop();
            cro_target_Battle_eventarg_08626c(4, target->slot);
            cro_target_Battle_eventarg_08626c(18, move_id);
            cro_target_Battle_eventresult_085a98(87, bypass);
            cro_target_Battle_eventrun_0707f4(state, 5);
            __nop();
            bypass = cro_target_Battle_eventread_085a08(87);
            __nop();
            if (bypass) {
                cro_target_Battle_eventend_0861c4();
                substitute = 0;
                __nop();
            } else {
                __nop();
                cro_target_Battle_eventend_0861c4();
            }
        }
        DamageTargetRecord &entry = result->targets[result_index];
        entry.slot = target->slot;
        unsigned critical = 0;
        unsigned short ratio = cro_target_Battle_moveparameter_000388(move->id, 7);
        const unsigned fixed_critical = ratio == 6;
        if (fixed_critical)
            ratio = static_cast<unsigned short>(ratio + cro_target_Battle_criticalbonus_08f808(*source));
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(3, (*source)->slot);
        cro_target_Battle_eventoutput_08593c(48, ratio);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 68);
        __nop();
        const unsigned blocked = cro_target_Battle_eventread_085a08(70);
        __nop();
        if (!blocked) {
            if (fixed_critical) {
                critical = 1;
            } else {
                const int event_ratio = cro_target_Battle_eventread_085a08(48);
                ratio = static_cast<unsigned short>(event_ratio > 3 ? 3 : event_ratio);
                const unsigned scale = cro_target_Battle_targetvalue_08e7cc(state->battle, *source) < 255 ? 1 : 2;
                critical = cro_target_Battle_rollcritical_0ac880(static_cast<Byte>(ratio), scale);
                __nop();
                if (critical)
                    critical_bonus = scale == 2;
            }
        }
        __nop();
        cro_target_Battle_eventend_0861c4();
        entry.flags = (entry.flags & ~1u) | critical;
        entry.flags = (entry.flags & ~8u) | (critical_bonus << 3);
        entry.effectiveness = cro_target_Battle_readeffectiveness_0858e8(effectiveness, entry.slot);
        unsigned short damage;
        const unsigned immune = cro_target_Battle_calculatedamage_018064(state, *source, target, move,
            entry.effectiveness, coefficient, entry.flags & 1, 0, substitute, &damage);
        entry.flags = (entry.flags & ~2u) | (immune << 1);
        entry.damage = damage;
        if (entry.flags & 2) {
            entry.flags &= ~9u;
            entry.effectiveness = 7;
        }
        entry.flags = (entry.flags & ~4u) | (substitute << 2);
        if (entry.flags & 4) {
            entry.damage = damage;
            entry.survival = 0;
            ++result->substitute_count;
        } else {
            const unsigned hp = cro_target_Battle_readstat_0903c4(target, 13);
            if (damage > hp)
                damage = static_cast<unsigned short>(hp);
            entry.survival = cro_target_Battle_damagesurvival_085704(state, *source, target, 1, &damage);
            entry.damage = damage;
            ++result->ordinary_count;
        }
        if (outcomes)
            cro_target_Battle_recordoutcome_085814(outcomes, state->battle, *source, target, entry.effectiveness);
        ++result_index;
    }
    result->count = static_cast<Byte>(result_index);
}

// CRO file offset 0x7de14. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_check_participant_condition_layout_staged_07de14(DamageEventState * incoming_state, DamageParticipant * incoming_target, DamageParticipant * incoming_source, unsigned incoming_condition, const void * incoming_data, unsigned incoming_reason, unsigned incoming_context, unsigned incoming_mode, signed char incoming_show_notice, unsigned incoming_suppress)
{
    DamageEventState * state = incoming_state;
    DamageParticipant * target = incoming_target;
    DamageParticipant * source = incoming_source;
    unsigned condition = incoming_condition;
    const void * data = incoming_data;
    unsigned reason = incoming_reason;
    unsigned context = incoming_context;
    unsigned mode = incoming_mode;
    signed char show_notice = incoming_show_notice;
    unsigned suppress = incoming_suppress;
    __schedule_barrier();

    unsigned failure = 0;
    __schedule_barrier();
    bool use_event = false;
    if (cro_target_Battle_hascondition_0907fc(target, condition) && mode != 2)
        failure = 1;
    else if (condition < 6 && cro_target_Battle_hasstatus_07ff34(target) && mode == 0)
        failure = 3;
    else {
        if (source) {
            cro_target_Battle_eventbegin_08633c();
            __nop();
            cro_target_Battle_eventarg_08626c(3, source->slot);
            __nop();
            cro_target_Battle_eventarg_08626c(4, target->slot);
            cro_target_Battle_eventarg_08626c(33, condition);
            cro_target_Battle_eventarg_08626c(104, reason);
            cro_target_Battle_eventresult_085a98(87, 0);
            cro_target_Battle_eventrun_0707f4(state, 211);
            __nop();
            const unsigned blocked = cro_target_Battle_eventread_085a08(87);
            __nop();
            if (blocked) {
                cro_target_Battle_eventend_0861c4();
                __nop();
                __nop();
                use_event = true;
            } else {
                __nop();
                cro_target_Battle_eventend_0861c4();
            }
        }
        if (!use_event) {
            failure = cro_target_Battle_conditionguard_01cbc8(state, target, condition, data);
            __nop();
        }
    }
    if (failure) {
        if (show_notice && !(reason == 3 && failure == 3 && suppress))
            cro_target_Battle_reportcondition_01735c(state, target, failure, condition, reason);
        return 1;
    }
    unsigned &extent = field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, source ? source->slot : 31);
    __nop();
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(33, condition);
    cro_target_Battle_eventarg_08626c(104, reason);
    cro_target_Battle_eventresult_085a98(70, 0);
    cro_target_Battle_eventresult_085a98(72, show_notice);
    cro_target_Battle_eventrun_0707f4(state, 124);
    __nop();
    const bool blocked = cro_target_Battle_eventread_085a08(70) != 0;
    show_notice = cro_target_Battle_eventread_085a08(72) != 0;
    cro_target_Battle_eventend_0861c4();
    if (blocked && show_notice) {
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        __nop();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(33, condition);
        cro_target_Battle_eventarg_08626c(104, reason);
        cro_target_Battle_eventarg_08626c(29, context);
        cro_target_Battle_eventrun_0707f4(state, 126);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        field<Byte>(state, 3653) |= 32;
    }
    extent = saved;
    return blocked;
}

// CRO file offset 0x7e6b4. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_accumulate_target_damage_layout_capture_07e6b4(DamageTargetList * incoming_list, DamageParticipant * incoming_target, unsigned incoming_damage, unsigned incoming_substitute)
{
    unsigned damage = incoming_damage;
    __schedule_barrier();
    unsigned substitute = incoming_substitute;
    __schedule_barrier();
    DamageTargetList * list = incoming_list;
    __schedule_barrier();
    DamageParticipant * target = incoming_target;
    __schedule_barrier();
    cro_target_Battle_addtarget_080684(list, target);
    unsigned count = list->count;
    if (substitute) {
        for (unsigned i = 0; count; ++i, --count) {
            if (list->targets[i] == target) {
                list->substitute[i] += damage;
                list->outcome[i] = 2;
            }
        }
    } else {
        for (unsigned i = 0; count; ++i, --count) {
            if (list->targets[i] == target) {
                list->ordinary[i] += damage;
                list->outcome[i] = 1;
            }
        }
    }
}

// CRO file offset 0x7e6b4. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_accumulate_target_damage_layout_fields_07e6b4(DamageTargetList *list, DamageParticipant *target, unsigned damage, unsigned substitute)
{
    cro_target_Battle_addtarget_080684(list, target);
    __schedule_barrier();
    unsigned count = list->count;
    __schedule_barrier();
    if (substitute) {
        for (unsigned i = 0; count; ++i, --count) {
            if (list->targets[i] == target) {
                list->substitute[i] += damage;
                list->outcome[i] = 2;
            }
        }
    } else {
        for (unsigned i = 0; count; ++i, --count) {
            if (list->targets[i] == target) {
                list->ordinary[i] += damage;
                list->outcome[i] = 1;
            }
        }
    }
}

// CRO file offset 0x7ea60. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_prepare_condition_description_layout_fields_07ea60(unsigned encoded, DamageParticipant *participant, unsigned long long *output)
{
    const unsigned value = static_cast<unsigned short>(encoded);
    __schedule_barrier();
    unsigned lower = (value >> 4) & 63;
    __schedule_barrier();
    unsigned upper = value >> 10;
    __schedule_barrier();
    const unsigned kind = value & 15;
    unsigned long long result;
    if (kind == 1) {
        cro_target_Battle_packfixed_05ca74(&result, participant->slot, upper, lower);
        *output = result;
    } else if (kind == 2) {
        if (lower > upper) {
            const unsigned temporary = lower;
            lower = upper;
            upper = temporary;
        }
        const Byte selected = cro_target_Battle_effectrandom_000600(cro_address_Battle_07ebf4.random, upper - lower + 1) + lower;
        cro_target_Battle_packrange_07a8ec(&result, participant->slot, selected);
        *output = result;
    } else if (kind == 3) {
        if (!participant)
            cro_target_Battle_effectassert_0001b8(0, 0, 0);
        const unsigned first = participant->slot;
        const unsigned second = participant->slot;
        cro_target_Battle_packtarget_07e560(&result, first, second);
        *output = result;
    } else if (kind == 4) {
        if (!participant)
            cro_target_Battle_effectassert_0001b8(0, 0, 0);
        const unsigned first = participant->slot;
        const unsigned second = participant->slot;
        if (lower > upper) {
            const unsigned temporary = lower;
            lower = upper;
            upper = temporary;
        }
        const Byte selected = cro_target_Battle_effectrandom_000600(cro_address_Battle_07ebf4.random, upper - lower + 1) + lower;
        cro_target_Battle_packrandom_06493c(&result, first, second, selected);
        *output = result;
    }
}
