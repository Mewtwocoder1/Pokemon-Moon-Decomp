#include "../../../leaf_fields.hpp"

typedef unsigned char Byte;
struct CallbackParticipant { unsigned reserved[6]; Byte unknown; Byte slot; };
struct CallbackFormation { Byte reserved[2660]; Byte mode; Byte unknown[25]; Byte slot; };
struct CallbackMessageOutput;
struct CallbackEventCursor { unsigned position; };
struct CallbackContext {
    void *owner;
    CallbackFormation *formation;
    void *participants;
    CallbackMessageOutput *messages;
};
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_getslotgroup_08926c(unsigned);
extern "C" unsigned cro_target_Battle_checkformation_08a2a0(CallbackFormation *);
extern "C" void cro_target_Battle_markslot_00f68c(void *, unsigned);
extern "C" unsigned cro_target_Battle_readcommandargument_085a08(unsigned);
extern "C" unsigned cro_target_Battle_shareformationside_092144(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_setcommandargument_080b94(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_geteventcursor_085184(CallbackEventCursor *);
extern "C" void cro_target_Battle_beginqueryevent_08633c();
extern "C" void cro_target_Battle_endqueryevent_0861c4();
extern "C" void cro_target_Battle_insertqueryargument_08626c(unsigned, unsigned);
extern "C" void cro_target_Battle_insertqueryzero_08593c(unsigned, unsigned);
extern "C" void cro_target_Battle_insertqueryone_085a98(unsigned, unsigned);
extern "C" void cro_target_Battle_dispatchqueryevent_0707f4(void *, unsigned);
extern "C" void cro_target_Battle_restoreeventcursor_082af8(CallbackEventCursor *, unsigned);
extern "C" void cro_target_Battle_appendqueuedmessage_08671c(CallbackMessageOutput *, unsigned, unsigned, ...);
extern "C" void cro_target_Battle_appendformatmessage_086d44(CallbackMessageOutput *, unsigned, ...);
extern "C" CallbackParticipant *cro_target_Battle_findslotparticipant_0887e8(void *, unsigned);
extern "C" unsigned cro_target_Battle_checkdispatchflag_083048(CallbackParticipant *, unsigned);
extern "C" void cro_target_Battle_setparticipantflag_08c4b8(CallbackParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_checkparticipantstate_091660(CallbackParticipant *);
extern "C" unsigned cro_target_Battle_checkparticipantkind_086788(CallbackParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_getparticipantproperty_07f970(CallbackParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_checkbattlecondition_090648(CallbackFormation *);
extern "C" unsigned cro_target_Battle_checkformationcondition_08201c(CallbackFormation *, unsigned);
extern "C" unsigned cro_target_Battle_randomrange_082c00(unsigned);
extern "C" unsigned cro_target_Battle_divide_0001a8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_submitparticipantnotice_017598(CallbackContext *, CallbackParticipant *, unsigned, unsigned);
extern "C" CallbackParticipant *cro_target_Battle_findselectedparticipant_09167c(void *, unsigned, unsigned);

// CRO file offset 0x17090. Mark a slot when its formation group is active.
extern "C" void battle_mark_active_formation_slot(CallbackContext *context, unsigned slot, unsigned index)
{
    const unsigned group = cro_target_Battle_getslotgroup_08926c(slot);
    if (cro_target_Battle_checkformation_08a2a0(context->formation) &&
        context->formation->slot == group)
        cro_target_Battle_markslot_00f68c(context->owner, index);
}

// CRO file offset 0x58300. Set the shared-side command flag.
extern "C" bool battle_set_shared_side_command_flag(void *, CallbackContext *context, unsigned slot)
{
    const unsigned source = static_cast<Byte>(cro_target_Battle_readcommandargument_085a08(2));
    if (!cro_target_Battle_shareformationside_092144(context->formation, source, slot))
        return false;
    return cro_target_Battle_setcommandargument_080b94(87, 1) != 0;
}

struct CallbackRecordedSlots { Byte count, kind[4], value[4], slot[4]; };
extern "C" unsigned cro_target_Battle_getrecordedslot_085fd0(void *, unsigned);
// CRO file offset 0x1cb10. Append the recorded slot and its resolved value.
extern "C" void battle_append_recorded_participant_slot(void *context, unsigned kind, unsigned slot)
{
    unsigned value = cro_target_Battle_getrecordedslot_085fd0(&cro::field<Byte>(context, 4192), slot);
    volatile CallbackRecordedSlots *records = cro::field<CallbackRecordedSlots *>(context, 3528);
    if (records->count < 4) {
        records->kind[records->count] = kind;
        records->slot[records->count] = slot;
        records->value[records->count] = value;
        ++records->count;
    }
}

struct CallbackTableEntry { Byte fields[14]; unsigned short selector; Byte match, other; };
struct CallbackTableOwner { Byte reserved[716]; const unsigned short *indices; const CallbackTableEntry *entries; };
// CRO file offset 0x7b390. Read the selected bounded table entry field.
extern "C" unsigned battle_read_bounded_participant_table(const CallbackTableOwner *owner, unsigned index, int offset, unsigned selector, unsigned field_offset)
{
    const unsigned start = owner->indices[index - 1];
    const unsigned end = owner->indices[index];
    unsigned selected = start;
    if (static_cast<int>(end - start) > offset)
        selected += offset;
    const CallbackTableEntry *entry = &owner->entries[selected];
    if (entry->selector && entry->selector == selector)
        return entry->match;
    return reinterpret_cast<const Byte *>(entry)[field_offset];
}

extern "C" unsigned cro_target_Battle_hasrecordedslot_087268(void *, unsigned);
// CRO file offset 0x1ec24. Write a notice for a recorded slot.
extern "C" void battle_send_recorded_slot_notice(CallbackContext *context, unsigned slot)
{
    if (!cro_target_Battle_hasrecordedslot_087268(&cro::field<Byte>(context, 4192), slot))
        return;
    CallbackParticipant *participant = cro_target_Battle_findslotparticipant_0887e8(context->participants, slot);
    cro_target_Battle_appendformatmessage_086d44(context->messages, 71, slot, 0);
    cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 1518, participant->slot, 0xffff0000u);
}

struct CallbackSceneSlot { unsigned value; unsigned formation; Byte slot; };
extern "C" unsigned cro_target_Battle_getformationentry_08ebd8(void *, unsigned);
// CRO file offset 0xc828. Initialize an empty scene slot.
extern "C" void battle_initialize_callback_scene_slot(void *context, unsigned slot, unsigned value)
{
    if (slot >= 4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    CallbackSceneSlot *entry = &cro::field<CallbackSceneSlot>(context, 6028 + slot * 12);
    if (entry->value)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    unsigned formation = cro_target_Battle_getformationentry_08ebd8(cro::field<void *>(context, 12), slot);
    entry->slot = slot;
    entry->formation = formation;
    entry->value = value;
}

struct CallbackQueueRecord { CallbackParticipant *participant; unsigned action[3]; Byte unknown, consumed; Byte padding[2]; };
struct CallbackQueueState { Byte reserved[3644]; volatile Byte count; Byte unknown[47]; CallbackQueueRecord records[25]; };
extern "C" unsigned cro_target_Battle_getqueuedactionkind_0909e8(const unsigned *);
extern "C" unsigned cro_target_Battle_getqueuedactionslot_0909b0(const unsigned *, CallbackParticipant *);
// CRO file offset 0x217e0. Find the next matching queued action.
extern "C" CallbackQueueRecord *battle_find_queued_participant_action(CallbackQueueState *state, unsigned slot, unsigned start)
{
    unsigned index = start;
    while (state->count > index) {
        CallbackQueueRecord *record = &state->records[index];
        if (!record->consumed) {
            if (cro_target_Battle_getqueuedactionkind_0909e8(record->action) == 1) {
                if (cro_target_Battle_getqueuedactionslot_0909b0(record->action, record->participant) == slot)
                    return &state->records[index];
            }
        }
        ++index;
    }
    return 0;
}

struct CallbackOwnedResource;
struct CallbackResourceMethods { void *unknown; void (*destroy)(CallbackOwnedResource *); };
struct CallbackOwnedResource { CallbackResourceMethods *methods; };
extern "C" void *cro_target_Battle_releasecontext_026680(void *);
extern "C" void cro_target_Battle_deallocate_000208(void *);
// CRO file offset 0xebb0. Release the owned scene resources.
extern "C" void *battle_release_callback_scene_resources(void *context)
{
    CallbackOwnedResource **second = &cro::field<CallbackOwnedResource *>(context, 6152);
    if (*second) {
        (*second)->methods->destroy(*second);
        *second = 0;
    }
    CallbackOwnedResource **first = &cro::field<CallbackOwnedResource *>(context, 6148);
    if (*first) {
        (*first)->methods->destroy(*first);
        *first = 0;
    }
    void *resource = cro::field<void *>(context, 16);
    if (resource) {
        void *allocation = cro_target_Battle_releasecontext_026680(resource);
        __nop();
        __nop();
        cro_target_Battle_deallocate_000208(allocation);
    }
    CallbackOwnedResource *final_resource = cro::field<CallbackOwnedResource *>(context, 6288);
    if (final_resource)
        final_resource->methods->destroy(final_resource);
    return context;
}

struct CallbackState { Byte state; Byte padding[3]; unsigned parameter; };
struct CallbackMemberPointer { unsigned function; int adjustment; };
extern "C" const CallbackMemberPointer cro_address_Battle_00e9d4[];
typedef unsigned (*CallbackStateMethod)(void *, unsigned *);
// CRO file offset 0xe93c. Advance the callback state through its member-function table.
extern "C" unsigned battle_advance_callback_state(CallbackState *state)
{
    const unsigned current = state->state;
    const unsigned finished = 1;
    if (current == 41)
        return finished;
    const CallbackMemberPointer &method = cro_address_Battle_00e9d4[current];
    unsigned function = method.function;
    const int adjustment = method.adjustment;
    if (!function && !(adjustment & 1)) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return finished;
    }
    void *receiver = reinterpret_cast<Byte *>(state) + (adjustment >> 1);
    if (adjustment & 1)
        function = *reinterpret_cast<unsigned *>(*reinterpret_cast<Byte **>(receiver) + function);
    unsigned next = reinterpret_cast<CallbackStateMethod>(function)(receiver, &state->parameter);
    if (state->state != next) {
        state->state = next;
        state->parameter = 0;
    }
    return 0;
}

extern "C" unsigned cro_target_Battle_applyparticipantcondition_0192e4(CallbackContext *, CallbackParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_setformationnotice_089e20(CallbackFormation *, unsigned);
// CRO file offset 0x1c37c. Apply the participant condition or send its fallback notice.
extern "C" bool battle_apply_participant_condition_notice(CallbackContext *context, CallbackParticipant *participant)
{
    unsigned group = cro_target_Battle_getslotgroup_08926c(participant->slot);
    unsigned active = context->formation->slot;
    if (cro_target_Battle_applyparticipantcondition_0192e4(context, participant, 0, 0))
        return true;
    const unsigned terminator = 0xffff0000u;
    if (group == active) {
        cro_target_Battle_setformationnotice_089e20(context->formation, 107);
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 83, terminator);
    } else {
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 1176, participant->slot, terminator);
    }
    if (group == active) {
        volatile Byte &counter = cro::field<volatile Byte>(context, 3649);
        unsigned updated = static_cast<Byte>(counter + 1);
        counter = updated;
        if (updated > 30)
            counter = 30;
    }
    return false;
}

// CRO file offset 0x220a4. Post the selected command's four flags through the event frame.
extern "C" void battle_post_participant_command_flags(CallbackContext *context, unsigned slot, unsigned move, const unsigned *flags)
{
    CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    const unsigned event = 43;
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, slot);
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryargument_08626c(108, (*flags >> 1) & 1);
    cro_target_Battle_insertqueryargument_08626c(109, (*flags >> 2) & 1);
    cro_target_Battle_insertqueryargument_08626c(110, (*flags >> 3) & 1);
    cro_target_Battle_insertqueryargument_08626c(111, *flags & 1);
    cro_target_Battle_dispatchqueryevent_0707f4(context, event);
    cro_target_Battle_endqueryevent_0861c4();
    cro_target_Battle_restoreeventcursor_082af8(cursor, saved);
}

// CRO file offset 0x15b0c. Dispatch a participant notice for its selected kind.
extern "C" void battle_dispatch_participant_notice_kind(CallbackContext *context, CallbackParticipant *participant, unsigned kind)
{
    unsigned slot = participant->slot;
    const unsigned terminator = 0xffff0000u;
    if (kind == 1) {
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 686, slot, terminator);
    } else if (kind == 5) {
        __nop();
        const unsigned group = cro_target_Battle_getslotgroup_08926c(slot);
        cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 233, slot, group, terminator);
        cro_target_Battle_appendformatmessage_086d44(context->messages, 112, slot, 0);
    } else {
        CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
        unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 141);
        cro_target_Battle_endqueryevent_0861c4();
        cro_target_Battle_restoreeventcursor_082af8(cursor, saved);
    }
}

struct CallbackMoveCommand { unsigned short id; Byte unknown[4]; Byte kind; };
struct CallbackParticipantOption { Byte unknown[2]; Byte active; Byte reserved; unsigned value; };
struct CallbackParticipantParameters { CallbackParticipantOption *option; unsigned first, second; };
extern "C" unsigned cro_target_Battle_applyparticipantoption_022ddc(CallbackContext *, CallbackParticipant *, unsigned, CallbackParticipantOption *, CallbackMoveCommand *, unsigned, unsigned, unsigned);

// CRO file offset 0x1f668. Apply a participant option and notify its move event.
extern "C" unsigned battle_apply_participant_option(CallbackContext *context, CallbackMoveCommand *command, CallbackParticipant *participant, unsigned selection, CallbackParticipantParameters parameters)
{
    CallbackParticipantOption *option = parameters.option;
    if (!option->active)
        return 0;
    unsigned result = cro_target_Battle_applyparticipantoption_022ddc(context, participant, selection, option, command, parameters.first, option->value, parameters.second);
    CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(3, participant->slot);
    cro_target_Battle_insertqueryargument_08626c(18, command->id);
    cro_target_Battle_insertqueryargument_08626c(25, command->kind);
    cro_target_Battle_insertqueryargument_08626c(54, result);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 99);
    cro_target_Battle_endqueryevent_0861c4();
    cursor->position = saved;
    return result;
}

// CRO file offset 0x19a8c. Evaluate the participant's condition notice and probability.
extern "C" bool battle_evaluate_participant_condition(CallbackContext *context, CallbackParticipant *participant, unsigned probability)
{
    if (cro_target_Battle_checkdispatchflag_083048(participant, 5)) {
        cro_target_Battle_setparticipantflag_08c4b8(participant, 6);
        return true;
    }
    __nop();
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(4, participant->slot);
    cro_target_Battle_insertqueryzero_08593c(42, probability);
    cro_target_Battle_insertqueryone_085a98(70, 0);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 132);
    const unsigned chance = cro_target_Battle_readcommandargument_085a08(42);
    unsigned suppressed = cro_target_Battle_readcommandargument_085a08(70);
    cro_target_Battle_endqueryevent_0861c4();
    if (!suppressed && chance) {
        if (cro_target_Battle_checkformationcondition_08201c(context->formation, 0) ||
            cro_target_Battle_randomrange_082c00(100) < static_cast<Byte>(chance)) {
            cro_target_Battle_setparticipantflag_08c4b8(participant, 4);
            return true;
        }
    }
    if (probability >= 100) {
        CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
        unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryzero_08593c(2, participant->slot);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 133);
        cro_target_Battle_endqueryevent_0861c4();
        cursor->position = saved;
    }
    return false;
}

// CRO file offset 0x192e4. Evaluate the source participant before dispatching its notice.
extern "C" unsigned battle_evaluate_source_participant_notice(CallbackContext *context, CallbackParticipant *participant, unsigned force, unsigned condition)
{
    unsigned ready = condition;
    if (cro_target_Battle_checkbattlecondition_090648(context->formation)) {
        ready = 1;
    } else {
        if (!ready) {
            if (cro_target_Battle_checkparticipantkind_086788(participant, 7)) {
                ready = 1;
            } else if (!cro_target_Battle_checkparticipantstate_091660(participant)) {
                cro_target_Battle_beginqueryevent_08633c();
                cro_target_Battle_insertqueryargument_08626c(2, participant->slot);
                cro_target_Battle_insertqueryone_085a98(87, 0);
                cro_target_Battle_dispatchqueryevent_0707f4(context, 11);
                ready = cro_target_Battle_readcommandargument_085a08(87) != 0;
                cro_target_Battle_endqueryevent_0861c4();
            } else {
                ready = 0;
            }
        }
        const unsigned group = cro_target_Battle_getslotgroup_08926c(participant->slot);
        if (context->formation->slot == group && !ready && !force) {
            CallbackParticipant *selected = cro_target_Battle_findselectedparticipant_09167c(context->participants, 1, 0);
            if (selected) {
                const unsigned own = static_cast<unsigned short>(cro_target_Battle_getparticipantproperty_07f970(participant, 12));
                const unsigned other = static_cast<unsigned short>(cro_target_Battle_getparticipantproperty_07f970(selected, 12));
                if (own <= other) {
                    unsigned ratio = cro_target_Battle_divide_0001a8(own << 12, other);
                    const unsigned chance = ((static_cast<int>(ratio << 7)) >> 12) + 30 * cro::field<Byte>(context, 3649);
                    if (chance <= cro_target_Battle_randomrange_082c00(256))
                        return 0;
                }
            }
        }
    }
    return cro_target_Battle_submitparticipantnotice_017598(context, participant, ready, 0);
}

struct CallbackEffects { Byte unknown[8]; signed char value; };
struct CallbackTargets { CallbackParticipant **participants; const Byte *results; unsigned show; };

// CRO file offset 0x18540. Notify each target and dispatch its signed effect value.
extern "C" void battle_dispatch_target_effect_notices(CallbackContext *context, CallbackParticipant *source, const CallbackEffects *effect, unsigned count, CallbackTargets targets)
{
    for (unsigned index = 0; index < count; ++index) {
        unsigned result = targets.results[index];
        if (result) {
            if (targets.show) {
                cro_target_Battle_appendqueuedmessage_08671c(context->messages, 126, 512, targets.participants[index]->slot, 0xffff0000u);
            } else if (result == 1) {
                cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 91, 0xffff0000u);
            } else {
                unsigned slot = source->slot;
                const unsigned group = cro_target_Battle_getslotgroup_08926c(slot);
                cro_target_Battle_appendqueuedmessage_08671c(context->messages, 125, 240, slot, group, 0xffff0000u);
                cro_target_Battle_appendformatmessage_086d44(context->messages, 112, slot, 0);
            }
        }
        CallbackParticipant *target = targets.participants[index];
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryargument_08626c(3, source->slot);
        cro_target_Battle_insertqueryargument_08626c(4, target->slot);
        cro_target_Battle_insertqueryargument_08626c(97, effect->value);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 69);
        cro_target_Battle_endqueryevent_0861c4();
    }
}

extern "C" unsigned cro_target_Battle_collectparticipantactions_017800(CallbackContext *, unsigned, CallbackQueueRecord *);
extern "C" void cro_target_Battle_sortparticipantactions_0157ac(CallbackContext *, CallbackQueueRecord *, unsigned, unsigned, unsigned);
// CRO file offset 0x18db0. Build the participant actions and flag the first selected action.
extern "C" void battle_collect_participant_action_records(CallbackContext *context, unsigned mode, CallbackQueueRecord *records, Byte *count, Byte *selected, Byte *selected_index)
{
    unsigned size = cro_target_Battle_collectparticipantactions_017800(context, mode, records);
    *count = size;
    if (size)
        cro_target_Battle_sortparticipantactions_0157ac(context, records, 0, static_cast<Byte>(size - 1), 0);
    size = *count;
    for (unsigned index = 0; index < size; ++index) {
        if ((records[index].action[0] & 15) == 6) {
            const unsigned slot = records[index].participant->slot;
            for (unsigned other = 0; other < size; ++other) {
                if (records[other].participant->slot == slot && (records[other].action[0] & 15) == 1)
                    cro::field<Byte>(&records[other], 19) = 1;
            }
        }
    }
    for (unsigned index = 0; index < *count; ++index) {
        const unsigned kind = records[index].action[0] & 15;
        if (kind == 1 || kind == 5) {
            *selected_index = index;
            *selected = 1;
            return;
        }
    }
    *selected = 0;
}


extern "C" bool battle_sequence_evaluate_participant_condition(CallbackContext *incoming_context, CallbackParticipant *incoming_participant, unsigned incoming_probability)
{
    CallbackParticipant *participant = incoming_participant;
    __schedule_barrier();
    CallbackContext *context = incoming_context;
    __schedule_barrier();
    unsigned probability = incoming_probability;
    __schedule_barrier();

    if (cro_target_Battle_checkdispatchflag_083048(participant, 5)) {
        cro_target_Battle_setparticipantflag_08c4b8(participant, 6);
        return true;
    }
    __nop();
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(4, participant->slot);
    cro_target_Battle_insertqueryzero_08593c(42, probability);
    cro_target_Battle_insertqueryone_085a98(70, 0);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 132);
    const unsigned chance = cro_target_Battle_readcommandargument_085a08(42);
    unsigned suppressed = cro_target_Battle_readcommandargument_085a08(70);
    cro_target_Battle_endqueryevent_0861c4();
    if (!suppressed && chance) {
        if (cro_target_Battle_checkformationcondition_08201c(context->formation, 0) ||
            cro_target_Battle_randomrange_082c00(100) < static_cast<Byte>(chance)) {
            cro_target_Battle_setparticipantflag_08c4b8(participant, 4);
            return true;
        }
    }
    if (probability >= 100) {
        CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
        unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
        cro_target_Battle_beginqueryevent_08633c();
        cro_target_Battle_insertqueryzero_08593c(2, participant->slot);
        cro_target_Battle_dispatchqueryevent_0707f4(context, 133);
        cro_target_Battle_endqueryevent_0861c4();
        cursor->position = saved;
    }
    return false;
}

extern "C" unsigned battle_schedule_apply_participant_option(CallbackContext *incoming_context, CallbackMoveCommand *incoming_command, CallbackParticipant *incoming_participant, unsigned incoming_selection, CallbackParticipantParameters incoming_parameters)
{
    CallbackParticipantParameters parameters = incoming_parameters;
    CallbackParticipant *participant = incoming_participant;
    CallbackMoveCommand *command = incoming_command;
    CallbackContext *context = incoming_context;
    unsigned selection = incoming_selection;
    __schedule_barrier();

    CallbackParticipantOption *option = parameters.option;
    if (!option->active)
        return 0;
    unsigned result = cro_target_Battle_applyparticipantoption_022ddc(context, participant, selection, option, command, parameters.first, option->value, parameters.second);
    CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(3, participant->slot);
    cro_target_Battle_insertqueryargument_08626c(18, command->id);
    cro_target_Battle_insertqueryargument_08626c(25, command->kind);
    cro_target_Battle_insertqueryargument_08626c(54, result);
    cro_target_Battle_dispatchqueryevent_0707f4(context, 99);
    cro_target_Battle_endqueryevent_0861c4();
    cursor->position = saved;
    return result;
}

extern "C" void battle_sequence_initialize_callback_scene_slot(void *incoming_context, unsigned incoming_slot, unsigned incoming_value)
{
    void *context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned value = incoming_value;
    __schedule_barrier();

    if (slot >= 4)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    CallbackSceneSlot *entry = &cro::field<CallbackSceneSlot>(context, 6028 + slot * 12);
    if (entry->value)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    unsigned formation = cro_target_Battle_getformationentry_08ebd8(cro::field<void *>(context, 12), slot);
    entry->slot = slot;
    entry->formation = formation;
    entry->value = value;
}

extern "C" void battle_sequence_post_participant_command_flags(CallbackContext *incoming_context, unsigned incoming_slot, unsigned incoming_move, const unsigned *incoming_flags)
{
    CallbackContext *context = incoming_context;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned move = incoming_move;
    __schedule_barrier();
    const unsigned *flags = incoming_flags;
    __schedule_barrier();

    CallbackEventCursor *cursor = &cro::field<CallbackEventCursor>(context, 7460);
    unsigned saved = cro_target_Battle_geteventcursor_085184(cursor);
    const unsigned event = 43;
    cro_target_Battle_beginqueryevent_08633c();
    cro_target_Battle_insertqueryargument_08626c(2, slot);
    cro_target_Battle_insertqueryargument_08626c(18, move);
    cro_target_Battle_insertqueryargument_08626c(108, (*flags >> 1) & 1);
    cro_target_Battle_insertqueryargument_08626c(109, (*flags >> 2) & 1);
    cro_target_Battle_insertqueryargument_08626c(110, (*flags >> 3) & 1);
    cro_target_Battle_insertqueryargument_08626c(111, *flags & 1);
    cro_target_Battle_dispatchqueryevent_0707f4(context, event);
    cro_target_Battle_endqueryevent_0861c4();
    cro_target_Battle_restoreeventcursor_082af8(cursor, saved);
}

extern "C" void battle_sequence_collect_participant_action_records(CallbackContext *incoming_context, unsigned incoming_mode, CallbackQueueRecord *incoming_records, Byte *incoming_count, Byte *incoming_selected, Byte *incoming_selected_index)
{
    CallbackContext *context = incoming_context;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();
    CallbackQueueRecord *records = incoming_records;
    __schedule_barrier();
    Byte *count = incoming_count;
    __schedule_barrier();
    Byte *selected = incoming_selected;
    __schedule_barrier();
    Byte *selected_index = incoming_selected_index;
    __schedule_barrier();

    unsigned size = cro_target_Battle_collectparticipantactions_017800(context, mode, records);
    *count = size;
    if (size)
        cro_target_Battle_sortparticipantactions_0157ac(context, records, 0, static_cast<Byte>(size - 1), 0);
    size = *count;
    for (unsigned index = 0; index < size; ++index) {
        if ((records[index].action[0] & 15) == 6) {
            const unsigned slot = records[index].participant->slot;
            for (unsigned other = 0; other < size; ++other) {
                if (records[other].participant->slot == slot && (records[other].action[0] & 15) == 1)
                    cro::field<Byte>(&records[other], 19) = 1;
            }
        }
    }
    for (unsigned index = 0; index < *count; ++index) {
        const unsigned kind = records[index].action[0] & 15;
        if (kind == 1 || kind == 5) {
            *selected_index = index;
            *selected = 1;
            return;
        }
    }
    *selected = 0;
}
