#include "../../../leaf_fields.hpp"

// Participant and command layouts shared by the source-effect callbacks.
struct EffectParticipant {
    unsigned char reserved[12];
    unsigned short species;
    unsigned char unknown[4];
    unsigned short status;
    unsigned char other[5];
    unsigned char slot;
    unsigned char remaining[543];
    unsigned char form;
};
struct EffectContext {
    void *state;
    void *battle;
};
struct EffectCommand {
    unsigned flags;
    unsigned char kind, slot, value, reserved;
    unsigned char arguments[8];
    unsigned char message[8];
};
struct EffectCursor { unsigned char side, position, exhausted; };
struct EffectSourceCondition {
    unsigned unknown[3];
    EffectParticipant *participant;
    unsigned condition;
};
struct EffectRoster {
    unsigned char padding[3644];
    unsigned char count;
    unsigned char unknown[35];
    EffectSourceCondition entries[25];
};
extern "C" EffectParticipant *cro_target_Battle_findparticipant_090034(void *, unsigned);
extern "C" unsigned cro_target_Battle_checktargeteffect_0907fc(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readparticipantvalue_0903c4(EffectParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" unsigned cro_target_Battle_setcommandargument_080b94(unsigned, unsigned);
extern "C" void cro_target_Battle_dispatchslotevent_087c00(void *, unsigned, unsigned);
extern "C" EffectCommand *cro_target_Battle_allocatestagecommand_0855a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_submitstagecommand_07ac90(void *, EffectCommand *);
extern "C" void cro_target_Battle_initializestagemessage_07d70c(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_appendstagemessageargument_07d678(void *, unsigned);
extern "C" unsigned cro_target_Battle_isfieldnoticeeligible_05eb70(void *);
extern "C" unsigned cro_target_Battle_getnoticevalue_0914b8(unsigned, unsigned);
extern "C" void cro_target_Battle_beginentrytargets_080878(EffectContext *, EffectCursor *);
extern "C" unsigned cro_target_Battle_nextentrytarget_080764(EffectContext *, EffectCursor *, EffectParticipant **);
extern "C" unsigned cro_target_Battle_shareformationside_092144(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getfieldmode_0dde58(void *);
extern "C" void cro_target_Battle_packtarget_07a8ec(unsigned long long *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_unavailable_091660(EffectParticipant *);
extern "C" unsigned cro_target_Battle_checkcondition_090838(unsigned *);
extern "C" unsigned cro_target_Battle_matchspeciesstatus_069880(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkselector_07f718(unsigned);
extern "C" unsigned cro_target_Battle_checkcontext_082014(void *, unsigned);
extern "C" unsigned cro_target_Battle_matchstate_082d6c(unsigned, unsigned);

// CRO file offset 0x5e2c0. End the selected slot effect.
extern "C" void battle_end_selected_slot_effect(void *context, unsigned slot, unsigned effect)
{
    if (!cro_target_Battle_checktargeteffect_0907fc(cro_target_Battle_findparticipant_090034(context, slot), effect))
        return;
    cro_target_Battle_dispatchslotevent_087c00(context, 1, slot);
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 10, slot);
    const unsigned char enabled = 1;
    __schedule_barrier();
    command->slot = slot;
    command->kind = effect;
    cro::field<unsigned char>(command, 17) = enabled;
    cro_target_Battle_submitstagecommand_07ac90(context, command);
    cro_target_Battle_dispatchslotevent_087c00(context, 2, slot);
}

// CRO file offset 0x5e404. Queue a field notice for the selected slot.
extern "C" void battle_queue_selected_field_notice(void *context, unsigned slot, unsigned kind, unsigned status, unsigned suppress)
{
    if (cro_target_Battle_readcommandargument_085a08(2) != slot)
        return;
    unsigned char message = 5, detail = 0;
    if (status && cro_target_Battle_findparticipant_090034(context, slot)->status == status &&
        cro_target_Battle_isfieldnoticeeligible_05eb70(context)) {
        detail = cro_target_Battle_getnoticevalue_0914b8(status, 3);
        message = detail + 5;
    }
    if (suppress)
        message = 255;
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 33, slot);
    unsigned flags = command->flags;
    command->kind = kind;
    command->slot = message;
    command->value = detail;
    command->flags = flags | 0x800000;
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0x5e4c4. Submit the selected source-target command.
extern "C" void battle_submit_selected_source_target(void *context, unsigned slot, unsigned short kind, const unsigned long long *target, unsigned selector)
{
    if (cro_target_Battle_readcommandargument_085a08(4) != slot ||
        cro_target_Battle_readcommandargument_085a08(75) ||
        !cro_target_Battle_readcommandargument_085a08(97))
        return;
    if (!cro_target_Battle_checkselector_07f718(selector) &&
        !cro_target_Battle_checkcontext_082014(context, 1))
        return;
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 11, slot);
    command->flags |= 0x800000;
    cro::field<unsigned short>(command, 4) = kind;
    cro::field<unsigned long long>(command, 8) = *target;
    cro::field<unsigned char>(command, 16) = 1;
    cro::field<unsigned char>(command, 17) &= ~1;
    cro::field<unsigned char>(command, 20) = cro_target_Battle_readcommandargument_085a08(3);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0x5e37c. Collect participants on the opposing side.
extern "C" unsigned battle_collect_opposing_effect_slots(EffectContext *context, unsigned source, unsigned char *slots)
{
    EffectParticipant *participant;
    EffectCursor cursor;
    unsigned char count = 0;
    cro_target_Battle_beginentrytargets_080878(context, &cursor);
    while (cro_target_Battle_nextentrytarget_080764(context, &cursor, &participant)) {
        const unsigned target = participant->slot;
        __schedule_barrier();
        if (!cro_target_Battle_shareformationside_092144(context->battle, source, target)) {
            const unsigned target_slot = participant->slot;
            __schedule_barrier();
            slots[count++] = target_slot;
        }
    }
    return count;
}

// CRO file offset 0x5df08. Queue an update to the participant form.
extern "C" void battle_queue_participant_form_change(void *, void *context, unsigned slot, unsigned form, unsigned notice)
{
    if (cro_target_Battle_findparticipant_090034(context, slot)->form == form)
        return;
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 61, slot);
    unsigned flags = command->flags;
    flags = (flags & ~0x800000u) | ((notice << 23) & 0x800000u);
    command->slot = form;
    command->kind = slot;
    command->flags = flags;
    cro_target_Battle_initializestagemessage_07d70c(command->arguments, 2, 296);
    cro_target_Battle_appendstagemessageargument_07d678(command->arguments, slot);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0x5df98. Check the participant range and ratio.
extern "C" bool battle_check_participant_ratio(EffectParticipant *participant)
{
    unsigned threshold = cro_target_Battle_readparticipantvalue_0903c4(participant, 15);
    unsigned maximum = cro_target_Battle_readparticipantvalue_0903c4(participant, 14);
    unsigned current = cro_target_Battle_readparticipantvalue_0903c4(participant, 13);
    return threshold >= 20 && current > maximum / 4;
}
struct EffectNoticeParameters { unsigned mode, message; };
// CRO file offset 0x5edcc. Dispatch the source-effect message when its mode changes.
extern "C" void battle_dispatch_source_effect_notice(void *, void *context, unsigned slot, void *, EffectNoticeParameters notice)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot ||
        cro_target_Battle_getfieldmode_0dde58(context) == notice.mode)
        return;
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 31, slot);
    command->slot = notice.mode;
    command->kind = 10;
    unsigned long long target;
    cro_target_Battle_packtarget_07a8ec(&target, slot, 5);
    cro::field<unsigned long long>(command, 8) = target;
    cro_target_Battle_initializestagemessage_07d70c(command->message, 1, notice.message);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

// CRO file offset 0x5ec3c. Find an available source-condition record by slot.
extern "C" bool battle_find_source_condition(EffectRoster *roster, unsigned slot, unsigned *condition)
{
    unsigned index = 0;
    for (; index < roster->count; ++index) {
        EffectSourceCondition *entry = &roster->entries[index];
        if (entry->participant->slot == slot) {
            __nop();
            if (!cro_target_Battle_checkcondition_090838(&entry->condition)) {
                __nop();
                *condition = roster->entries[index].condition;
                return true;
            }
        }
    }
    return false;
}

// CRO file offset 0x5ecbc. Update the command target only for a higher priority.
extern "C" void battle_update_priority_command_target(unsigned target, unsigned priority, unsigned selection)
{
    const unsigned current = static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(95));
    if (priority > current) {
        cro_target_Battle_setcommandargument_080b94(4, target);
        cro_target_Battle_setcommandargument_080b94(95, priority);
        cro_target_Battle_setcommandargument_080b94(96, selection);
    }
}

// CRO file offset 0x5ebc8. Count unavailable target participants.
extern "C" unsigned battle_count_unavailable_source_targets(void *, void *context, unsigned slot)
{
    unsigned unavailable = 0;
    if (cro_target_Battle_readcommandargument_085a08(3) == slot) {
        const unsigned count = cro_target_Battle_readcommandargument_085a08(5);
        for (unsigned index = 0; index < count; ++index) {
            EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context,
                static_cast<unsigned char>(cro_target_Battle_readcommandargument_085a08(static_cast<unsigned char>(index + 6))));
            __nop();
            __nop();
            if (cro_target_Battle_unavailable_091660(participant))
                ++unavailable;
        }
    }
    return unavailable;
}

// CRO file offset 0x5ef34. Compare the selected participant's species and status.
extern "C" bool battle_check_participant_species_status(void *context, unsigned slot)
{
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    const unsigned species = participant->species;
    __schedule_barrier();
    const unsigned status = participant->status;
    return cro_target_Battle_matchspeciesstatus_069880(context, species, status) != 0;
}

struct EffectListEntry { unsigned char reserved[56]; unsigned short id; };
extern "C" EffectListEntry *cro_target_Battle_getfirsteffect_0601a8(unsigned, unsigned);
extern "C" EffectListEntry *cro_target_Battle_getnexteffect_060080(EffectListEntry *);
// CRO file offset 0x5e5e8. Look up an effect ID in the selected list.
extern "C" bool battle_find_effect_list_id(unsigned group, unsigned id)
{
    EffectListEntry *entry = cro_target_Battle_getfirsteffect_0601a8(2, group);
    while (entry) {
        __nop();
        if (entry->id == id)
            break;
        entry = cro_target_Battle_getnexteffect_060080(entry);
    }
    return entry != 0;
}

// CRO file offset 0x5e594. Set a command flag for the matching move.
extern "C" unsigned battle_set_matching_move_flag(void *, unsigned slot, unsigned move)
{
    if (cro_target_Battle_readcommandargument_085a08(4) == slot &&
        move == static_cast<unsigned short>(cro_target_Battle_readcommandargument_085a08(33)))
        return cro_target_Battle_setcommandargument_080b94(70, 1);
    return 0;
}

extern "C" unsigned cro_target_Battle_getformparameter_001270(unsigned);
extern "C" unsigned cro_target_Battle_getalternateformparameter_001278(unsigned);
// CRO file offset 0x5e25c. Choose the form parameter based on half the maximum.
extern "C" unsigned battle_choose_form_parameter(EffectParticipant *participant)
{
    const unsigned maximum = cro_target_Battle_readparticipantvalue_0903c4(participant, 14);
    const unsigned current = cro_target_Battle_readparticipantvalue_0903c4(participant, 13);
    const unsigned form = participant->form;
    const unsigned half = maximum / 2;
    unsigned result = cro_target_Battle_getformparameter_001270(form);
    unsigned alternate = cro_target_Battle_getalternateformparameter_001278(form);
    if (current <= half)
        result = alternate;
    return result;
}

struct EffectHalfwordRange { const unsigned short *values; unsigned count; };
// CRO file offset 0x5dc88. Copy the bounded source halfword sequence.
extern "C" void battle_copy_bounded_effect_halfwords(unsigned *written, unsigned short *output, unsigned capacity,
    unsigned, EffectHalfwordRange range)
{
    *written = 0;
    unsigned count = range.count;
    const unsigned short *values = range.values;
    if (count & 1) {
        if (capacity) {
            output[0] = values[0];
            ++*written;
        }
        ++values;
    }
    count >>= 1;
    #pragma unroll(1)
    while (count) {
        if (*written < capacity) {
            output[*written] = values[0];
            ++*written;
        }
        if (*written < capacity) {
            output[*written] = values[1];
            ++*written;
        }
        values += 2;
        --count;
    }
}

struct EffectWaiter;
struct EffectWaitMethods { void *reserved[2]; void (*update)(EffectWaiter *); unsigned (*finished)(EffectWaiter *); };
struct EffectWaiter { EffectWaitMethods *methods; };
extern "C" unsigned long long cro_target_Battle_systemtick_000688();
extern "C" const unsigned long long cro_address_Battle_05dd90[];
// CRO file offset 0x5dd30. Update a waiter until completion or timeout.
extern "C" void battle_update_effect_waiter(void *, EffectWaiter *waiter)
{
    const unsigned long long start = cro_target_Battle_systemtick_000688();
    do {
        waiter->methods->update(waiter);
        if (waiter->methods->finished(waiter))
            break;
    } while (cro_target_Battle_systemtick_000688() - start <= cro_address_Battle_05dd90[1]);
}

struct EffectMessageInput {
    unsigned limit, position;
    unsigned char bytes[0x1770];
};
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
// CRO file offset 0x630f0. Read three bytes from the packet in network byte order.
extern "C" unsigned battle_read_effect_message_triple(EffectMessageInput *input)
{
    if (input->position >= input->limit - 2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const unsigned position = input->position;
    const unsigned char *first = input->bytes;
    const unsigned char *middle = first + 1;
    const unsigned char *last = first + 2;
    __schedule_barrier();
    unsigned upper = first[position];
    unsigned center = middle[position];
    unsigned lower = last[position];
    __schedule_barrier();
    const unsigned next = position + 3;
    unsigned result = upper << 16;
    __schedule_barrier();
    input->position = next;
    return result | (center << 8) | lower;
}

extern "C" void cro_target_Battle_appendqueuednotice_05f4d4(void *);
extern "C" unsigned cro_target_Battle_checkparticipantnotice_08722c(EffectParticipant *);
extern "C" unsigned cro_target_Battle_calculatenoticevalue_07d848(EffectParticipant *, unsigned);
struct EffectNoticeState { unsigned pending; unsigned previous; };

// CRO file offset 0x5e0b0. Queue the pending notice if its source value changed.
extern "C" void battle_dispatch_pending_effect_notice(void *context, unsigned slot, unsigned target, EffectNoticeState *state, unsigned message)
{
    if (cro_target_Battle_readcommandargument_085a08(2) != slot || !state->pending)
        return;
    const unsigned value = cro_target_Battle_readcommandargument_085a08(29);
    if (!value || state->previous != value) {
        cro_target_Battle_dispatchslotevent_087c00(context, 1, target);
        EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 3, target);
        cro_target_Battle_initializestagemessage_07d70c(&command->kind, 2, message);
        cro_target_Battle_appendstagemessageargument_07d678(&command->kind, slot);
        __nop();
        cro_target_Battle_appendqueuednotice_05f4d4(&command->kind);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
        cro_target_Battle_dispatchslotevent_087c00(context, 2, target);
        state->previous = value;
    }
    state->pending = 0;
}

// CRO file offset 0x5e178. Queue a message or a calculated participant notice.
extern "C" unsigned battle_dispatch_calculated_effect_notice(void *context, unsigned slot, unsigned value)
{
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    if (cro_target_Battle_checkparticipantnotice_08722c(participant)) {
        EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 3, slot);
        cro_target_Battle_initializestagemessage_07d70c(&command->kind, 2, 280);
        cro_target_Battle_appendstagemessageargument_07d678(&command->kind, slot);
        command->flags |= 0x800000;
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    } else {
        EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 4, slot);
        command->value = slot;
        const unsigned result = cro_target_Battle_calculatenoticevalue_07d848(participant, value);
        cro::field<unsigned short>(command, 4) = result;
        command->flags |= 0x800000;
        cro_target_Battle_initializestagemessage_07d70c(command->arguments, 2, 516);
        cro_target_Battle_appendstagemessageargument_07d678(command->arguments, slot);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
        __nop();
        __nop();
    }
    return cro_target_Battle_setcommandargument_080b94(87, 1);
}

struct EffectParticipantRecord { unsigned short unknown, value; unsigned char kind, unused, target, group; };
extern "C" unsigned cro_target_Battle_readparticipantrecord_079604(EffectParticipant *, unsigned, unsigned, EffectParticipantRecord *);
extern "C" unsigned cro_target_Battle_gettargetgroup_069638(EffectContext *, unsigned);
extern "C" unsigned cro_target_Battle_selectgroupslot_0800c0(EffectContext *, unsigned);
extern "C" unsigned cro_target_Battle_resolvegroupslot_05f150(EffectContext *, unsigned, unsigned);

// CRO file offset 0x5e65c. Record the first opposing participant effect matching a kind.
extern "C" void battle_record_opposing_effect_value(EffectContext *context, unsigned slot, unsigned, unsigned kind, unsigned value)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    const unsigned source = participant->slot;
    EffectParticipantRecord record;
    unsigned char index = 0;
    while (cro_target_Battle_readparticipantrecord_079604(participant, 0, index++, &record)) {
        if (cro_target_Battle_shareformationside_092144(context->battle, source, record.target))
            continue;
        if (kind && record.kind != kind)
            continue;
        unsigned result = cro_target_Battle_matchstate_082d6c(record.value, value);
        if (!result)
            result = 1;
        cro_target_Battle_setcommandargument_080b94(59, result);
        cro_target_Battle_setcommandargument_080b94(60, 1);
        return;
    }
}

// CRO file offset 0x5e980. Set the missing-effect notice when no opposing record matches.
extern "C" void battle_notice_missing_opposing_effect(EffectContext *context, unsigned slot, unsigned, unsigned kind)
{
    if (cro_target_Battle_readcommandargument_085a08(2) != slot)
        return;
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    const unsigned source = participant->slot;
    EffectParticipantRecord record;
    unsigned char index = 0;
    while (cro_target_Battle_readparticipantrecord_079604(participant, 0, index++, &record)) {
        if (cro_target_Battle_shareformationside_092144(context->battle, source, record.target))
            continue;
        if (!kind || record.kind == kind)
            return;
    }
    cro_target_Battle_setcommandargument_080b94(38, 35);
}

// CRO file offset 0x5ea50. Select the target of the first opposing matching effect.
extern "C" void battle_select_opposing_effect_target(EffectContext *context, unsigned slot, unsigned, unsigned kind)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    EffectParticipantRecord record;
    const unsigned source = participant->slot;
    unsigned char index = 0;
    while (cro_target_Battle_readparticipantrecord_079604(participant, 0, index++, &record)) {
        if (cro_target_Battle_shareformationside_092144(context->battle, source, record.target))
            continue;
        if (kind && record.kind != kind)
            continue;
        unsigned target = record.target;
        unsigned group = cro_target_Battle_gettargetgroup_069638(context, target);
        if (group == 4) {
            group = record.group;
            if (group != 4) {
                target = cro_target_Battle_selectgroupslot_0800c0(context, group);
                if (target != 31) {
                    cro_target_Battle_setcommandargument_080b94(4, target);
                    return;
                }
            }
            group = cro_target_Battle_resolvegroupslot_05f150(context, slot, 1);
            if (group != 4) {
                target = cro_target_Battle_selectgroupslot_0800c0(context, group);
                if (target != 31) {
                    cro_target_Battle_setcommandargument_080b94(4, target);
                    return;
                }
            }
            target = record.target;
        }
        cro_target_Battle_setcommandargument_080b94(4, target);
        return;
    }
}

extern "C" unsigned cro_target_Battle_movecategory_0003b8(unsigned);
extern "C" unsigned cro_target_Battle_moveparameter_000388(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_hasothermoveproperty_0b2e10(unsigned);
extern "C" unsigned cro_target_Battle_getmovepartcount_001260(unsigned);
extern "C" void cro_target_Battle_getmovepart_001268(unsigned, unsigned, int *);

// CRO file offset 0x5de50. Check whether the move permits its effect notice.
extern "C" bool battle_check_move_effect_notice(unsigned move)
{
    const unsigned category = cro_target_Battle_movecategory_0003b8(move);
    if (cro_target_Battle_moveparameter_000388(move, 10))
        return true;
    switch (category) {
    case 4:
        return static_cast<unsigned short>(cro_target_Battle_moveparameter_000388(move, 11)) != 8;
    case 6:
        return true;
    case 7: {
        __nop();
        const unsigned count = cro_target_Battle_getmovepartcount_001260(move);
        for (unsigned index = 0; index < count; ++index) {
            int value;
            cro_target_Battle_getmovepart_001268(move, index, &value);
            if (value < 0)
                return false;
        }
        return true;
    }
    default:
        return cro_target_Battle_hasothermoveproperty_0b2e10(move) != 0;
    }
}


extern "C" void battle_sequence_submit_selected_source_target(void *incoming_context, unsigned incoming_slot, unsigned short incoming_kind, const unsigned long long *incoming_target, unsigned incoming_selector)
{
    void *context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned short kind = incoming_kind;
    __schedule_barrier();
    const unsigned long long *target = incoming_target;
    __schedule_barrier();
    unsigned selector = incoming_selector;
    __schedule_barrier();

    if (cro_target_Battle_readcommandargument_085a08(4) != slot ||
        cro_target_Battle_readcommandargument_085a08(75) ||
        !cro_target_Battle_readcommandargument_085a08(97))
        return;
    if (!cro_target_Battle_checkselector_07f718(selector) &&
        !cro_target_Battle_checkcontext_082014(context, 1))
        return;
    EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 11, slot);
    command->flags |= 0x800000;
    cro::field<unsigned short>(command, 4) = kind;
    cro::field<unsigned long long>(command, 8) = *target;
    cro::field<unsigned char>(command, 16) = 1;
    cro::field<unsigned char>(command, 17) &= ~1;
    cro::field<unsigned char>(command, 20) = cro_target_Battle_readcommandargument_085a08(3);
    cro_target_Battle_submitstagecommand_07ac90(context, command);
}

extern "C" unsigned battle_sequence_dispatch_calculated_effect_notice(void *incoming_context, unsigned incoming_slot, unsigned incoming_value)
{
    unsigned value = incoming_value;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();

    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    if (cro_target_Battle_checkparticipantnotice_08722c(participant)) {
        EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 3, slot);
        cro_target_Battle_initializestagemessage_07d70c(&command->kind, 2, 280);
        cro_target_Battle_appendstagemessageargument_07d678(&command->kind, slot);
        command->flags |= 0x800000;
        cro_target_Battle_submitstagecommand_07ac90(context, command);
    } else {
        EffectCommand *command = cro_target_Battle_allocatestagecommand_0855a8(context, 4, slot);
        command->value = slot;
        const unsigned result = cro_target_Battle_calculatenoticevalue_07d848(participant, value);
        cro::field<unsigned short>(command, 4) = result;
        command->flags |= 0x800000;
        cro_target_Battle_initializestagemessage_07d70c(command->arguments, 2, 516);
        cro_target_Battle_appendstagemessageargument_07d678(command->arguments, slot);
        cro_target_Battle_submitstagecommand_07ac90(context, command);
        __nop();
        __nop();
    }
    return cro_target_Battle_setcommandargument_080b94(87, 1);
}

extern "C" unsigned battle_evaluate_if_choose_form_parameter(EffectParticipant *participant)
{
    const unsigned maximum = cro_target_Battle_readparticipantvalue_0903c4(participant, 14);
    const unsigned current = cro_target_Battle_readparticipantvalue_0903c4(participant, 13);
    const unsigned form = participant->form;
    const unsigned half = maximum / 2;
    unsigned result = cro_target_Battle_getformparameter_001270(form);
    unsigned alternate = cro_target_Battle_getalternateformparameter_001278(form);
    const bool condition = (current <= half);
    __schedule_barrier();
    if (condition)
        result = alternate;
    return result;
}


extern "C" void battle_loop_guard_record_opposing_effect_value(EffectContext *context, unsigned slot, unsigned, unsigned kind, unsigned value)
{
    if (cro_target_Battle_readcommandargument_085a08(3) != slot)
        return;
    EffectParticipant *participant = cro_target_Battle_findparticipant_090034(context, slot);
    const unsigned source = participant->slot;
    EffectParticipantRecord record;
    unsigned char index = 0;
    if (cro_target_Battle_readparticipantrecord_079604(participant, 0, index++, &record)) {
        do {
        if (cro_target_Battle_shareformationside_092144(context->battle, source, record.target))
            continue;
        if (kind && record.kind != kind)
            continue;
        unsigned result = cro_target_Battle_matchstate_082d6c(record.value, value);
        if (!result)
            result = 1;
        cro_target_Battle_setcommandargument_080b94(59, result);
        cro_target_Battle_setcommandargument_080b94(60, 1);
        return;
    } while (cro_target_Battle_readparticipantrecord_079604(participant, 0, index++, &record));
    }
}
