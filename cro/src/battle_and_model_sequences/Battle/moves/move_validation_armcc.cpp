// Move validation, ability exchange and participant candidate selection.
#include "../../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;

struct ValidationState {
    void *owner, *battle, *roster, *messages;
};
struct ValidationActor {
    Byte reserved[18];
    Half item;
    Byte padding[5];
    Byte slot;
};
struct ValidationMove {
    Half id, source_move;
    Byte reserved[2], type, category;
    signed char priority;
    Byte target_kind, padding[2];
    unsigned multiplier;
    Half power;
    Byte report_variant, reserved19;
    unsigned flags;
};
struct ValidationTargets {
    Byte padding[44];
    Byte count, peak_count;
};
struct ValidationCondition {
    unsigned first, second;
};
struct ValidationAction {
    ValidationActor *actor;
    unsigned descriptor[3];
    Byte group, consumed, pending, selected;
};
struct ValidationCandidateWorker {
    Byte prefix[16];
    void *formation, *group, *source;
    ValidationActor *actor, *target;
    void *random, *view, *query, *model;
    Byte reserved52, source_index, source_group, target_group, move_index, reserved57;
    Half move, variant, reserved62;
    unsigned phase;
    int scores[4][4];
    Byte statuses[4][4], enabled_moves[4];
    Byte padding152[24];
    int selected_score;
    Byte selected_move, selected_group, candidate_index, alternate, reserved184, complete;
};

extern "C" {
ValidationActor *cro_target_Battle_target_082390(ValidationTargets *, unsigned);
unsigned cro_target_Battle_stat_0903c4(ValidationActor *, unsigned);
int cro_target_Battle_unswappable_0b2e20(unsigned);
void cro_target_Battle_notice_08671c(void *, unsigned, unsigned, ...);
void cro_target_Battle_message_086d44(void *, unsigned, ...);
unsigned cro_target_Battle_savequeue_085184(void *);
void cro_target_Battle_eventbegin_08633c();
void cro_target_Battle_eventend_0861c4();
void cro_target_Battle_eventarg_08626c(unsigned, unsigned);
void cro_target_Battle_eventresult_085a98(unsigned, unsigned);
void cro_target_Battle_eventrun_0707f4(ValidationState *, unsigned);
unsigned cro_target_Battle_eventread_085a08(unsigned);
void cro_target_Battle_setability_08bc88(ValidationActor *, unsigned);
void cro_target_Battle_exchange_082704(ValidationActor *, ValidationActor *);
unsigned cro_target_Battle_condition_0907fc(ValidationActor *, unsigned);
void cro_target_Battle_abilityeffect_0866a0(ValidationState *, ValidationActor *, unsigned);
void cro_target_Battle_abilitychanged_082608(ValidationState *, ValidationActor *);
void cro_target_Battle_rewind_085b8c(ValidationTargets *);
ValidationActor *cro_target_Battle_next_085b68(ValidationTargets *);
void cro_target_Battle_remove_07f41c(ValidationTargets *, ValidationActor *);
int cro_target_Battle_empty_07efe0(ValidationTargets *);
void cro_target_Battle_beginwork_05047c(void *);
unsigned cro_target_Battle_rank_07ebf8(ValidationState *, const ValidationMove *, ValidationActor *, ValidationActor *, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_workresult_0df8b0(void *);
void cro_target_Battle_endwork_050470(void *);
unsigned cro_target_Battle_effectiveness_07d3a8(const Byte *, unsigned);
int cro_target_Battle_immunity_0e06a0(const Byte *, unsigned);
int cro_target_Battle_pending_0872d8(void *);
int cro_target_Battle_flush_07fca0(void *);
void cro_target_Battle_recordoutcome_085814(void *, void *, ValidationActor *, ValidationActor *, unsigned);
unsigned cro_target_Battle_slotgroup_08926c(unsigned);
void cro_target_Battle_groupmessage_089e20(void *, unsigned);
void cro_target_Battle_recordfailure_0830bc(void *, unsigned, unsigned);
unsigned cro_target_Battle_status_07ff34(ValidationActor *);
void cro_target_Battle_failure_08445c(ValidationState *, ValidationActor *, unsigned, unsigned, unsigned);
void cro_target_Battle_statusfailure_084998(ValidationState *, ValidationActor *, unsigned, unsigned, unsigned);
unsigned cro_target_Battle_group_085fd0(void *, unsigned);
int cro_target_Battle_moveflag_0001f0(unsigned, unsigned);
void cro_target_Battle_clearstatus_07cb1c(ValidationState *, ValidationActor *, unsigned, unsigned);
int cro_target_Battle_thaw_0285d0(ValidationActor *);
int cro_target_Battle_roll_07f718(unsigned);
unsigned cro_target_Battle_findmove_090924(ValidationActor *, unsigned);
unsigned cro_target_Battle_pp_090a24(ValidationActor *, unsigned);
unsigned cro_target_Battle_eventcheck_0840f4(ValidationState *, ValidationActor *, unsigned, unsigned, const ValidationMove *, float);
int cro_target_Battle_marked_083048(ValidationActor *, unsigned);
void cro_target_Battle_readcondition_08db38(ValidationCondition *, ValidationActor *, unsigned);
unsigned cro_target_Battle_conditionmove_08daec(const ValidationCondition *);
int cro_target_Battle_fieldcondition_0843e8(void *, unsigned);
unsigned cro_target_Battle_previousmove_08dad8(ValidationActor *);
unsigned cro_target_Battle_heldmove_0de134(ValidationActor *);
unsigned cro_target_Battle_moveclass_0001d8(unsigned);
int cro_target_Battle_fieldrestriction_07ca84(void *, void *, void *, ValidationActor *, unsigned);
int cro_target_Battle_confusion_028558(ValidationActor *);
void cro_target_Battle_removecondition_085dc8(ValidationState *, ValidationActor *, unsigned, void *);
unsigned cro_target_Battle_conditionvalue_07c9f4(ValidationActor *, unsigned);
int cro_target_Battle_percent_07f744(unsigned, unsigned);
unsigned cro_target_Battle_condcategory_082004(const ValidationCondition *);
void cro_target_Battle_applyeffect_081ebc(ValidationState *, ValidationActor *, unsigned, unsigned, unsigned, unsigned, unsigned);
void cro_target_Battle_postdamage_0867d8(ValidationState *, ValidationActor *, unsigned, void *);
void cro_target_Battle_reset_02ce7c(void *);
void cro_target_Battle_resetroster_0b3318(void *);
void cro_target_Battle_resetsummary_030d9c(void *);
void *cro_target_Battle_root_081ea8(void *);
void cro_target_Battle_initialize_081e64(void *);
void cro_target_Battle_beginactors_080878(ValidationState *, unsigned *);
int cro_target_Battle_nextactor_080764(ValidationState *, unsigned *, ValidationActor **);
int cro_target_Battle_hasmark_08dba8(ValidationActor *, unsigned);
void cro_target_Battle_clearmark_08bc64(ValidationActor *, unsigned);
void cro_target_Battle_setmark_08c4b8(ValidationActor *, unsigned);
void cro_target_Battle_collect_018db0(ValidationState *, unsigned, ValidationAction *, Byte *, Byte *, Byte *);
void cro_target_Battle_finalize_086bd0(ValidationState *);
unsigned cro_target_Battle_actions_016c14(ValidationState *, unsigned);
void cro_target_Battle_update_081294(ValidationState *);
int cro_target_Battle_ready_081140(ValidationState *);
unsigned cro_target_Battle_relation_089728(unsigned, unsigned, unsigned);
unsigned cro_target_Battle_random_0001c8(void *, unsigned);
unsigned cro_target_Battle_participantmove_091068(ValidationActor *, unsigned);
unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
unsigned cro_target_Battle_position_031138(unsigned, unsigned);
unsigned cro_target_Battle_opposite_07c660(void *, unsigned);
unsigned cro_target_Battle_selecttarget_090a10(void *, void *, ValidationActor *, unsigned, void *);
}

// CRO file offset 0x25148. Exchange the two participants' abilities and dispatch change events.
extern "C" void battle_exchange_participant_abilities(ValidationState *state, ValidationActor *source, ValidationTargets *targets)
{
    ValidationActor *target = cro_target_Battle_target_082390(targets, 0);
    unsigned first = Byte(cro_target_Battle_stat_0903c4(source, 16));
    unsigned second = Byte(cro_target_Battle_stat_0903c4(target, 16));
    if (cro_target_Battle_unswappable_0b2e20(first) || cro_target_Battle_unswappable_0b2e20(second)) {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        return;
    }
    unsigned source_slot = source->slot, target_slot = target->slot;
    field<Byte>(field<void *>(state, 3516), 5) |= 1;
    cro_target_Battle_message_086d44(state->messages, 98, source_slot, target_slot, second, first);
    cro_target_Battle_notice_08671c(state->messages, 126, 678, source_slot, 0xffff0000);
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventarg_08626c(15, first);
    cro_target_Battle_eventarg_08626c(16, second);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    __nop(); __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventarg_08626c(15, second);
    cro_target_Battle_eventarg_08626c(16, first);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    cro_target_Battle_setability_08bc88(source, second);
    cro_target_Battle_setability_08bc88(target, first);
    cro_target_Battle_exchange_082704(source, target);
    source_slot = source->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    target_slot = target->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    if (!cro_target_Battle_condition_0907fc(source, 16)) {
        if (first == 103) {
            cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            __nop(); __nop();
        } else {
            if (second == 82)
                cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            if (first == 127)
                cro_target_Battle_abilitychanged_082608(state, source);
        }
    }
    if (!cro_target_Battle_condition_0907fc(target, 16)) {
        if (second == 103)
            cro_target_Battle_abilityeffect_0866a0(state, target, 7);
        else {
            if (first == 82)
                cro_target_Battle_abilityeffect_0866a0(state, target, 7);
            if (second == 127)
                cro_target_Battle_abilitychanged_082608(state, target);
        }
    }
}

// CRO file offset 0x254a0. Filter targets whose move-effect validation fails.
extern "C" void battle_filter_move_validation(ValidationState *state, const ValidationMove *move,
    ValidationActor *source, ValidationTargets *volatile targets)
{
    unsigned serial = ++field<unsigned>(state, 3636);
    if (!serial)
        field<unsigned>(state, 3636) = 1;
    serial = field<unsigned>(state, 3636);
    unsigned count = targets->count;
    cro_target_Battle_rewind_085b8c(targets);
    void *work = &field<Byte>(state, 8500);
    Byte *report = &field<Byte>(state, 3653);
    while (ValidationActor *target = cro_target_Battle_next_085b68(targets)) {
        cro_target_Battle_beginwork_05047c(work);
        unsigned passed = cro_target_Battle_rank_07ebf8(state, move, source, target, serial, 1, 1);
        unsigned reason = cro_target_Battle_workresult_0df8b0(work);
        cro_target_Battle_endwork_050470(work);
        if (passed)
            continue;
        if (count == 1) {
            switch (reason) {
            case 0:
                cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
                *report |= 32;
                break;
            case 1:
                cro_target_Battle_notice_08671c(state->messages, 126, 280, target->slot, 0xffff0000);
                *report |= 32;
                break;
            case 2:
                cro_target_Battle_rank_07ebf8(state, move, source, target, serial, 1, 0);
                break;
            }
        }
        cro_target_Battle_remove_07f41c(targets, target);
        __nop(); __nop();
    }
    if (count > 1 && cro_target_Battle_empty_07efe0(targets)) {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        *report |= 32;
    }
}

// CRO file offset 0x25650. Remove immune targets and register the failed hit.
extern "C" void battle_filter_immune_targets(ValidationState *state, const ValidationMove *,
    ValidationActor *volatile source, ValidationTargets *volatile targets, const Byte *volatile effectiveness, void *outcomes)
{
    if (!targets->count)
        return;
    cro_target_Battle_rewind_085b8c(targets);
    void *record = &field<Byte>(state, 8160);
    unsigned *queue = &field<unsigned>(state, 7460);
    while (ValidationActor *target = cro_target_Battle_next_085b68(targets)) {
        unsigned slot = target->slot;
        unsigned amount = cro_target_Battle_effectiveness_07d3a8(effectiveness, slot);
        unsigned immunity = cro_target_Battle_immunity_0e06a0(effectiveness, slot);
        if (amount)
            continue;
        if (immunity) {
            unsigned saved = cro_target_Battle_savequeue_085184(queue);
            __nop();
            cro_target_Battle_eventbegin_08633c();
            cro_target_Battle_eventarg_08626c(2, target->slot);
            cro_target_Battle_eventrun_0707f4(state, 32);
            __nop(); __nop();
            cro_target_Battle_eventend_0861c4();
            if (!cro_target_Battle_pending_0872d8(queue) || !cro_target_Battle_flush_07fca0(queue))
                cro_target_Battle_notice_08671c(state->messages, 126, 280, target->slot, 0xffff0000);
            *queue = saved;
            __nop(); __nop();
        } else {
            cro_target_Battle_notice_08671c(state->messages, 126, 280, target->slot, 0xffff0000);
        }
        cro_target_Battle_remove_07f41c(targets, target);
        cro_target_Battle_recordoutcome_085814(record, state->battle, source, target, 0);
        unsigned group = cro_target_Battle_slotgroup_08926c(source->slot);
        if (group == field<Byte>(state->battle, 2686)) {
            cro_target_Battle_groupmessage_089e20(state->battle, 104);
            __nop(); __nop();
        }
    }
    if (outcomes && cro_target_Battle_empty_07efe0(targets))
        cro_target_Battle_recordfailure_0830bc(outcomes, source->slot, 3);
}

extern "C" unsigned cro_target_Battle_restriction_025b58(ValidationState *, ValidationActor *,
    const ValidationMove *, unsigned, float, const unsigned *);

// CRO file offset 0x2585c. Report a move-action restriction and the participant's status.
extern "C" int battle_report_move_restriction(ValidationState *state, ValidationActor *source,
    const ValidationMove *move, unsigned skip_pp, float target_bits, const unsigned *options)
{
    unsigned category = move->report_variant != 0;
    unsigned restriction = cro_target_Battle_restriction_025b58(state, source, move, skip_pp, target_bits, options);
    unsigned status = cro_target_Battle_status_07ff34(source);
    if (restriction) {
        cro_target_Battle_failure_08445c(state, source, move->id, category, restriction);
        return 1;
    }
    if (status == 2) {
        cro_target_Battle_statusfailure_084998(state, source, move->id, category, 2);
        unsigned group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), source->slot);
        if (group != 4) {
            cro_target_Battle_message_086d44(state->messages, 101, group, 42);
            __nop(); __nop();
        }
    } else if (status == 3 && cro_target_Battle_moveflag_0001f0(move->id, 10)) {
        cro_target_Battle_clearstatus_07cb1c(state, source, status, 0);
        cro_target_Battle_notice_08671c(state->messages, 126, 404, source->slot, move->id, 0xffff0000);
    }
    return 0;
}

// CRO file offset 0x259b4. Trigger the move-type restriction and its damage event.
extern "C" int battle_report_type_restriction(ValidationState *state, ValidationActor *source, const ValidationMove *move)
{
    if (!cro_target_Battle_condition_0907fc(source, 38) || move->type != 9)
        return 0;
    int amount = cro_target_Battle_percent_07f744(cro_target_Battle_stat_0903c4(source, 14), 25);
    if (amount < 1)
        amount = 1;
    unsigned group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), source->slot);
    if (group != 4)
        cro_target_Battle_message_086d44(state->messages, 101, group, 100);
    cro_target_Battle_notice_08671c(state->messages, 125, 271, move->id, 0xffff0000);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(4, source->slot);
    cro_target_Battle_eventarg_08626c(102, 0);
    cro_target_Battle_eventresult_085a98(87, 1);
    cro_target_Battle_eventrun_0707f4(state, 152);
    bool allowed = cro_target_Battle_eventread_085a08(87) != 0;
    if (allowed) {
        cro_target_Battle_eventend_0861c4();
        ValidationCondition condition;
        cro_target_Battle_readcondition_08db38(&condition, source, 38);
        ValidationCondition copy = condition;
        unsigned category = cro_target_Battle_condcategory_082004(&copy);
        cro_target_Battle_applyeffect_081ebc(state, source, amount, 43, category, 0, 1);
        cro_target_Battle_postdamage_0867d8(state, source, 0, 0);
        __nop(); __nop();
    } else {
        __nop();
        cro_target_Battle_eventend_0861c4();
    }
    return 1;
}

// CRO file offset 0x25b58. Check the action, status, PP and field restrictions before executing a move.
extern "C" unsigned battle_check_move_restrictions(ValidationState *state, ValidationActor *source,
    const ValidationMove *move, unsigned skip_pp, float target_bits, const unsigned *options)
{
    unsigned variant = move->report_variant != 0;
    if (cro_target_Battle_status_07ff34(source) == 2 && cro_target_Battle_thaw_0285d0(source))
        cro_target_Battle_clearstatus_07cb1c(state, source, 2, 1);
    if (cro_target_Battle_status_07ff34(source) == 2) {
        unsigned id = move->id;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2, source->slot);
        cro_target_Battle_eventarg_08626c(38, 2);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 34);
        bool allowed = cro_target_Battle_eventread_085a08(70) != 0;
        if (!allowed) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            return 2;
        }
        cro_target_Battle_eventend_0861c4();
    }
    unsigned id = move->id;
    bool allowed_by_flag = false;
    unsigned status = cro_target_Battle_status_07ff34(source);
    if (status == 3) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 212);
        unsigned result = cro_target_Battle_eventread_085a08(70);
        if (!result) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            allowed_by_flag = cro_target_Battle_moveflag_0001f0(id, 10) != 0;
        } else {
            cro_target_Battle_eventend_0861c4();
        }
        if (!allowed_by_flag && cro_target_Battle_roll_07f718(20))
            cro_target_Battle_clearstatus_07cb1c(state, source, status, 1);
    }
    status = cro_target_Battle_status_07ff34(source);
    if (status == 3 && !allowed_by_flag)
        return 4;
    Byte *phase = &field<Byte>(state, 7456);
    if (*phase == 4)
        return 22;
    if (*phase == 2)
        return 23;
    if (!skip_pp && !(*options & 8)) {
        unsigned index = cro_target_Battle_findmove_090924(source, move->source_move);
        if (index != 4 && !cro_target_Battle_pp_090a24(source, index))
            return 1;
    }
    if (field<Byte>(field<void *>(state->battle, 12), 808) &&
        cro_target_Battle_moveflag_0001f0(move->id, 14))
        return 26;
    unsigned failure = cro_target_Battle_eventcheck_0840f4(state, source, move->id, 35, move, target_bits);
    if (failure)
        return failure;
    if (cro_target_Battle_marked_083048(source, 6) && move->id == 264)
        return 7;
    if (cro_target_Battle_marked_083048(source, 4))
        return 6;
    if (!variant) {
        if (cro_target_Battle_condition_0907fc(source, 13) && move->id != 165) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 13);
            ValidationCondition copy = condition;
            if (cro_target_Battle_conditionmove_08daec(&copy) == move->id)
                return 9;
        }
        if (cro_target_Battle_condition_0907fc(source, 15) && cro_target_Battle_moveflag_0001f0(move->id, 12))
            return 13;
    }
    if (cro_target_Battle_condition_0907fc(source, 24) &&
        cro_target_Battle_moveflag_0001f0(move->id, 8) && !variant)
        return 32;
    if (cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 2) &&
        cro_target_Battle_moveflag_0001f0(move->id, 9) && !variant)
        return 20;
    if (move->id != 165) {
        if (!variant && cro_target_Battle_condition_0907fc(source, 23)) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 23);
            ValidationCondition copy = condition;
            unsigned recorded = cro_target_Battle_conditionmove_08daec(&copy);
            if (recorded != 165 && move->id != recorded)
                return 17;
        }
        if (cro_target_Battle_condition_0907fc(source, 26) &&
            cro_target_Battle_previousmove_08dad8(source) != move->id)
            return 17;
        id = move->id;
        if (id != 165 && cro_target_Battle_condition_0907fc(source, 28) &&
            cro_target_Battle_heldmove_0de134(source) != id)
            return 17;
        if ((cro_target_Battle_condition_0907fc(source, 11) & ~variant) &&
            !cro_target_Battle_moveclass_0001d8(move->id))
            return 10;
        if (!variant && cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 3) &&
            cro_target_Battle_fieldrestriction_07ca84(field<void *>(state, 28), state->battle,
                state->roster, source, move->id))
            return 12;
    }
    if (*phase == 3) {
        cro_target_Battle_notice_08671c(state->messages, 125, 207, source->slot, 0xffff0000);
        return 5;
    }
    void *groups = &field<Byte>(state, 4192);
    if (cro_target_Battle_condition_0907fc(source, 6)) {
        if (cro_target_Battle_confusion_028558(source)) {
            cro_target_Battle_removecondition_085dc8(state, source, 6, 0);
            cro_target_Battle_notice_08671c(state->messages, 126, 468, source->slot, 0xffff0000);
            __nop(); __nop();
        } else {
            unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
            if (group != 4)
                cro_target_Battle_message_086d44(state->messages, 101, group, 47);
            cro_target_Battle_notice_08671c(state->messages, 126, 464, source->slot, 0xffff0000);
            if (cro_target_Battle_roll_07f718(33))
                return 5;
        }
    }
    if (status == 1 && cro_target_Battle_roll_07f718(25))
        return 3;
    if (cro_target_Battle_condition_0907fc(source, 7)) {
        unsigned target = Byte(cro_target_Battle_conditionvalue_07c9f4(source, 7));
        unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
        if (group != 4)
            cro_target_Battle_message_086d44(state->messages, 101, group, 48);
        cro_target_Battle_notice_08671c(state->messages, 126, 444, source->slot, target, 0xffff0000);
        if (cro_target_Battle_roll_07f718(50))
            return 8;
    }
    return 0;
}

// CRO file offset 0x26274. Initialize the action queue for the turn and advance processing.
extern "C" unsigned battle_begin_action_queue(ValidationState *state, unsigned request)
{
    field<Byte>(state, 24) = 0;
    void *messages = state->messages;
    field<unsigned>(messages, 0) = 0;
    field<unsigned>(messages, 4) = 0;
    if (!field<Byte>(state, 3640)) {
        cro_target_Battle_reset_02ce7c(field<void *>(state, 3596));
        cro_target_Battle_resetroster_0b3318(&field<Byte>(state, 3236));
        void *summary = &field<Byte>(state, 7937);
        field<unsigned>(summary, 238) = 0;
        cro_target_Battle_resetsummary_030d9c(summary);
        cro_target_Battle_initialize_081e64(cro_target_Battle_root_081ea8(state->owner));
        union IterationSlot { unsigned cursor; ValidationActor *actor; };
        IterationSlot first, second;
        cro_target_Battle_beginactors_080878(state, &second.cursor);
        while (cro_target_Battle_nextactor_080764(state, &second.cursor, &first.actor)) {
            if (cro_target_Battle_hasmark_08dba8(first.actor, 12)) {
                ValidationActor *current = first.actor;
                cro_target_Battle_clearmark_08bc64(current, 12);
                cro_target_Battle_message_086d44(state->messages, 29, current->slot, 12);
                current = first.actor;
                cro_target_Battle_setmark_08c4b8(current, 19);
                cro_target_Battle_message_086d44(state->messages, 30, current->slot, 19);
                __nop(); __nop();
            }
        }
        cro_target_Battle_beginactors_080878(state, &first.cursor);
        while (cro_target_Battle_nextactor_080764(state, &first.cursor, &second.actor)) {
            ValidationActor *actor = second.actor;
            field<Byte>(actor, 574) = 1;
            cro_target_Battle_message_086d44(state->messages, 69, actor->slot, 1);
            __nop(); __nop();
        }
        cro_target_Battle_collect_018db0(state, request, &field<ValidationAction>(state, 3692),
            &field<Byte>(state, 3644), &field<Byte>(state, 3647), &field<Byte>(state, 3646));
        cro_target_Battle_finalize_086bd0(state);
        field<Byte>(state, 3640) = 1;
    }
    field<Byte>(state, 3645) = cro_target_Battle_actions_016c14(state, field<Byte>(state, 3645));
    unsigned status = field<Byte>(state, 24);
    if (status == 0 || status == 5 || status == 6 || status == 7) {
        cro_target_Battle_update_081294(state);
        if (!field<Byte>(state, 24) && cro_target_Battle_ready_081140(state))
            field<Byte>(state, 24) = 3;
    }
    return field<Byte>(state, 24);
}

// CRO file offset 0x26ffc. Select a highest-scoring move and adjust its target group.
extern "C" void battle_select_scored_candidate(ValidationCandidateWorker *worker)
{
    unsigned mode = field<Byte>(worker->formation, 2660);
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!first && worker->scores[group][move] <= best) {
                if (worker->scores[group][move] == best)
                    ++tied;
            } else {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}


extern "C" unsigned battle_ordered_check_move_restrictions(ValidationState *incoming_state, ValidationActor *incoming_source, const ValidationMove *incoming_move, unsigned incoming_skipPP, float incoming_targetBits, const unsigned *incoming_options)
{
    const unsigned *options = incoming_options;
    __schedule_barrier();
    float target_bits = incoming_targetBits;
    __schedule_barrier();
    unsigned skip_pp = incoming_skipPP;
    __schedule_barrier();
    const ValidationMove *move = incoming_move;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    unsigned variant = move->report_variant != 0;
    if (cro_target_Battle_status_07ff34(source) == 2 && cro_target_Battle_thaw_0285d0(source))
        cro_target_Battle_clearstatus_07cb1c(state, source, 2, 1);
    if (cro_target_Battle_status_07ff34(source) == 2) {
        unsigned id = move->id;
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(2, source->slot);
        cro_target_Battle_eventarg_08626c(38, 2);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 34);
        bool allowed = cro_target_Battle_eventread_085a08(70) != 0;
        if (!allowed) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            return 2;
        }
        cro_target_Battle_eventend_0861c4();
    }
    unsigned id = move->id;
    bool allowed_by_flag = false;
    unsigned status = cro_target_Battle_status_07ff34(source);
    if (status == 3) {
        cro_target_Battle_eventbegin_08633c();
        cro_target_Battle_eventarg_08626c(3, source->slot);
        cro_target_Battle_eventarg_08626c(18, id);
        cro_target_Battle_eventresult_085a98(70, 0);
        cro_target_Battle_eventrun_0707f4(state, 212);
        unsigned result = cro_target_Battle_eventread_085a08(70);
        if (!result) {
            __nop();
            cro_target_Battle_eventend_0861c4();
            allowed_by_flag = cro_target_Battle_moveflag_0001f0(id, 10) != 0;
        } else {
            cro_target_Battle_eventend_0861c4();
        }
        if (!allowed_by_flag && cro_target_Battle_roll_07f718(20))
            cro_target_Battle_clearstatus_07cb1c(state, source, status, 1);
    }
    status = cro_target_Battle_status_07ff34(source);
    if (status == 3 && !allowed_by_flag)
        return 4;
    Byte *phase = &field<Byte>(state, 7456);
    if (*phase == 4)
        return 22;
    if (*phase == 2)
        return 23;
    if (!skip_pp && !(*options & 8)) {
        unsigned index = cro_target_Battle_findmove_090924(source, move->source_move);
        if (index != 4 && !cro_target_Battle_pp_090a24(source, index))
            return 1;
    }
    if (field<Byte>(field<void *>(state->battle, 12), 808) &&
        cro_target_Battle_moveflag_0001f0(move->id, 14))
        return 26;
    unsigned failure = cro_target_Battle_eventcheck_0840f4(state, source, move->id, 35, move, target_bits);
    if (failure)
        return failure;
    if (cro_target_Battle_marked_083048(source, 6) && move->id == 264)
        return 7;
    if (cro_target_Battle_marked_083048(source, 4))
        return 6;
    if (!variant) {
        if (cro_target_Battle_condition_0907fc(source, 13) && move->id != 165) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 13);
            ValidationCondition copy = condition;
            if (cro_target_Battle_conditionmove_08daec(&copy) == move->id)
                return 9;
        }
        if (cro_target_Battle_condition_0907fc(source, 15) && cro_target_Battle_moveflag_0001f0(move->id, 12))
            return 13;
    }
    if (cro_target_Battle_condition_0907fc(source, 24) &&
        cro_target_Battle_moveflag_0001f0(move->id, 8) && !variant)
        return 32;
    if (cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 2) &&
        cro_target_Battle_moveflag_0001f0(move->id, 9) && !variant)
        return 20;
    if (move->id != 165) {
        if (!variant && cro_target_Battle_condition_0907fc(source, 23)) {
            ValidationCondition condition;
            cro_target_Battle_readcondition_08db38(&condition, source, 23);
            ValidationCondition copy = condition;
            unsigned recorded = cro_target_Battle_conditionmove_08daec(&copy);
            if (recorded != 165 && move->id != recorded)
                return 17;
        }
        if (cro_target_Battle_condition_0907fc(source, 26) &&
            cro_target_Battle_previousmove_08dad8(source) != move->id)
            return 17;
        id = move->id;
        if (id != 165 && cro_target_Battle_condition_0907fc(source, 28) &&
            cro_target_Battle_heldmove_0de134(source) != id)
            return 17;
        if ((cro_target_Battle_condition_0907fc(source, 11) & ~variant) &&
            !cro_target_Battle_moveclass_0001d8(move->id))
            return 10;
        if (!variant && cro_target_Battle_fieldcondition_0843e8(field<void *>(state, 28), 3) &&
            cro_target_Battle_fieldrestriction_07ca84(field<void *>(state, 28), state->battle,
                state->roster, source, move->id))
            return 12;
    }
    if (*phase == 3) {
        cro_target_Battle_notice_08671c(state->messages, 125, 207, source->slot, 0xffff0000);
        return 5;
    }
    void *groups = &field<Byte>(state, 4192);
    if (cro_target_Battle_condition_0907fc(source, 6)) {
        if (cro_target_Battle_confusion_028558(source)) {
            cro_target_Battle_removecondition_085dc8(state, source, 6, 0);
            cro_target_Battle_notice_08671c(state->messages, 126, 468, source->slot, 0xffff0000);
            __nop(); __nop();
        } else {
            unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
            if (group != 4)
                cro_target_Battle_message_086d44(state->messages, 101, group, 47);
            cro_target_Battle_notice_08671c(state->messages, 126, 464, source->slot, 0xffff0000);
            if (cro_target_Battle_roll_07f718(33))
                return 5;
        }
    }
    if (status == 1 && cro_target_Battle_roll_07f718(25))
        return 3;
    if (cro_target_Battle_condition_0907fc(source, 7)) {
        unsigned target = Byte(cro_target_Battle_conditionvalue_07c9f4(source, 7));
        unsigned group = cro_target_Battle_group_085fd0(groups, source->slot);
        if (group != 4)
            cro_target_Battle_message_086d44(state->messages, 101, group, 48);
        cro_target_Battle_notice_08671c(state->messages, 126, 444, source->slot, target, 0xffff0000);
        if (cro_target_Battle_roll_07f718(50))
            return 8;
    }
    return 0;
}

extern "C" void battle_ordered_filter_move_validation(ValidationState *incoming_state, const ValidationMove *incoming_move, ValidationActor *incoming_source, ValidationTargets *volatile incoming_targets)
{
    ValidationTargets *volatile targets = incoming_targets;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    const ValidationMove *move = incoming_move;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    unsigned serial = ++field<unsigned>(state, 3636);
    if (!serial)
        field<unsigned>(state, 3636) = 1;
    serial = field<unsigned>(state, 3636);
    unsigned count = targets->count;
    cro_target_Battle_rewind_085b8c(targets);
    void *work = &field<Byte>(state, 8500);
    Byte *report = &field<Byte>(state, 3653);
    while (ValidationActor *target = cro_target_Battle_next_085b68(targets)) {
        cro_target_Battle_beginwork_05047c(work);
        unsigned passed = cro_target_Battle_rank_07ebf8(state, move, source, target, serial, 1, 1);
        unsigned reason = cro_target_Battle_workresult_0df8b0(work);
        cro_target_Battle_endwork_050470(work);
        if (passed)
            continue;
        if (count == 1) {
            switch (reason) {
            case 0:
                cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
                *report |= 32;
                break;
            case 1:
                cro_target_Battle_notice_08671c(state->messages, 126, 280, target->slot, 0xffff0000);
                *report |= 32;
                break;
            case 2:
                cro_target_Battle_rank_07ebf8(state, move, source, target, serial, 1, 0);
                break;
            }
        }
        cro_target_Battle_remove_07f41c(targets, target);
        __nop(); __nop();
    }
    if (count > 1 && cro_target_Battle_empty_07efe0(targets)) {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        *report |= 32;
    }
}

extern "C" unsigned battle_ordered_begin_action_queue(ValidationState *incoming_state, unsigned incoming_request)
{
    unsigned request = incoming_request;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    field<Byte>(state, 24) = 0;
    void *messages = state->messages;
    field<unsigned>(messages, 0) = 0;
    field<unsigned>(messages, 4) = 0;
    if (!field<Byte>(state, 3640)) {
        cro_target_Battle_reset_02ce7c(field<void *>(state, 3596));
        cro_target_Battle_resetroster_0b3318(&field<Byte>(state, 3236));
        void *summary = &field<Byte>(state, 7937);
        field<unsigned>(summary, 238) = 0;
        cro_target_Battle_resetsummary_030d9c(summary);
        cro_target_Battle_initialize_081e64(cro_target_Battle_root_081ea8(state->owner));
        union IterationSlot { unsigned cursor; ValidationActor *actor; };
        IterationSlot first, second;
        cro_target_Battle_beginactors_080878(state, &second.cursor);
        while (cro_target_Battle_nextactor_080764(state, &second.cursor, &first.actor)) {
            if (cro_target_Battle_hasmark_08dba8(first.actor, 12)) {
                ValidationActor *current = first.actor;
                cro_target_Battle_clearmark_08bc64(current, 12);
                cro_target_Battle_message_086d44(state->messages, 29, current->slot, 12);
                current = first.actor;
                cro_target_Battle_setmark_08c4b8(current, 19);
                cro_target_Battle_message_086d44(state->messages, 30, current->slot, 19);
                __nop(); __nop();
            }
        }
        cro_target_Battle_beginactors_080878(state, &first.cursor);
        while (cro_target_Battle_nextactor_080764(state, &first.cursor, &second.actor)) {
            ValidationActor *actor = second.actor;
            field<Byte>(actor, 574) = 1;
            cro_target_Battle_message_086d44(state->messages, 69, actor->slot, 1);
            __nop(); __nop();
        }
        cro_target_Battle_collect_018db0(state, request, &field<ValidationAction>(state, 3692),
            &field<Byte>(state, 3644), &field<Byte>(state, 3647), &field<Byte>(state, 3646));
        cro_target_Battle_finalize_086bd0(state);
        field<Byte>(state, 3640) = 1;
    }
    field<Byte>(state, 3645) = cro_target_Battle_actions_016c14(state, field<Byte>(state, 3645));
    unsigned status = field<Byte>(state, 24);
    if (status == 0 || status == 5 || status == 6 || status == 7) {
        cro_target_Battle_update_081294(state);
        if (!field<Byte>(state, 24) && cro_target_Battle_ready_081140(state))
            field<Byte>(state, 24) = 3;
    }
    return field<Byte>(state, 24);
}

extern "C" void battle_ordered_exchange_participant_abilities(ValidationState *incoming_state, ValidationActor *incoming_source, ValidationTargets *incoming_targets)
{
    ValidationTargets *targets = incoming_targets;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    ValidationActor *target = cro_target_Battle_target_082390(targets, 0);
    unsigned first = Byte(cro_target_Battle_stat_0903c4(source, 16));
    unsigned second = Byte(cro_target_Battle_stat_0903c4(target, 16));
    if (cro_target_Battle_unswappable_0b2e20(first) || cro_target_Battle_unswappable_0b2e20(second)) {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        return;
    }
    unsigned source_slot = source->slot, target_slot = target->slot;
    field<Byte>(field<void *>(state, 3516), 5) |= 1;
    cro_target_Battle_message_086d44(state->messages, 98, source_slot, target_slot, second, first);
    cro_target_Battle_notice_08671c(state->messages, 126, 678, source_slot, 0xffff0000);
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventarg_08626c(15, first);
    cro_target_Battle_eventarg_08626c(16, second);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    __nop(); __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventarg_08626c(15, second);
    cro_target_Battle_eventarg_08626c(16, first);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    cro_target_Battle_setability_08bc88(source, second);
    cro_target_Battle_setability_08bc88(target, first);
    cro_target_Battle_exchange_082704(source, target);
    source_slot = source->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    target_slot = target->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    if (!cro_target_Battle_condition_0907fc(source, 16)) {
        if (first == 103) {
            cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            __nop(); __nop();
        } else {
            if (second == 82)
                cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            if (first == 127)
                cro_target_Battle_abilitychanged_082608(state, source);
        }
    }
    if (!cro_target_Battle_condition_0907fc(target, 16)) {
        if (second == 103)
            cro_target_Battle_abilityeffect_0866a0(state, target, 7);
        else {
            if (first == 82)
                cro_target_Battle_abilityeffect_0866a0(state, target, 7);
            if (second == 127)
                cro_target_Battle_abilitychanged_082608(state, target);
        }
    }
}

extern "C" int battle_ordered_report_move_restriction(ValidationState *incoming_state, ValidationActor *incoming_source, const ValidationMove *incoming_move, unsigned incoming_skipPP, float incoming_targetBits, const unsigned *incoming_options)
{
    const unsigned *options = incoming_options;
    __schedule_barrier();
    float target_bits = incoming_targetBits;
    __schedule_barrier();
    unsigned skip_pp = incoming_skipPP;
    __schedule_barrier();
    const ValidationMove *move = incoming_move;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    unsigned category = move->report_variant != 0;
    unsigned restriction = cro_target_Battle_restriction_025b58(state, source, move, skip_pp, target_bits, options);
    unsigned status = cro_target_Battle_status_07ff34(source);
    if (restriction) {
        cro_target_Battle_failure_08445c(state, source, move->id, category, restriction);
        return 1;
    }
    if (status == 2) {
        cro_target_Battle_statusfailure_084998(state, source, move->id, category, 2);
        unsigned group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), source->slot);
        if (group != 4) {
            cro_target_Battle_message_086d44(state->messages, 101, group, 42);
            __nop(); __nop();
        }
    } else if (status == 3 && cro_target_Battle_moveflag_0001f0(move->id, 10)) {
        cro_target_Battle_clearstatus_07cb1c(state, source, status, 0);
        cro_target_Battle_notice_08671c(state->messages, 126, 404, source->slot, move->id, 0xffff0000);
    }
    return 0;
}

extern "C" int battle_ordered_report_type_restriction(ValidationState *incoming_state, ValidationActor *incoming_source, const ValidationMove *incoming_move)
{
    const ValidationMove *move = incoming_move;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    ValidationState *state = incoming_state;
    __schedule_barrier();

    if (!cro_target_Battle_condition_0907fc(source, 38) || move->type != 9)
        return 0;
    int amount = cro_target_Battle_percent_07f744(cro_target_Battle_stat_0903c4(source, 14), 25);
    if (amount < 1)
        amount = 1;
    unsigned group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), source->slot);
    if (group != 4)
        cro_target_Battle_message_086d44(state->messages, 101, group, 100);
    cro_target_Battle_notice_08671c(state->messages, 125, 271, move->id, 0xffff0000);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(4, source->slot);
    cro_target_Battle_eventarg_08626c(102, 0);
    cro_target_Battle_eventresult_085a98(87, 1);
    cro_target_Battle_eventrun_0707f4(state, 152);
    bool allowed = cro_target_Battle_eventread_085a08(87) != 0;
    if (allowed) {
        cro_target_Battle_eventend_0861c4();
        ValidationCondition condition;
        cro_target_Battle_readcondition_08db38(&condition, source, 38);
        ValidationCondition copy = condition;
        unsigned category = cro_target_Battle_condcategory_082004(&copy);
        cro_target_Battle_applyeffect_081ebc(state, source, amount, 43, category, 0, 1);
        cro_target_Battle_postdamage_0867d8(state, source, 0, 0);
        __nop(); __nop();
    } else {
        __nop();
        cro_target_Battle_eventend_0861c4();
    }
    return 1;
}


extern "C" void battle_capture_exchange_participant_abilities(ValidationState *incoming_state, ValidationActor *incoming_source, ValidationTargets *incoming_targets)
{
    ValidationState *state = incoming_state;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    ValidationTargets *targets = incoming_targets;
    __schedule_barrier();

    ValidationActor *target = cro_target_Battle_target_082390(targets, 0);
    unsigned first = Byte(cro_target_Battle_stat_0903c4(source, 16));
    unsigned second = Byte(cro_target_Battle_stat_0903c4(target, 16));
    if (cro_target_Battle_unswappable_0b2e20(first) || cro_target_Battle_unswappable_0b2e20(second)) {
        cro_target_Battle_notice_08671c(state->messages, 125, 81, 0xffff0000);
        return;
    }
    unsigned source_slot = source->slot, target_slot = target->slot;
    field<Byte>(field<void *>(state, 3516), 5) |= 1;
    cro_target_Battle_message_086d44(state->messages, 98, source_slot, target_slot, second, first);
    cro_target_Battle_notice_08671c(state->messages, 126, 678, source_slot, 0xffff0000);
    unsigned *queue = &field<unsigned>(state, 7460);
    unsigned saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventarg_08626c(15, first);
    cro_target_Battle_eventarg_08626c(16, second);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    __nop(); __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventarg_08626c(15, second);
    cro_target_Battle_eventarg_08626c(16, first);
    cro_target_Battle_eventrun_0707f4(state, 166);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    cro_target_Battle_setability_08bc88(source, second);
    cro_target_Battle_setability_08bc88(target, first);
    cro_target_Battle_exchange_082704(source, target);
    source_slot = source->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, source_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    target_slot = target->slot;
    saved = cro_target_Battle_savequeue_085184(queue);
    __nop();
    cro_target_Battle_eventbegin_08633c();
    cro_target_Battle_eventarg_08626c(2, target_slot);
    cro_target_Battle_eventrun_0707f4(state, 167);
    __nop(); __nop();
    cro_target_Battle_eventend_0861c4();
    *queue = saved;
    if (!cro_target_Battle_condition_0907fc(source, 16)) {
        if (first == 103) {
            cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            __nop(); __nop();
        } else {
            if (second == 82)
                cro_target_Battle_abilityeffect_0866a0(state, source, 7);
            if (first == 127)
                cro_target_Battle_abilitychanged_082608(state, source);
        }
    }
    if (!cro_target_Battle_condition_0907fc(target, 16)) {
        if (second == 103)
            cro_target_Battle_abilityeffect_0866a0(state, target, 7);
        else {
            if (first == 82)
                cro_target_Battle_abilityeffect_0866a0(state, target, 7);
            if (second == 127)
                cro_target_Battle_abilitychanged_082608(state, target);
        }
    }
}

extern "C" int battle_capture_report_move_restriction(ValidationState *incoming_state, ValidationActor *incoming_source, const ValidationMove *incoming_move, unsigned incoming_skipPP, float incoming_targetBits, const unsigned *incoming_options)
{
    ValidationState *state = incoming_state;
    __schedule_barrier();
    ValidationActor *source = incoming_source;
    __schedule_barrier();
    const ValidationMove *move = incoming_move;
    __schedule_barrier();
    unsigned skip_pp = incoming_skipPP;
    __schedule_barrier();
    float target_bits = incoming_targetBits;
    __schedule_barrier();
    const unsigned *options = incoming_options;
    __schedule_barrier();

    unsigned category = move->report_variant != 0;
    unsigned restriction = cro_target_Battle_restriction_025b58(state, source, move, skip_pp, target_bits, options);
    unsigned status = cro_target_Battle_status_07ff34(source);
    if (restriction) {
        cro_target_Battle_failure_08445c(state, source, move->id, category, restriction);
        return 1;
    }
    if (status == 2) {
        cro_target_Battle_statusfailure_084998(state, source, move->id, category, 2);
        unsigned group = cro_target_Battle_group_085fd0(&field<Byte>(state, 4192), source->slot);
        if (group != 4) {
            cro_target_Battle_message_086d44(state->messages, 101, group, 42);
            __nop(); __nop();
        }
    } else if (status == 3 && cro_target_Battle_moveflag_0001f0(move->id, 10)) {
        cro_target_Battle_clearstatus_07cb1c(state, source, status, 0);
        cro_target_Battle_notice_08671c(state->messages, 126, 404, source->slot, move->id, 0xffff0000);
    }
    return 0;
}


extern "C" void battle_stage_select_scored_candidate(ValidationCandidateWorker *incoming_worker)
{
    ValidationCandidateWorker *worker = incoming_worker;
    __schedule_barrier();

    unsigned mode = field<Byte>(worker->formation, 2660);
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!first && worker->scores[group][move] <= best) {
                if (worker->scores[group][move] == best)
                    ++tied;
            } else {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}

extern "C" void battle_schedule_select_scored_candidate(ValidationCandidateWorker *worker)
{
    unsigned mode = field<Byte>(worker->formation, 2660);
    __schedule_barrier();
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!first && worker->scores[group][move] <= best) {
                if (worker->scores[group][move] == best)
                    ++tied;
            } else {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}


extern "C" void battle_sequence_body_select_scored_candidate(ValidationCandidateWorker *incoming_worker)
{
    ValidationCandidateWorker *worker = incoming_worker;
    __schedule_barrier();

    unsigned mode = field<Byte>(worker->formation, 2660);
    __schedule_barrier();
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!first && worker->scores[group][move] <= best) {
                if (worker->scores[group][move] == best)
                    ++tied;
            } else {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}


extern "C" void battle_branch_order_select_scored_candidate(ValidationCandidateWorker *worker)
{
    unsigned mode = field<Byte>(worker->formation, 2660);
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!(!first && worker->scores[group][move] <= best)) {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            } else {
                if (worker->scores[group][move] == best)
                    ++tied;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}


extern "C" void battle_volatile_view_select_scored_candidate(volatile ValidationCandidateWorker *worker)
{
    unsigned mode = field<Byte>(worker->formation, 2660);
    bool first = true;
    int best = 100;
    unsigned tied = 0;
    for (unsigned group = 0; group < 4; ++group) {
        for (unsigned move = 0; move < 4; ++move) {
            if (worker->statuses[group][move])
                continue;
            if (cro_target_Battle_relation_089728(mode, worker->source_group, Byte(group)) &&
                worker->scores[group][move] < 100) {
                worker->statuses[group][move] = 2;
                continue;
            }
            if (!first && worker->scores[group][move] <= best) {
                if (worker->scores[group][move] == best)
                    ++tied;
            } else {
                first = false;
                best = worker->scores[group][move];
                tied = 1;
            }
        }
    }
    if (tied) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, tied);
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned move = 0; move < 4; ++move) {
                if (worker->statuses[group][move] || worker->scores[group][move] != best)
                    continue;
                if (choice) {
                    --choice;
                    continue;
                }
                unsigned selected_group = Byte(group);
                unsigned source_group = worker->source_group;
                unsigned selected_move = Byte(move);
                unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected_move);
                if (id) {
                    unsigned current_mode = field<Byte>(worker->formation, 2660);
                    unsigned kind = Byte(cro_target_Battle_moveparameter_000388(id, 27));
                    bool related = cro_target_Battle_relation_089728(current_mode, selected_group, source_group) != 0;
                    if (kind == 7 || (kind == 1 && !related)) {
                        selected_group = source_group;
                    } else if (kind == 2 && !related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != position ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != source_group && alternate != 4)
                            selected_group = alternate;
                    } else if (kind == 3 && related) {
                        unsigned position = cro_target_Battle_position_031138(current_mode, source_group);
                        unsigned opposite = cro_target_Battle_opposite_07c660(worker->formation, position);
                        unsigned alternate_mode = field<Byte>(worker->formation, 2660);
                        unsigned alternate = 4;
                        int alternate_score = 0;
                        bool found = false;
                        for (unsigned candidate = 0; candidate < 4; ++candidate) {
                            if (worker->statuses[candidate][selected_move] == 1 ||
                                cro_target_Battle_position_031138(alternate_mode, Byte(candidate)) != opposite ||
                                Byte(candidate) == source_group)
                                continue;
                            if (!found || worker->scores[candidate][selected_move] > alternate_score) {
                                found = true;
                                alternate = Byte(candidate);
                                alternate_score = worker->scores[candidate][selected_move];
                            }
                        }
                        if (alternate != 4)
                            selected_group = alternate;
                    }
                }
                worker->selected_group = selected_group;
                worker->selected_move = move;
                worker->selected_score = worker->scores[group][move];
                worker->complete = 1;
                return;
            }
        }
        return;
    }
    Byte fallback[4];
    unsigned count = 0;
    unsigned move_count = field<Byte>(worker->actor, 568);
    for (unsigned move = 0; move < move_count; ++move) {
        if (worker->enabled_moves[move])
            fallback[count++] = Byte(move);
    }
    if (count) {
        unsigned choice = cro_target_Battle_random_0001c8(worker->random, count);
        worker->selected_score = 100;
        unsigned selected = fallback[choice];
        worker->selected_move = selected;
        unsigned id = cro_target_Battle_participantmove_091068(worker->actor, selected);
        unsigned scratch[12];
        worker->selected_group = cro_target_Battle_selecttarget_090a10(worker->formation, worker->source,
            worker->actor, id, scratch);
        worker->complete = 1;
    } else {
        worker->complete = 0;
    }
}
