#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct DamageEventState {
    Byte reserved_000[4];
    void *battle;
    unsigned reserved_008;
    void *messages;
};

struct DamageParticipant {
    Byte reserved_000[12];
    unsigned short species;
    Byte reserved_00e[11];
    Byte slot;
};

struct DamageMove {
    unsigned short id;
    unsigned short item;
    Byte reserved_004[2];
    Byte type;
    Byte category;
    signed char modifier;
};

struct DamageTargetRecord {
    unsigned short damage;
    Byte slot;
    Byte effectiveness;
    Byte survival;
    Byte flags;
};

struct DamageResult {
    Byte ordinary_count;
    Byte substitute_count;
    Byte count;
    Byte reserved;
    unsigned coefficient;
    DamageTargetRecord targets[1];
};

extern "C" void cro_target_Battle_eventbegin_08633c();
extern "C" void cro_target_Battle_eventend_0861c4();
extern "C" void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_eventresult_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_eventoutput_08593c(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_eventread_085a08(unsigned);
extern "C" void cro_target_Battle_eventrun_0707f4(DamageEventState *, unsigned);
extern "C" void cro_target_Battle_rewindtargets_085b8c(void *);
extern "C" DamageParticipant *cro_target_Battle_nexttarget_085b68(void *);
extern "C" unsigned cro_target_Battle_hassubstitute_08605c(DamageParticipant *);
extern "C" unsigned cro_target_Battle_moveflag_0001f0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_criticalbonus_08f808(DamageParticipant *);
extern "C" unsigned cro_target_Battle_targetvalue_08e7cc(void *, DamageParticipant *);
extern "C" unsigned cro_target_Battle_rollcritical_0ac880(Byte, unsigned);
extern "C" unsigned cro_target_Battle_readeffectiveness_0858e8(const void *, unsigned);
extern "C" void cro_target_Battle_recordoutcome_085814(void *, void *, DamageParticipant *, DamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_calculatedamage_018064(DamageEventState *, DamageParticipant *,
    DamageParticipant *, const DamageMove *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned short *);
extern "C" unsigned cro_target_Battle_readstat_0903c4(DamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_damagesurvival_085704(DamageEventState *, DamageParticipant *, DamageParticipant *, unsigned, unsigned short *);

// CRO file offset 0x7cbd0. Calculate damage and survival results for each eligible target.
extern "C" void battle_dispatch_multi_target_damage(DamageEventState *state, DamageResult *result,
    DamageParticipant *actor, void *targets, const DamageMove *move, const void *effectiveness,
    unsigned coefficient, void *outcomes)
{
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

extern "C" unsigned cro_target_Battle_checkstageevent_07db1c(DamageEventState *, unsigned, DamageParticipant *, unsigned,
    int, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_applyeffect_086e24(DamageEventState *, void *);
extern "C" void cro_target_Battle_applystage_07d9b4(DamageEventState *, DamageParticipant *, unsigned, int, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_saveextent_085184(unsigned *);

// CRO file offset 0x7d484. Validate a stage change, apply its event result and run the notification event.
extern "C" unsigned battle_apply_checked_stage_event(DamageEventState *state, unsigned source_slot,
    DamageParticipant *target, unsigned stat, int amount, unsigned context, unsigned event_source,
    unsigned notice_source, unsigned reason, unsigned notify, unsigned show_notice,
    void *effect, unsigned ignore_mask, unsigned report)
{
    DamageEventState *owner = state;
    unsigned stage = stat;
    DamageParticipant *participant = target;
    __schedule_barrier();
    const unsigned allowed = cro_target_Battle_checkstageevent_07db1c(owner, source_slot, participant, stage,
        amount, context, event_source, notice_source, reason, notify, ignore_mask, 0);
    if (allowed) {
        if (effect)
            cro_target_Battle_applyeffect_086e24(state, effect);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_eventarg_08626c(3, event_source);
        cro_target_Battle_eventarg_08626c(35, stat);
        cro_target_Battle_eventresult_085a98(36, amount);
        cro_target_Battle_eventrun_0707f4(state, 113);
        __nop();
        const int applied = cro_target_Battle_eventread_085a08(36);
        __nop();
        cro_target_Battle_eventend_0861c4();
        cro_target_Battle_applystage_07d9b4(state, target, stat, applied, notice_source, show_notice, report);
        unsigned &extent = field<unsigned>(state, 7460);
        const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source_slot);
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_eventarg_08626c(35, stat);
        cro_target_Battle_eventarg_08626c(36, applied);
        cro_target_Battle_eventrun_0707f4(state, 116);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        extent = saved;
    }
    return allowed;
}

extern "C" unsigned cro_target_Battle_rosterpending_08140c(DamageEventState *);
extern "C" unsigned cro_target_Battle_skipformation_08058c(unsigned);
extern "C" unsigned cro_target_Battle_canstage_08f83c(DamageParticipant *, unsigned, int);
extern "C" void cro_target_Battle_appendfailure_07d0d4(void *, unsigned);
extern "C" void cro_target_Battle_notice_08671c(void *, unsigned, unsigned, unsigned, ...);

// CRO file offset 0x7db1c. Evaluate whether the requested stage change can proceed.
extern "C" unsigned battle_check_stage_event(DamageEventState *state, unsigned source_slot,
    DamageParticipant *target, unsigned stat, int amount, unsigned context, unsigned event_source,
    unsigned, unsigned reason, unsigned notify, unsigned ignore_mask, unsigned suppress)
{
    if (cro_target_Battle_rosterpending_08140c(state) &&
        cro_target_Battle_skipformation_08058c(field<Byte>(state->battle, 2660)))
        return 0;
    __nop();
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventarg_08626c(3, event_source);
    cro_target_Battle_eventarg_08626c(35, stat);
    cro_target_Battle_eventresult_085a98(36, amount);
    cro_target_Battle_eventrun_0707f4(state, 113);
    __nop();
    const int applied = cro_target_Battle_eventread_085a08(36);
    __nop();
    cro_target_Battle_eventend_0861c4();
    const unsigned allowed = cro_target_Battle_canstage_08f83c(target, stat, applied);
    __schedule_barrier();
    const unsigned show = notify & ~suppress;
    Byte *queue = reinterpret_cast<Byte *>(state) + 8500;
    Byte &flags = field<Byte>(state, 3653);
    if (allowed) {
        if ((cro_target_Battle_hassubstitute_08605c(target) & ~ignore_mask) && source_slot != target->slot) {
            if (show)
                cro_target_Battle_notice_08671c(state->messages, 126, 280, target->slot, 0xffff0000u);
            cro_target_Battle_appendfailure_07d0d4(queue, 3);
            return 0;
        }
    } else {
        if (show) {
            if (applied > 0) {
                cro_target_Battle_notice_08671c(state->messages, 126, 204, target->slot, stat, 0xffff0000u);
                __nop();
                __nop();
            } else
                cro_target_Battle_notice_08671c(state->messages, 126, 232, target->slot, stat, 0xffff0000u);
            flags |= 32;
        }
        cro_target_Battle_appendfailure_07d0d4(queue, 2);
        return 0;
    }

    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(2, target->slot);
    cro_target_Battle_eventarg_08626c(3, source_slot);
    cro_target_Battle_eventarg_08626c(35, stat);
    cro_target_Battle_eventarg_08626c(36, applied);
    cro_target_Battle_eventarg_08626c(101, context);
    cro_target_Battle_eventarg_08626c(29, reason);
    cro_target_Battle_eventresult_085a98(70, 0);
    cro_target_Battle_eventrun_0707f4(state, 114);
    __nop();
    const bool blocked = cro_target_Battle_eventread_085a08(70) != 0;
    cro_target_Battle_eventend_0861c4();
    if (!blocked)
        return 1;
    cro_target_Battle_appendfailure_07d0d4(queue, 4);
    __nop();
    if (show) {
        flags |= 32;
        unsigned &extent = field<unsigned>(state, 7460);
        const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_eventarg_08626c(29, reason);
        cro_target_Battle_eventrun_0707f4(state, 115);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        extent = saved;
    }
    return 0;
}

extern "C" unsigned cro_target_Battle_hascondition_0907fc(DamageParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_hasstatus_07ff34(DamageParticipant *);
extern "C" unsigned cro_target_Battle_conditionguard_01cbc8(DamageEventState *, DamageParticipant *, unsigned, const void *);
extern "C" void cro_target_Battle_reportcondition_01735c(DamageEventState *, DamageParticipant *, unsigned, unsigned, unsigned);

// CRO file offset 0x7de14. Check a requested condition and notify its failure events.
extern "C" unsigned battle_check_participant_condition(DamageEventState *state, DamageParticipant *target,
    DamageParticipant *source, unsigned condition, const void *data, unsigned reason, unsigned context,
    unsigned mode, signed char show_notice, unsigned suppress)
{
    unsigned failure = 0;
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

extern "C" void cro_target_Battle_applycondition_07fe74(DamageEventState *, DamageParticipant *, unsigned, const void *);
extern "C" unsigned cro_target_Battle_findgroup_085fd0(void *, unsigned);
extern "C" void cro_target_Battle_conditionmessage_086d44(void *, unsigned, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_makeconditioneffect_04cec8(unsigned, const void *, DamageParticipant *, void *);
extern "C" void cro_target_Battle_reseteffect_084424(void *);
extern "C" void cro_target_Battle_updateform_082824(DamageParticipant *);
extern "C" void cro_target_Battle_cleartype_08c720(DamageParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_refreshform_082770(DamageParticipant *);
extern "C" unsigned cro_target_Battle_conditionhasdata_07fe64(unsigned);
extern "C" void cro_target_Battle_formevent_086260(DamageEventState *, unsigned);
extern "C" void cro_target_Battle_processeventtargets_082608(DamageEventState *, DamageParticipant *);
extern "C" void cro_target_Battle_finishcondition_0866a0(DamageEventState *, DamageParticipant *, unsigned);

static __forceinline void condition_group_message(DamageEventState *state, void *groups,
    DamageParticipant *target, unsigned message)
{
    const unsigned group = cro_target_Battle_findgroup_085fd0(groups, target->slot);
    if (group != 4)
        cro_target_Battle_conditionmessage_086d44(state->messages, 101, group, message);
}

// CRO file offset 0x7e0dc. Apply a status condition, queue messages and run its resulting events.
extern "C" void battle_apply_participant_condition(DamageEventState *state, DamageParticipant *target,
    DamageParticipant *source, unsigned condition, const unsigned long long *data, unsigned make_effect,
    unsigned skip_finish, void *effect)
{
    cro_target_Battle_applycondition_07fe74(state, target, condition, data);
    void *groups = reinterpret_cast<Byte *>(state) + 4192;
    __schedule_barrier();
    switch (condition) {
    case 1: condition_group_message(state, groups, target, 46); break;
    case 2: condition_group_message(state, groups, target, 42); break;
    case 3: condition_group_message(state, groups, target, 45); break;
    case 4: condition_group_message(state, groups, target, 44); break;
    case 5: condition_group_message(state, groups, target, 43); break;
    case 6: condition_group_message(state, groups, target, 47); break;
    case 7: condition_group_message(state, groups, target, 48); break;
    default: break;
    }
    if (make_effect) {
        void *work = reinterpret_cast<Byte *>(state) + 7372;
        cro_target_Battle_makeconditioneffect_04cec8(condition, data, target, work);
        cro_target_Battle_applyeffect_086e24(state, work);
        __nop();
        cro_target_Battle_reseteffect_084424(work);
        __nop();
        __nop();
    } else if (effect)
        cro_target_Battle_applyeffect_086e24(state, effect);
    if (condition == 3 && target->species == 492 && field<Byte>(target, 569) == 1) {
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_eventrun_0707f4(state, 204);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        cro_target_Battle_updateform_082824(target);
        cro_target_Battle_cleartype_08c720(target, 0, 0);
        cro_target_Battle_conditionmessage_086d44(state->messages, 105, target->slot, 0, 0);
        __nop();
        cro_target_Battle_refreshform_082770(target);
        cro_target_Battle_notice_08671c(state->messages, 126, 296, target->slot, 0xffff0000u);
    }
    unsigned &extent = field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
    const unsigned has_data = cro_target_Battle_conditionhasdata_07fe64(condition);
    __nop();
    if (has_data) {
        unsigned long long argument = *data;
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(3, source ? source->slot : 31);
        cro_target_Battle_eventarg_08626c(33, static_cast<Byte>(condition));
        cro_target_Battle_eventarg_08626c(34, reinterpret_cast<unsigned>(&argument));
        cro_target_Battle_eventrun_0707f4(state, 127);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        __nop();
    } else if (condition != 16) {
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(3, source ? source->slot : 31);
        cro_target_Battle_eventarg_08626c(33, condition);
        cro_target_Battle_eventrun_0707f4(state, 128);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        __nop();
    } else {
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_formevent_086260(state, 129);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        const unsigned stat = cro_target_Battle_readstat_0903c4(target, 16);
        __nop();
        if (stat == 127)
            cro_target_Battle_processeventtargets_082608(state, target);
    }
    extent = saved;
    __nop();
    if (!skip_finish)
        cro_target_Battle_finishcondition_0866a0(state, target, 4);
}

extern "C" void cro_target_Battle_restoreextent_082af8(unsigned *, unsigned);

// CRO file offset 0x7e590. Run the four damage result event phases using the supplied move attributes.
extern "C" void battle_dispatch_damage_result_events(DamageEventState *state, DamageParticipant *actor,
    DamageParticipant *target, const DamageMove *move, unsigned effectiveness, unsigned value,
    unsigned critical, unsigned substitute)
{
    unsigned *extent = &field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(extent);
    const unsigned target_slot = target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(4, target_slot);
    cro_target_Battle_eventarg_08626c(20, move->item);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(61, effectiveness);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(30, move->category);
    cro_target_Battle_eventarg_08626c(54, value);
    cro_target_Battle_eventarg_08626c(74, critical);
    cro_target_Battle_eventarg_08626c(75, substitute);
    cro_target_Battle_eventarg_08626c(97, move->modifier);
    cro_target_Battle_eventresult_085a98(76, 0);
    cro_target_Battle_eventrun_0707f4(state, 95);
    cro_target_Battle_eventrun_0707f4(state, 96);
    cro_target_Battle_eventrun_0707f4(state, 97);
    cro_target_Battle_eventrun_0707f4(state, 98);
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restoreextent_082af8(extent, saved);
}

struct DamageTargetList {
    DamageParticipant *targets[4];
    unsigned short ordinary[4];
    unsigned short substitute[4];
    Byte outcome[4];
    Byte reserved[8];
    Byte count;
};
extern "C" void cro_target_Battle_addtarget_080684(DamageTargetList *, DamageParticipant *);

// CRO file offset 0x7e6b4. Accumulate ordinary or substitute damage for the matching target.
extern "C" void battle_accumulate_target_damage(DamageTargetList *list, DamageParticipant *target, unsigned damage, unsigned substitute)
{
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

extern "C" unsigned cro_target_Battle_hasformationslot_0894e8(unsigned, unsigned, unsigned);

// CRO file offset 0x7e768. Return the corresponding nearby formation slot, when present.
extern "C" unsigned battle_find_opposing_formation_slot(void *state, unsigned slot)
{
    const unsigned mode = field<Byte>(state, 2660);
    if (mode == 2)
        return 4;
    void *configuration = field<void *>(state, 12);
    const unsigned opposing = (slot + 2) & 3;
    if (cro_target_Battle_hasformationslot_0894e8(mode, field<Byte>(configuration, 101), opposing))
        return opposing;
    return 4;
}

extern "C" unsigned cro_target_Battle_conditioncheck_07de14(DamageEventState *, DamageParticipant *, DamageParticipant *,
    unsigned, const void *, unsigned, unsigned, unsigned, signed char, unsigned);
extern "C" void cro_target_Battle_conditionapply_07e0dc(DamageEventState *, DamageParticipant *, DamageParticipant *,
    unsigned, const unsigned long long *, unsigned, unsigned, void *);
extern "C" unsigned cro_target_Battle_effectpresent_07e0cc(const void *);

// CRO file offset 0x7e824. Resolve and check the condition effect before applying it.
extern "C" unsigned battle_dispatch_move_condition(DamageEventState *state, DamageParticipant *source,
    DamageParticipant *target, unsigned, unsigned condition, unsigned, unsigned long long data,
    unsigned reason, unsigned context, unsigned show_notice, unsigned suppress)
{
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

struct EffectRandom { Byte reserved[8]; void *random; };
extern "C" EffectRandom cro_address_Battle_07ebf4;
extern "C" unsigned cro_target_Battle_effectrandom_000600(void *, unsigned);
extern "C" void cro_target_Battle_effectassert_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_packfixed_05ca74(unsigned long long *, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_packrange_07a8ec(unsigned long long *, unsigned, unsigned);
extern "C" void cro_target_Battle_packtarget_07e560(unsigned long long *, unsigned, unsigned);
extern "C" void cro_target_Battle_packrandom_06493c(unsigned long long *, unsigned, unsigned, unsigned);

// CRO file offset 0x7ea60. Decode a packed condition description and construct its event arguments.
extern "C" void battle_prepare_condition_description(unsigned encoded, DamageParticipant *participant, unsigned long long *output)
{
    const unsigned value = static_cast<unsigned short>(encoded);
    unsigned lower = (value >> 4) & 63;
    unsigned upper = value >> 10;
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

extern "C" unsigned cro_target_Battle_skipdamagetarget_081054(DamageEventState *, DamageParticipant *, DamageParticipant *);
extern "C" unsigned cro_target_Battle_damagecheck_020868(DamageEventState *, const void *, DamageParticipant *, DamageParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_removetarget_07f41c(void *, DamageParticipant *);

// CRO file offset 0x7f00c. Remove targets excluded by the damage validation callback.
extern "C" void battle_filter_damage_targets(DamageEventState *state, const void *move, DamageParticipant *actor,
    void *targets, unsigned first, unsigned second, unsigned check_skip)
{
    cro_target_Battle_rewindtargets_085b8c(targets);
    while (true) {
        DamageParticipant *target = cro_target_Battle_nexttarget_085b68(targets);
        __nop();
        if (!target)
            break;
        if (check_skip) {
            const unsigned skip = cro_target_Battle_skipdamagetarget_081054(state, actor, target);
            __nop();
            if (skip)
                continue;
        }
        const unsigned remove = cro_target_Battle_damagecheck_020868(state, move, actor, target, first, second);
        __nop();
        if (remove) {
            cro_target_Battle_removetarget_07f41c(targets, target);
            __nop();
            __nop();
        }
    }
}

extern "C" unsigned cro_target_Battle_readtypes_08bb94(DamageParticipant *);
extern "C" unsigned cro_target_Battle_typeeffectiveness_07cf7c(DamageEventState *, DamageParticipant *, DamageParticipant *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_combineeffectiveness_07d204(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_grounded_07ffec(DamageEventState *, DamageParticipant *, unsigned);

// CRO file offset 0x7f0e4. Calculate the combined type-effectiveness result and run its final override event.
extern "C" unsigned battle_resolve_damage_effectiveness(DamageEventState *state, DamageParticipant *actor,
    DamageParticipant *target, const DamageMove *move, unsigned inverse, Byte *ground_immunity)
{
    const unsigned attack_type = move->type;
    if (attack_type == 18)
        return 7;
    const unsigned types = cro_target_Battle_readtypes_08bb94(target);
    const unsigned primary = types & 31;
    const unsigned secondary = (types >> 5) & 31;
    const unsigned tertiary = (types >> 10) & 31;
    unsigned factor = cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, primary, inverse);
    if (primary != secondary || tertiary != 18) {
        if (secondary != 18 && secondary != primary)
            factor = cro_target_Battle_combineeffectiveness_07d204(factor,
                cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, secondary, inverse));
        if (tertiary != 18 && tertiary != primary && tertiary != secondary)
            factor = cro_target_Battle_combineeffectiveness_07d204(factor,
                cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, tertiary, inverse));
    }
    if (!inverse) {
        *ground_immunity = 0;
        if (move->type == 4) {
            if (!factor) {
                if (!cro_target_Battle_grounded_07ffec(state, target, 1))
                    factor = 7;
            } else {
                const unsigned airborne = cro_target_Battle_grounded_07ffec(state, target, 0);
                __nop();
                if (airborne) {
                    cro_target_Battle_eventbegin_08633c();
                    __nop();
                    cro_target_Battle_eventarg_08626c(3, actor->slot);
                    __nop();
                    cro_target_Battle_eventarg_08626c(4, target->slot);
                    cro_target_Battle_eventresult_085a98(70, 0);
                    cro_target_Battle_eventrun_0707f4(state, 81);
                    __nop();
                    const unsigned override = cro_target_Battle_eventread_085a08(70);
                    __nop();
                    if (override) {
                        cro_target_Battle_eventend_0861c4();
                        __nop();
                        __nop();
                    } else {
                        __nop();
                        cro_target_Battle_eventend_0861c4();
                        *ground_immunity = 1;
                        factor = 0;
                    }
                }
            }
        }
    }
    const unsigned type = move->type;
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    __nop();
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(25, type);
    cro_target_Battle_eventresult_085a98(61, factor);
    cro_target_Battle_eventrun_0707f4(state, 80);
    __nop();
    factor = static_cast<Byte>(cro_target_Battle_eventread_085a08(61));
    __nop();
    cro_target_Battle_eventend_0861c4();
    return factor;
}

struct EffectivenessEntry { Byte type; Byte flags; };

// CRO file offset 0x7f360. Initialize all twenty-four type-effectiveness entries.
extern "C" void battle_initialize_damage_effectiveness_table(EffectivenessEntry *table)
{
    unsigned index = 0;
    unsigned count = 24;
    volatile EffectivenessEntry *fields = table;
    do {
        fields[index].type = 14;
        __schedule_barrier();
        fields[index].flags = 0;
        ++index;
        __schedule_barrier();
    } while (--count);
}


extern "C" unsigned battle_ordered_resolve_damage_effectiveness(DamageEventState *incoming_state, DamageParticipant *incoming_actor, DamageParticipant *incoming_target, const DamageMove *incoming_move, unsigned incoming_inverse, Byte *incoming_ground_immunity)
{
    Byte *ground_immunity = incoming_ground_immunity;
    __schedule_barrier();
    unsigned inverse = incoming_inverse;
    __schedule_barrier();
    const DamageMove *move = incoming_move;
    __schedule_barrier();
    DamageParticipant *target = incoming_target;
    __schedule_barrier();
    DamageParticipant *actor = incoming_actor;
    __schedule_barrier();
    DamageEventState *state = incoming_state;
    __schedule_barrier();

    const unsigned attack_type = move->type;
    if (attack_type == 18)
        return 7;
    const unsigned types = cro_target_Battle_readtypes_08bb94(target);
    const unsigned primary = types & 31;
    const unsigned secondary = (types >> 5) & 31;
    const unsigned tertiary = (types >> 10) & 31;
    unsigned factor = cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, primary, inverse);
    if (primary != secondary || tertiary != 18) {
        if (secondary != 18 && secondary != primary)
            factor = cro_target_Battle_combineeffectiveness_07d204(factor,
                cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, secondary, inverse));
        if (tertiary != 18 && tertiary != primary && tertiary != secondary)
            factor = cro_target_Battle_combineeffectiveness_07d204(factor,
                cro_target_Battle_typeeffectiveness_07cf7c(state, actor, target, attack_type, tertiary, inverse));
    }
    if (!inverse) {
        *ground_immunity = 0;
        if (move->type == 4) {
            if (!factor) {
                if (!cro_target_Battle_grounded_07ffec(state, target, 1))
                    factor = 7;
            } else {
                const unsigned airborne = cro_target_Battle_grounded_07ffec(state, target, 0);
                __nop();
                if (airborne) {
                    cro_target_Battle_eventbegin_08633c();
                    __nop();
                    cro_target_Battle_eventarg_08626c(3, actor->slot);
                    __nop();
                    cro_target_Battle_eventarg_08626c(4, target->slot);
                    cro_target_Battle_eventresult_085a98(70, 0);
                    cro_target_Battle_eventrun_0707f4(state, 81);
                    __nop();
                    const unsigned override = cro_target_Battle_eventread_085a08(70);
                    __nop();
                    if (override) {
                        cro_target_Battle_eventend_0861c4();
                        __nop();
                        __nop();
                    } else {
                        __nop();
                        cro_target_Battle_eventend_0861c4();
                        *ground_immunity = 1;
                        factor = 0;
                    }
                }
            }
        }
    }
    const unsigned type = move->type;
    cro_target_Battle_eventbegin_08633c();
    __nop();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    __nop();
    cro_target_Battle_eventarg_08626c(4, target->slot);
    cro_target_Battle_eventarg_08626c(25, type);
    cro_target_Battle_eventresult_085a98(61, factor);
    cro_target_Battle_eventrun_0707f4(state, 80);
    __nop();
    factor = static_cast<Byte>(cro_target_Battle_eventread_085a08(61));
    __nop();
    cro_target_Battle_eventend_0861c4();
    return factor;
}

extern "C" void battle_ordered_prepare_condition_description(unsigned incoming_encoded, DamageParticipant *incoming_participant, unsigned long long *incoming_output)
{
    unsigned long long *output = incoming_output;
    __schedule_barrier();
    DamageParticipant *participant = incoming_participant;
    __schedule_barrier();
    unsigned encoded = incoming_encoded;
    __schedule_barrier();

    const unsigned value = static_cast<unsigned short>(encoded);
    unsigned lower = (value >> 4) & 63;
    unsigned upper = value >> 10;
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


extern "C" void battle_sequence_dispatch_multi_target_damage(DamageEventState *incoming_state, DamageResult *incoming_result, DamageParticipant *incoming_actor, void *incoming_targets, const DamageMove *incoming_move, const void *incoming_effectiveness, unsigned incoming_coefficient, void *incoming_outcomes)
{
    DamageResult *result = incoming_result;
    __schedule_barrier();
    const DamageMove *move = incoming_move;
    __schedule_barrier();
    DamageEventState *state = incoming_state;
    __schedule_barrier();
    DamageParticipant *actor = incoming_actor;
    __schedule_barrier();
    void *targets = incoming_targets;
    __schedule_barrier();
    const void *effectiveness = incoming_effectiveness;
    __schedule_barrier();
    unsigned coefficient = incoming_coefficient;
    __schedule_barrier();
    void *outcomes = incoming_outcomes;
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

extern "C" void battle_sequence_body_apply_participant_condition(DamageEventState *incoming_state, DamageParticipant *incoming_target, DamageParticipant *incoming_source, unsigned incoming_condition, const unsigned long long *incoming_data, unsigned incoming_make_effect, unsigned incoming_skip_finish, void *incoming_effect)
{
    DamageParticipant *source = incoming_source;
    unsigned condition = incoming_condition;
    DamageEventState *state = incoming_state;
    DamageParticipant *target = incoming_target;
    const unsigned long long *data = incoming_data;
    unsigned make_effect = incoming_make_effect;
    unsigned skip_finish = incoming_skip_finish;
    void *effect = incoming_effect;
    __schedule_barrier();

    cro_target_Battle_applycondition_07fe74(state, target, condition, data);
    __schedule_barrier();
    void *groups = reinterpret_cast<Byte *>(state) + 4192;
    __schedule_barrier();
    switch (condition) {
    case 1: condition_group_message(state, groups, target, 46); break;
    case 2: condition_group_message(state, groups, target, 42); break;
    case 3: condition_group_message(state, groups, target, 45); break;
    case 4: condition_group_message(state, groups, target, 44); break;
    case 5: condition_group_message(state, groups, target, 43); break;
    case 6: condition_group_message(state, groups, target, 47); break;
    case 7: condition_group_message(state, groups, target, 48); break;
    default: break;
    }
    if (make_effect) {
        void *work = reinterpret_cast<Byte *>(state) + 7372;
        cro_target_Battle_makeconditioneffect_04cec8(condition, data, target, work);
        cro_target_Battle_applyeffect_086e24(state, work);
        __nop();
        cro_target_Battle_reseteffect_084424(work);
        __nop();
        __nop();
    } else if (effect)
        cro_target_Battle_applyeffect_086e24(state, effect);
    if (condition == 3 && target->species == 492 && field<Byte>(target, 569) == 1) {
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_eventrun_0707f4(state, 204);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        cro_target_Battle_updateform_082824(target);
        cro_target_Battle_cleartype_08c720(target, 0, 0);
        cro_target_Battle_conditionmessage_086d44(state->messages, 105, target->slot, 0, 0);
        __nop();
        cro_target_Battle_refreshform_082770(target);
        cro_target_Battle_notice_08671c(state->messages, 126, 296, target->slot, 0xffff0000u);
    }
    unsigned &extent = field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(&extent);
    const unsigned has_data = cro_target_Battle_conditionhasdata_07fe64(condition);
    __nop();
    if (has_data) {
        unsigned long long argument = *data;
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(3, source ? source->slot : 31);
        cro_target_Battle_eventarg_08626c(33, static_cast<Byte>(condition));
        cro_target_Battle_eventarg_08626c(34, reinterpret_cast<unsigned>(&argument));
        cro_target_Battle_eventrun_0707f4(state, 127);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        __nop();
    } else if (condition != 16) {
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(4, target->slot);
        cro_target_Battle_eventarg_08626c(3, source ? source->slot : 31);
        cro_target_Battle_eventarg_08626c(33, condition);
        cro_target_Battle_eventrun_0707f4(state, 128);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        __nop();
        __nop();
    } else {
        __nop();
        cro_target_Battle_eventbegin_08633c();
        __nop();
        cro_target_Battle_eventarg_08626c(2, target->slot);
        cro_target_Battle_formevent_086260(state, 129);
        __nop();
        __nop();
        cro_target_Battle_eventend_0861c4();
        const unsigned stat = cro_target_Battle_readstat_0903c4(target, 16);
        __nop();
        if (stat == 127)
            cro_target_Battle_processeventtargets_082608(state, target);
    }
    extent = saved;
    __nop();
    if (!skip_finish)
        cro_target_Battle_finishcondition_0866a0(state, target, 4);
}

extern "C" void battle_sequence_dispatch_damage_result_events(DamageEventState *incoming_state, DamageParticipant *incoming_actor, DamageParticipant *incoming_target, const DamageMove *incoming_move, unsigned incoming_effectiveness, unsigned incoming_value, unsigned incoming_critical, unsigned incoming_substitute)
{
    DamageEventState *state = incoming_state;
    __schedule_barrier();
    DamageParticipant *actor = incoming_actor;
    __schedule_barrier();
    DamageParticipant *target = incoming_target;
    __schedule_barrier();
    const DamageMove *move = incoming_move;
    __schedule_barrier();
    unsigned effectiveness = incoming_effectiveness;
    __schedule_barrier();
    unsigned value = incoming_value;
    __schedule_barrier();
    unsigned critical = incoming_critical;
    __schedule_barrier();
    unsigned substitute = incoming_substitute;
    __schedule_barrier();

    unsigned *extent = &field<unsigned>(state, 7460);
    const unsigned saved = cro_target_Battle_saveextent_085184(extent);
    const unsigned target_slot = target->slot;
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(3, actor->slot);
    cro_target_Battle_eventarg_08626c(4, target_slot);
    cro_target_Battle_eventarg_08626c(20, move->item);
    cro_target_Battle_eventarg_08626c(18, move->id);
    cro_target_Battle_eventarg_08626c(61, effectiveness);
    cro_target_Battle_eventarg_08626c(25, move->type);
    cro_target_Battle_eventarg_08626c(30, move->category);
    cro_target_Battle_eventarg_08626c(54, value);
    cro_target_Battle_eventarg_08626c(74, critical);
    cro_target_Battle_eventarg_08626c(75, substitute);
    cro_target_Battle_eventarg_08626c(97, move->modifier);
    cro_target_Battle_eventresult_085a98(76, 0);
    cro_target_Battle_eventrun_0707f4(state, 95);
    cro_target_Battle_eventrun_0707f4(state, 96);
    cro_target_Battle_eventrun_0707f4(state, 97);
    cro_target_Battle_eventrun_0707f4(state, 98);
    cro_target_Battle_eventend_0861c4();
    return cro_target_Battle_restoreextent_082af8(extent, saved);
}
