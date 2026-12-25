#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
struct TargetEventParticipant { Byte reserved[25]; Byte slot; };
struct TargetEventFormation { Byte reserved[2660]; Byte mode; Byte other[25]; Byte slot; };
struct TargetEventOutput { unsigned position, reserved; };
struct TargetEventContext {
    void *owner;
    TargetEventFormation *formation;
    void *participants;
    TargetEventOutput *messages;
};
struct TargetEventMove {
    unsigned short id;
    Byte reserved_002[4];
    Byte kind;
    Byte unknown[11];
    Byte report_variant;
    Byte reserved_013;
    unsigned flags;
};
struct TargetEventList {
    TargetEventParticipant *participants[4];
    unsigned short primary_values[4], secondary_values[4];
    Byte flags[4];
    unsigned short sort_keys[4];
    Byte count, peak_count, cursor, alternate_count;
};
struct TargetEventCursor { unsigned position; };
struct TargetEventIterator { Byte side, position, exhausted; };
struct TargetEventRecord {
    TargetEventParticipant *participant;
    unsigned action[3];
    Byte unknown, consumed, reserved[2];
};
struct TargetEventRecords {
    Byte reserved[3644];
    volatile Byte count;
    Byte unknown[47];
    TargetEventRecord records[25];
};

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_reportmessageoverflow_0001b8(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_beginqueryevent_08633c();
extern "C" void cro_target_Battle_endqueryevent_0861c4();
extern "C" void cro_target_Battle_insertqueryargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_insertqueryzero_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_insertqueryone_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_dispatchqueryevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_appendqueuedmessage_08671c(TargetEventOutput *, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_appendformatmessage_086d44(TargetEventOutput *, unsigned, ...);
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" unsigned cro_target_Battle_geteventcursor_085184(TargetEventCursor *);
extern "C" void cro_target_Battle_rewindtargetlist_085b8c(TargetEventList *);
extern "C" TargetEventParticipant *cro_target_Battle_nexttargetlistentry_085b68(TargetEventList *);
extern "C" TargetEventParticipant *cro_target_Battle_getdispatchtarget_082390(const TargetEventList *, unsigned);
extern "C" void cro_target_Battle_removedispatchtarget_07f41c(TargetEventList *, TargetEventParticipant *);
extern "C" unsigned cro_target_Battle_targetsfilteredout_07efe0(const TargetEventList *);
extern "C" unsigned cro_target_Battle_checkparticipantkind_086788(TargetEventParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_getslotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_shareformationside_092144(TargetEventFormation *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getrecordedslot_085fd0(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkparticipantnotice_0915e4(TargetEventParticipant *);
extern "C" unsigned cro_target_Battle_prepareparticipantnotice_01722c(TargetEventContext *, TargetEventParticipant *, TargetEventList *, const TargetEventMove *, Byte *, Byte *);
extern "C" unsigned cro_target_Battle_validateparticipanttarget_016234(TargetEventContext *, TargetEventParticipant *, TargetEventParticipant *, const TargetEventMove *, Byte *);
extern "C" void cro_target_Battle_marktargetresult_0830bc(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_filterdamage_07f00c(TargetEventContext *, const TargetEventMove *, TargetEventParticipant *, TargetEventList *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_islistedcommand_0b2c70(unsigned);
extern "C" unsigned cro_target_Battle_checktargetpair_081054(TargetEventContext *, TargetEventParticipant *, TargetEventParticipant *);
extern "C" unsigned cro_target_Battle_readtargetkind_085530(TargetEventParticipant *);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" TargetEventParticipant *cro_target_Battle_findparticipant_0887e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_unavailableparticipant_091660(TargetEventParticipant *);

// CRO file offset 0x1a53c. Dispatch a participant move notice and its follow-up event.
extern "C" unsigned battle_dispatch_participant_move_notice(TargetEventContext *context, TargetEventParticipant *actor, unsigned message, TargetEventList *targets, const TargetEventMove *move)
{
    Byte notice_slot = 31;
    Byte suppressed = 0;
    TargetEventCursor *cursor = &cro::field<TargetEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    unsigned result = cro_target_Battle_prepareparticipantnotice_01722c(context, actor, targets, move, &notice_slot, &suppressed);
    if (result) {
        unsigned selected = cro::field<Byte>(context, 3643);
        if (targets->count) {
            TargetEventParticipant *target = cro_target_Battle_getdispatchtarget_082390(targets, 0);
            if (!target)
                cro_target_Battle_reportmessageoverflow_0001b8(0, 0, 0);
            selected = cro_target_Battle_getrecordedslot_085fd0(&cro::field<Byte>(context, 4192), target->slot);
        }
        cro_target_Battle_appendformatmessage_086d44(context->messages, 70, message, selected, move->id, 0, 0, move->report_variant);
        cursor->position = saved;
        saved = cro_target_Battle_geteventcursor_085184(cursor);
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 180);
        __nop();
        __nop();
        cro_target_Battle_endqueryevent_0861c4();
        cursor->position = saved;
        if (cro_target_Battle_checkparticipantnotice_0915e4(actor))
            cro_target_Battle_appendformatmessage_086d44(context->messages, 71, actor->slot, 1);
        if (notice_slot != 31)
            cro_target_Battle_appendformatmessage_086d44(context->messages, 71, notice_slot, 1);
    } else {
        cursor->position = saved;
        if (!suppressed)
            cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 81, 0xffff0000u);
    }
    return result;
}

// CRO file offset 0x1cd6c. Validate each target, emit rejection notices, and update the target result.
extern "C" void battle_validate_participant_move_targets(TargetEventContext *context, const TargetEventMove *move, TargetEventParticipant *actor, TargetEventList *targets, void *result)
{
    if (!targets->count)
        return;
    if (targets->peak_count == 1 && cro_target_Battle_getdispatchtarget_082390(targets, 0) == actor)
        return;
    cro_target_Battle_rewindtargetlist_085b8c(targets);
    const unsigned terminator = 0xffff0000u;
    Byte status;
    while (TargetEventParticipant *target = cro_target_Battle_nexttargetlistentry_085b68(targets)) {
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
        cro_target_Battle_insertqueryargument_08626c(4, target->slot);
        cro_target_Battle_insertqueryargument_08626c(18, move->id);
        cro_target_Battle_insertqueryone_085a98(87, 0);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 33);
        if (cro_target_Battle_readcommandargument_085a08(87)) {
            cro_target_Battle_endqueryevent_0861c4();
            __nop();
            __nop();
            continue;
        }
        cro_target_Battle_endqueryevent_0861c4();
        if (cro_target_Battle_validateparticipanttarget_016234(context, actor, target, move, &status))
            continue;
        cro_target_Battle_removedispatchtarget_07f41c(targets, target);
        unsigned slot = target->slot;
        if (status) {
            unsigned group = cro_target_Battle_getslotgroup_08926c(slot);
            cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 239, slot, group, terminator);
            cro_target_Battle_appendformatmessage_086d44(context->messages, 112, slot, 0);
            __nop();
            __nop();
        } else {
            cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 284, slot, terminator);
            __nop();
            __nop();
        }
    }
    if (result && cro_target_Battle_targetsfilteredout_07efe0(targets))
        cro_target_Battle_marktargetresult_0830bc(result, actor->slot, 1);
}

// CRO file offset 0x2415c. Filter effects prevented by a participant's status and move flags.
extern "C" void battle_filter_participant_status_targets(TargetEventContext *context, const TargetEventMove *move, TargetEventParticipant *actor, TargetEventList *targets, unsigned selection)
{
    cro_target_Battle_filterdamage_07f00c(context, move, actor, targets, selection, 55, 1);
    cro_target_Battle_filterdamage_07f00c(context, move, actor, targets, selection, 56, 0);
    cro_target_Battle_rewindtargetlist_085b8c(targets);
    const unsigned move_a = 335;
    const unsigned terminator = 0xffff0000u;
    const unsigned move_b = move_a - 6;
    while (TargetEventParticipant *target = cro_target_Battle_nexttargetlistentry_085b68(targets)) {
        bool blocked = false;
        if (cro_target_Battle_checkparticipantkind_086788(target, 11) &&
            cro_target_Battle_islistedcommand_0b2c70(move->id))
            blocked = true;
        if (!blocked && cro_target_Battle_checkparticipantkind_086788(target, 7)) {
            const unsigned id = move->id;
            if (id == move_a || id == 212)
                blocked = true;
        }
        if (!blocked && cro_target_Battle_checkparticipantkind_086788(target, 14) && move->id == move_b)
            blocked = true;
        if (!blocked) {
            const unsigned actor_slot = actor->slot;
            const unsigned target_slot = target->slot;
            if (!cro_target_Battle_checkparticipantkind_086788(target, 16))
                continue;
            if (!(move->flags & 8))
                continue;
            if (cro_target_Battle_shareformationside_092144(context->formation, actor_slot, target_slot))
                continue;
        }
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 280, target->slot, terminator);
        cro_target_Battle_removedispatchtarget_07f41c(targets, target);
        __nop();
        __nop();
    }
}

extern "C" void cro_target_Battle_prepareslot_082824(TargetEventParticipant *);
extern "C" void cro_target_Battle_clearoldstatusevents_0bb7d0(TargetEventParticipant *);
extern "C" void cro_target_Battle_clearparticipantbinding_0b42e8(TargetEventParticipant *);
extern "C" void cro_target_Battle_clearparticipantflags_0be4e4(TargetEventParticipant *);
extern "C" void cro_target_Battle_prepareparticipantreset_082eac(TargetEventContext *, TargetEventParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_beginentrytargets_080878(TargetEventContext *, TargetEventIterator *);
extern "C" unsigned cro_target_Battle_nextentrytarget_080764(TargetEventContext *, TargetEventIterator *, TargetEventParticipant **);
extern "C" void cro_target_Battle_cleartargetrelation_08ae2c(TargetEventParticipant *, unsigned);
extern "C" void cro_target_Battle_clearqueuedrelation_08b2fc(void *, unsigned);
extern "C" unsigned cro_target_Battle_rosterpending_08140c(TargetEventContext *);
extern "C" unsigned cro_target_Battle_skipformation_08058c(unsigned);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(TargetEventParticipant *, unsigned);
extern "C" void cro_target_Battle_processeventtargets_082608(TargetEventContext *, TargetEventParticipant *);

// CRO file offset 0x227fc. Clear a participant and its relationships in the active roster.
extern "C" void battle_reset_participant_roster_relations(TargetEventContext *context, TargetEventParticipant *participant)
{
    unsigned slot = participant->slot;
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryzero_08593c(2, participant->slot);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 194);
    cro_target_Battle_endqueryevent_0861c4();
    cro_target_Battle_prepareparticipantreset_082eac(context, participant, 1, 1);
    cro_target_Battle_prepareslot_082824(participant);
    cro_target_Battle_clearoldstatusevents_0bb7d0(participant);
    cro_target_Battle_clearparticipantbinding_0b42e8(participant);
    cro_target_Battle_clearparticipantflags_0be4e4(participant);
    TargetEventParticipant *target;
    TargetEventIterator cursor;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &target)) {
        cro_target_Battle_cleartargetrelation_08ae2c(target, slot);
        cro_target_Battle_appendformatmessage_086d44(context->messages, 51, target->slot, slot);
        __nop();
        __nop();
    }
    cro_target_Battle_clearqueuedrelation_08b2fc(cro::field<void *>(context, 28), slot);
    cro_target_Battle_appendformatmessage_086d44(context->messages, 42, slot);
    if (cro_target_Battle_rosterpending_08140c(context) && cro_target_Battle_skipformation_08058c(context->formation->mode))
        return;
    if (static_cast<unsigned short>(cro_target_Battle_readparticipantvalue_0903c4(participant, 17)) == 127)
        cro_target_Battle_processeventtargets_082608(context, participant);
}

// CRO file offset 0x20c34. Filter participants using the target-kind event.
extern "C" void battle_filter_target_kind_event(TargetEventContext *context, void *, TargetEventParticipant *actor, TargetEventList *targets)
{
    cro_target_Battle_rewindtargetlist_085b8c(targets);
    const unsigned terminator = 0xffff0000u;
    const signed char enabled = 1;
    while (TargetEventParticipant *target = cro_target_Battle_nexttargetlistentry_085b68(targets)) {
        if (cro_target_Battle_checktargetpair_081054(context, actor, target))
            continue;
        unsigned kind = cro_target_Battle_readtargetkind_085530(target);
        if (kind == 24)
            continue;
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
        cro_target_Battle_insertqueryargument_08626c(4, target->slot);
        cro_target_Battle_insertqueryargument_08626c(37, kind);
        cro_target_Battle_insertqueryone_085a98(71, 1);
        cro_target_Battle_insertqueryone_085a98(84, enabled);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 184);
        unsigned remove = cro_target_Battle_readcommandargument_085a08(71) != 0;
        signed char notice = cro_target_Battle_readcommandargument_085a08(84) != 0;
        cro_target_Battle_endqueryevent_0861c4();
        if (remove) {
            cro_target_Battle_removedispatchtarget_07f41c(targets, target);
            if (notice) {
                cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 284, target->slot, terminator);
                __nop();
                __nop();
            }
        }
    }
}

struct TargetEventNoticeArgs { unsigned first, second; };
// CRO file offset 0x1801c. Write the move notice with the two trailing event arguments.
extern "C" void battle_write_target_move_notice(TargetEventContext *context, unsigned first, unsigned second, unsigned third, TargetEventNoticeArgs arguments)
{
    cro_target_Battle_appendformatmessage_086d44(context->messages, 70, first, second, third, arguments.first, arguments.second, 0);
}

extern "C" unsigned cro_target_Battle_getparticipantpriority_08227c(TargetEventContext *, TargetEventParticipant *, unsigned);
// CRO file offset 0x18d1c. Count other roster participants with a higher priority.
extern "C" unsigned battle_count_higher_priority_targets(TargetEventContext *context, TargetEventParticipant *actor, unsigned mode)
{
    const unsigned priority = cro_target_Battle_getparticipantpriority_08227c(context, actor, mode);
    const unsigned slot = actor->slot;
    unsigned short count = 0;
    TargetEventParticipant *target;
    TargetEventIterator cursor;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &target)) {
        if (target->slot != slot && cro_target_Battle_getparticipantpriority_08227c(context, target, mode) > priority)
            ++count;
    }
    return count;
}

// CRO file offset 0x196fc. Query the selected participant's condition event.
extern "C" bool battle_check_selected_participant_condition(TargetEventContext *context, unsigned slot)
{
    TargetEventParticipant *participant = cro_target_Battle_findparticipant_0887e8(context->participants, slot);
    if (cro_target_Battle_checkparticipantkind_086788(participant, 7))
        return true;
    if (cro_target_Battle_unavailableparticipant_091660(participant))
        return false;
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_insertqueryone_085a98(87, 0);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 11);
    bool result = cro_target_Battle_readcommandargument_085a08(87) != 0;
    cro_target_Battle_endqueryevent_0861c4();
    __nop();
    __nop();
    return result;
}

// CRO file offset 0x197c8. Check whether all other participant actions were consumed.
extern "C" bool battle_check_other_participant_actions_consumed(TargetEventRecords *records, unsigned slot)
{
    unsigned count = 0, consumed = 0;
    unsigned index = 0;
    if (records->count) {
        do {
            TargetEventRecord *record = &records->records[index];
            if (record->participant->slot != slot) {
                ++count;
                if (record->consumed)
                    ++consumed;
            }
            ++index;
        } while (records->count > index);
    }
    return count == consumed;
}

extern "C" unsigned cro_target_Battle_checkparticipantaction_07f708(unsigned);
extern "C" void *cro_target_Battle_getparticipantaction_043970(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkactionkind_08b798(void *, unsigned);
extern "C" void cro_target_Battle_setactionkind_0bc9c4(unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_getactionvalues_082d58(unsigned, unsigned *, unsigned *);
// CRO file offset 0x199cc. Apply a checked participant action and report the result.
extern "C" bool battle_apply_checked_participant_action(TargetEventContext *context, unsigned slot, unsigned selection, unsigned kind)
{
    if (!cro_target_Battle_checkparticipantaction_07f708(slot)) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return false;
    }
    void *action = cro_target_Battle_getparticipantaction_043970(context->participants, slot, selection);
    if (!cro_target_Battle_checkactionkind_08b798(action, kind))
        return false;
    cro_target_Battle_setactionkind_0bc9c4(slot, selection, kind);
    TargetEventOutput *messages = context->messages;
    unsigned first = 0, second = 0;
    cro_target_Battle_getactionvalues_082d58(kind, &first, &second);
    cro_target_Battle_appendformatmessage_086d44(messages, 60, slot, selection, first, second);
    return true;
}

extern "C" unsigned cro_target_Battle_getnextbattlestate_016c14(TargetEventContext *, unsigned);
extern "C" void *cro_target_Battle_getrootstate_081ea8(void *);
extern "C" void cro_target_Battle_initializebattlephase_081e64(void *);
extern "C" unsigned cro_target_Battle_startbattleturn_08158c(TargetEventContext *, unsigned);
extern "C" void cro_target_Battle_updatebattlephase_081294(TargetEventContext *);
extern "C" unsigned cro_target_Battle_checkbattlephase_081140(TargetEventContext *);

// CRO file offset 0x1e2ac. Initialize or resume the turn state and return the resulting phase.
extern "C" unsigned battle_advance_target_battle_turn(TargetEventContext *context, unsigned command)
{
    Byte &phase = cro::field<Byte>(context, 24);
    phase = 0;
    context->messages->position = 0;
    context->messages->reserved = 0;
    if (!cro::field<Byte>(context, 3640)) {
        cro_target_Battle_initializebattlephase_081e64(cro_target_Battle_getrootstate_081ea8(context->owner));
        cro::field<Byte>(context, 3641) = 0;
        cro::field<Byte>(context, 3640) = 1;
        if (cro_target_Battle_startbattleturn_08158c(context, command)) {
            phase = 4;
            return phase;
        }
        if (phase)
            return phase;
    }
    cro::field<Byte>(context, 3645) = cro_target_Battle_getnextbattlestate_016c14(context, cro::field<Byte>(context, 3645));
    unsigned state = phase;
    if (state == 0 || state == 5 || state == 6 || state == 7) {
        cro_target_Battle_updatebattlephase_081294(context);
        if (!phase && cro_target_Battle_checkbattlephase_081140(context))
            phase = 3;
    }
    return phase;
}

extern "C" TargetEventParticipant *cro_target_Battle_getactiveformationparticipant_08e180(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_applyparticipantcondition_01c37c(TargetEventContext *, TargetEventParticipant *);
// CRO file offset 0x1e43c. Apply the active participant condition and advance the phase.
extern "C" bool battle_apply_active_participant_condition(TargetEventContext *context)
{
    TargetEventParticipant *participant = cro_target_Battle_getactiveformationparticipant_08e180(context->participants, context->formation->slot, 0);
    context->messages->position = 0;
    context->messages->reserved = 0;
    if (!cro_target_Battle_applyparticipantcondition_01c37c(context, participant))
        return false;
    cro_target_Battle_updatebattlephase_081294(context);
    return true;
}

extern "C" unsigned cro_target_Battle_getmoveflag_0001f0(unsigned, unsigned);
// CRO file offset 0x20d88. Query the move's target event with its default flag.
extern "C" bool battle_query_move_target_default_flag(TargetEventContext *context, TargetEventParticipant *actor, TargetEventParticipant *target, unsigned move)
{
    unsigned flag = cro_target_Battle_getmoveflag_0001f0(move, 13);
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
    cro_target_Battle_insertqueryargument_08626c(4, target->slot);
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryone_085a98(87, flag);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 5);
    bool result = cro_target_Battle_readcommandargument_085a08(87) != 0;
    cro_target_Battle_endqueryevent_0861c4();
    return result;
}

// CRO file offset 0x23c78. Query a probability using the source and target slots.
extern "C" bool battle_query_target_event_probability(TargetEventContext *context, unsigned actor, unsigned target, unsigned probability)
{
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(4, target);
    cro_target_Battle_insertqueryargument_08626c(3, actor);
    cro_target_Battle_insertqueryzero_08593c(42, probability);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 200);
    unsigned chance = cro_target_Battle_readcommandargument_085a08(42);
    cro_target_Battle_endqueryevent_0861c4();
    return cro_target_Battle_randomrange_082c00(100) < chance;
}

extern "C" unsigned cro_target_Battle_checkqueuedaction_090838(const unsigned *);
// CRO file offset 0x240a4. Find the matching target record after the previous record.
extern "C" TargetEventRecord *battle_find_following_target_record(TargetEventRecords *state, TargetEventRecord *previous, unsigned slot, unsigned check_action)
{
    unsigned index = 0;
    const unsigned count = state->count;
    while (index < count) {
        TargetEventRecord *record = &state->records[index++];
        if (record == previous)
            break;
    }
    index = static_cast<Byte>(index);
    if (count > index) {
        do {
            if ((!check_action || !cro_target_Battle_checkqueuedaction_090838(state->records[index].action)) &&
                state->records[index].participant->slot == slot)
                return &state->records[index];
            ++index;
        } while (state->count > index);
    }
    return 0;
}

// CRO file offset 0x2498c. Query the participant-specific target event flag.
extern "C" bool battle_query_participant_target_flag(TargetEventContext *context, TargetEventParticipant *participant, unsigned, unsigned kind)
{
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(4, participant->slot);
    cro_target_Battle_insertqueryargument_08626c(102, kind);
    cro_target_Battle_insertqueryone_085a98(87, 1);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 152);
    if (cro_target_Battle_readcommandargument_085a08(87)) {
        cro_target_Battle_endqueryevent_0861c4();
        return true;
    }
    __nop();
    cro_target_Battle_endqueryevent_0861c4();
    return false;
}

// CRO file offset 0x16ec4. Move a queued participant record into the first free slot before it.
extern "C" int battle_reorder_target_event_record(TargetEventRecords *state, TargetEventRecord *record, unsigned start)
{
    int found = -1, free_index = -1;
    const int count = state->count;
    for (int index = start; index < count; ++index) {
        if (&state->records[index] == record) {
            found = index;
            break;
        }
    }
    for (int index = start; index < count; ++index) {
        if (!state->records[index].consumed) {
            free_index = index;
            break;
        }
    }
    if (found < 0 || free_index < 0 || found <= free_index)
        return -1;
    TargetEventRecord *scratch = &cro::field<TargetEventRecord>(state, 4172);
    *scratch = *record;
    for (int index = found; index > free_index; --index)
        state->records[index] = state->records[index - 1];
    state->records[free_index] = *scratch;
    return free_index;
}

struct TargetEventCandidate { unsigned words[4]; };
struct TargetEventRoster { void *participants[6]; Byte count; };
struct TargetEventCandidateParameters { unsigned flags; TargetEventCandidate *candidates; };
extern "C" void cro_target_Battle_preparetargetcandidates_02a9b0(TargetEventCandidate *, void *, void *, TargetEventRoster *, unsigned);
extern "C" void *cro_target_Battle_getrosterslot_08e194(TargetEventRoster *, unsigned);
extern "C" void cro_target_Battle_evaluatetargetcandidate_02b564(void *, unsigned, void *, unsigned, TargetEventCandidate *);
// CRO file offset 0x2cd84. Prepare and evaluate the available target candidates.
extern "C" bool battle_evaluate_available_target_candidates(void *context, unsigned selection, TargetEventContext *owner, TargetEventRoster *roster, TargetEventCandidateParameters parameters)
{
    cro_target_Battle_preparetargetcandidates_02a9b0(parameters.candidates,
        cro::field<void *>(owner->formation, 2604), owner->formation, roster, parameters.flags);
    const unsigned count = roster->count;
    for (unsigned index = 0; index < count; ++index) {
        TargetEventCandidate *candidate = &parameters.candidates[index];
        if (candidate->words[0]) {
            void *participant = cro_target_Battle_getrosterslot_08e194(roster, static_cast<Byte>(index));
            cro_target_Battle_evaluatetargetcandidate_02b564(context, selection, participant, parameters.flags, candidate);
        }
    }
    #pragma unroll(1)
    for (unsigned index = 0; index < 6; index += 2) {
        if (parameters.candidates[index].words[0] || parameters.candidates[index + 1].words[0])
            return true;
    }
    return false;
}

extern "C" unsigned cro_target_Battle_classifyparticipantselection_041fd8(TargetEventFormation *, void *, const void *, const unsigned short *, Byte *);
extern "C" unsigned cro_target_Battle_selectotherformation_05daa0(TargetEventFormation *, void *, Byte *);
// CRO file offset 0x5da4c. Select a participant through the current formation's selection path.
extern "C" unsigned battle_select_target_formation_participant(TargetEventContext *context, Byte *result)
{
    if (context->formation->mode == 2)
        return cro_target_Battle_selectotherformation_05daa0(context->formation, &cro::field<Byte>(context, 3576), result);
    return cro_target_Battle_classifyparticipantselection_041fd8(context->formation, context->participants,
        &cro::field<Byte>(context, 3236), &cro::field<unsigned short>(context, 3540), result);
}


extern "C" unsigned battle_stage_dispatch_participant_move_notice(TargetEventContext *incoming_context, TargetEventParticipant *incoming_actor, unsigned incoming_message, TargetEventList *incoming_targets, const TargetEventMove *incoming_move)
{
    TargetEventContext *context = incoming_context;
    TargetEventParticipant *actor = incoming_actor;
    unsigned message = incoming_message;
    TargetEventList *targets = incoming_targets;
    const TargetEventMove *move = incoming_move;
    __schedule_barrier();

    Byte notice_slot = 31;
    Byte suppressed = 0;
    TargetEventCursor *cursor = &cro::field<TargetEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    unsigned result = cro_target_Battle_prepareparticipantnotice_01722c(context, actor, targets, move, &notice_slot, &suppressed);
    if (result) {
        unsigned selected = cro::field<Byte>(context, 3643);
        if (targets->count) {
            TargetEventParticipant *target = cro_target_Battle_getdispatchtarget_082390(targets, 0);
            if (!target)
                cro_target_Battle_reportmessageoverflow_0001b8(0, 0, 0);
            selected = cro_target_Battle_getrecordedslot_085fd0(&cro::field<Byte>(context, 4192), target->slot);
        }
        cro_target_Battle_appendformatmessage_086d44(context->messages, 70, message, selected, move->id, 0, 0, move->report_variant);
        cursor->position = saved;
        saved = cro_target_Battle_geteventcursor_085184(cursor);
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 180);
        __nop();
        __nop();
        cro_target_Battle_endqueryevent_0861c4();
        cursor->position = saved;
        if (cro_target_Battle_checkparticipantnotice_0915e4(actor))
            cro_target_Battle_appendformatmessage_086d44(context->messages, 71, actor->slot, 1);
        if (notice_slot != 31)
            cro_target_Battle_appendformatmessage_086d44(context->messages, 71, notice_slot, 1);
    } else {
        cursor->position = saved;
        if (!suppressed)
            cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 81, 0xffff0000u);
    }
    return result;
}

extern "C" void battle_stage_filter_participant_status_targets(TargetEventContext *incoming_context, const TargetEventMove *incoming_move, TargetEventParticipant *incoming_actor, TargetEventList *incoming_targets, unsigned incoming_selection)
{
    TargetEventContext *context = incoming_context;
    const TargetEventMove *move = incoming_move;
    TargetEventParticipant *actor = incoming_actor;
    TargetEventList *targets = incoming_targets;
    unsigned selection = incoming_selection;
    __schedule_barrier();

    cro_target_Battle_filterdamage_07f00c(context, move, actor, targets, selection, 55, 1);
    cro_target_Battle_filterdamage_07f00c(context, move, actor, targets, selection, 56, 0);
    cro_target_Battle_rewindtargetlist_085b8c(targets);
    const unsigned move_a = 335;
    const unsigned terminator = 0xffff0000u;
    const unsigned move_b = move_a - 6;
    while (TargetEventParticipant *target = cro_target_Battle_nexttargetlistentry_085b68(targets)) {
        bool blocked = false;
        if (cro_target_Battle_checkparticipantkind_086788(target, 11) &&
            cro_target_Battle_islistedcommand_0b2c70(move->id))
            blocked = true;
        if (!blocked && cro_target_Battle_checkparticipantkind_086788(target, 7)) {
            const unsigned id = move->id;
            if (id == move_a || id == 212)
                blocked = true;
        }
        if (!blocked && cro_target_Battle_checkparticipantkind_086788(target, 14) && move->id == move_b)
            blocked = true;
        if (!blocked) {
            const unsigned actor_slot = actor->slot;
            const unsigned target_slot = target->slot;
            if (!cro_target_Battle_checkparticipantkind_086788(target, 16))
                continue;
            if (!(move->flags & 8))
                continue;
            if (cro_target_Battle_shareformationside_092144(context->formation, actor_slot, target_slot))
                continue;
        }
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 280, target->slot, terminator);
        cro_target_Battle_removedispatchtarget_07f41c(targets, target);
        __nop();
        __nop();
    }
}

extern "C" unsigned battle_stage_count_higher_priority_targets(TargetEventContext *incoming_context, TargetEventParticipant *incoming_actor, unsigned incoming_mode)
{
    TargetEventContext *context = incoming_context;
    TargetEventParticipant *actor = incoming_actor;
    unsigned mode = incoming_mode;
    __schedule_barrier();

    const unsigned priority = cro_target_Battle_getparticipantpriority_08227c(context, actor, mode);
    const unsigned slot = actor->slot;
    unsigned short count = 0;
    TargetEventParticipant *target;
    TargetEventIterator cursor;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &target)) {
        if (target->slot != slot && cro_target_Battle_getparticipantpriority_08227c(context, target, mode) > priority)
            ++count;
    }
    return count;
}

extern "C" bool battle_stage_query_move_target_default_flag(TargetEventContext *incoming_context, TargetEventParticipant *incoming_actor, TargetEventParticipant *incoming_target, unsigned incoming_move)
{
    TargetEventParticipant *actor = incoming_actor;
    TargetEventContext *context = incoming_context;
    TargetEventParticipant *target = incoming_target;
    unsigned move = incoming_move;
    __schedule_barrier();

    unsigned flag = cro_target_Battle_getmoveflag_0001f0(move, 13);
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(3, actor->slot);
    cro_target_Battle_insertqueryargument_08626c(4, target->slot);
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryone_085a98(87, flag);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 5);
    bool result = cro_target_Battle_readcommandargument_085a08(87) != 0;
    cro_target_Battle_endqueryevent_0861c4();
    return result;
}

extern "C" bool battle_stage_check_selected_participant_condition(TargetEventContext *incoming_context, unsigned incoming_slot)
{
    TargetEventContext *context = incoming_context;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    TargetEventParticipant *participant = cro_target_Battle_findparticipant_0887e8(context->participants, slot);
    if (cro_target_Battle_checkparticipantkind_086788(participant, 7))
        return true;
    if (cro_target_Battle_unavailableparticipant_091660(participant))
        return false;
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
    cro_target_Battle_insertqueryone_085a98(87, 0);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 11);
    bool result = cro_target_Battle_readcommandargument_085a08(87) != 0;
    cro_target_Battle_endqueryevent_0861c4();
    __nop();
    __nop();
    return result;
}

extern "C" int battle_schedule_reorder_target_event_record(TargetEventRecords *state, TargetEventRecord *record, unsigned start)
{
    int found = -1, free_index = -1;
    __schedule_barrier();
    const int count = state->count;
    for (int index = start; index < count; ++index) {
        if (&state->records[index] == record) {
            found = index;
            break;
        }
    }
    for (int index = start; index < count; ++index) {
        if (!state->records[index].consumed) {
            free_index = index;
            break;
        }
    }
    if (found < 0 || free_index < 0 || found <= free_index)
        return -1;
    TargetEventRecord *scratch = &cro::field<TargetEventRecord>(state, 4172);
    *scratch = *record;
    for (int index = found; index > free_index; --index)
        state->records[index] = state->records[index - 1];
    state->records[free_index] = *scratch;
    return free_index;
}


extern "C" unsigned battle_schedule_count_higher_priority_targets(TargetEventContext *incoming_context, TargetEventParticipant *incoming_actor, unsigned incoming_mode)
{
    unsigned mode = incoming_mode;
    TargetEventParticipant *actor = incoming_actor;
    TargetEventContext *context = incoming_context;
    __schedule_barrier();

    const unsigned priority = cro_target_Battle_getparticipantpriority_08227c(context, actor, mode);
    const unsigned slot = actor->slot;
    unsigned short count = 0;
    TargetEventParticipant *target;
    TargetEventIterator cursor;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &target)) {
        if (target->slot != slot && cro_target_Battle_getparticipantpriority_08227c(context, target, mode) > priority)
            ++count;
    }
    return count;
}

extern "C" bool battle_sequence_query_target_event_probability(TargetEventContext *incoming_context, unsigned incoming_actor, unsigned incoming_target, unsigned incoming_probability)
{
    unsigned actor = incoming_actor;
    __schedule_barrier();
    TargetEventContext *context = incoming_context;
    __schedule_barrier();
    unsigned target = incoming_target;
    __schedule_barrier();
    unsigned probability = incoming_probability;
    __schedule_barrier();

    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(4, target);
    cro_target_Battle_insertqueryargument_08626c(3, actor);
    cro_target_Battle_insertqueryzero_08593c(42, probability);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 200);
    unsigned chance = cro_target_Battle_readcommandargument_085a08(42);
    cro_target_Battle_endqueryevent_0861c4();
    return cro_target_Battle_randomrange_082c00(100) < chance;
}


extern "C" unsigned battle_field_order_count_higher_priority_targets(TargetEventContext *context, TargetEventParticipant *actor, unsigned mode)
{
    const unsigned priority = cro_target_Battle_getparticipantpriority_08227c(context, actor, mode);
    const unsigned slot = actor->slot;
    __schedule_barrier();
    unsigned short count = 0;
    TargetEventParticipant *target;
    TargetEventIterator cursor;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &target)) {
        if (target->slot != slot && cro_target_Battle_getparticipantpriority_08227c(context, target, mode) > priority)
            ++count;
    }
    return count;
}
