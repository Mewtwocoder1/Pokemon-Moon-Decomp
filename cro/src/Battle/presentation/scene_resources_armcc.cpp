#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

struct SceneQueueCommand {
    unsigned words[2];
};
struct SceneCommandQueue {
    Byte reserved[20];
    void *owners[11];
    SceneQueueCommand commands[11];
    unsigned elapsed[11];
    unsigned recipients[11][4];
    unsigned recipient_counts[11];
    unsigned occupied[11];
};
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_releaseowner_0600d0(void *);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneQueueCommand *);
extern "C" unsigned cro_target_Battle_readcommandslot_07d1d8(const SceneQueueCommand *);
extern "C" void cro_target_Battle_setcommandslot_044bac(SceneQueueCommand *, unsigned);
extern "C" unsigned cro_target_Battle_commandduration_07c358(const SceneQueueCommand *);
extern "C" void cro_target_Battle_notifyexpired_018edc(void *, unsigned);
extern "C" void cro_target_Battle_resetslotcommand_07c604(SceneCommandQueue *, unsigned);

static __forceinline void reset_scene_queue_slot(SceneCommandQueue *queue, unsigned index)
{
    if (queue->owners[index]) {
        cro_target_Battle_releaseowner_0600d0(queue->owners[index]);
        queue->owners[index] = 0;
    }
    const unsigned slot = static_cast<Byte>(index);
    queue->owners[slot] = 0;
    SceneQueueCommand command;
    cro_target_Battle_resetcommand_07c408(&command);
    queue->commands[slot] = command;
    queue->elapsed[slot] = 0;
    queue->recipient_counts[slot] = 0;
    queue->occupied[slot] = 0;
    queue->recipients[slot][0] = 31;
    queue->recipients[slot][1] = 31;
    queue->recipients[slot][2] = 31;
    queue->recipients[slot][3] = 31;
}

// CRO file offset 0x8b2fc. Remove a departed participant from each occupied command recipient list.
extern "C" void battle_remove_scene_command_recipient(SceneCommandQueue *queue, unsigned recipient)
{
    for (unsigned index = 0; index < 11; ++index) {
        const unsigned slot = static_cast<Byte>(index);
        if (slot >= 11) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            __nop();
            __nop();
            continue;
        }
        if (!queue->occupied[slot])
            continue;
        const unsigned count = queue->recipient_counts[index];
        if (!count)
            continue;
        unsigned *const recipients = queue->recipients[index];
        for (unsigned position = 0; position < count; ++position) {
            if (recipients[position] != recipient)
                continue;
            for (; position < 3; ++position)
                recipients[position] = recipients[position + 1];
            recipients[position] = 31;
            if (--queue->recipient_counts[index] == 0) {
                reset_scene_queue_slot(queue, index);
            } else {
                SceneQueueCommand *command = &queue->commands[index];
                if (cro_target_Battle_readcommandslot_07d1d8(command) == recipient)
                    cro_target_Battle_setcommandslot_044bac(command, static_cast<Byte>(recipients[0]));
            }
            break;
        }
    }
}

// CRO file offset 0x8b454. Add a unique recipient to an occupied command with available capacity.
extern "C" unsigned battle_add_scene_command_recipient(SceneCommandQueue *queue, unsigned index,
    unsigned recipient)
{
    if (index >= 11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (index >= 11) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        __schedule_barrier();
        return 0;
    }
    if (!queue->occupied[index])
        return 0;
    const unsigned count = queue->recipient_counts[index];
    if (count >= 4)
        return 0;
    unsigned *const recipients = queue->recipients[index];
#pragma unroll(2)
    for (unsigned position = 0; position < count; ++position) {
        if (recipients[position] == recipient)
            return 0;
    }
    recipients[count] = recipient;
    queue->recipient_counts[index] = count + 1;
    return 1;
}

// CRO file offset 0x8b698. Advance queued commands and release those reaching their durations.
extern "C" void battle_expire_scene_commands(SceneCommandQueue *queue, void *listener)
{
    for (unsigned index = 1; index < 11; ++index) {
        const unsigned slot = static_cast<Byte>(index);
        if (slot >= 11) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            __nop();
            __nop();
            continue;
        }
        if (!queue->occupied[slot])
            continue;
        const unsigned duration = cro_target_Battle_commandduration_07c358(&queue->commands[index]);
        if (!duration)
            continue;
        if (++queue->elapsed[index] < duration)
            continue;
        reset_scene_queue_slot(queue, index);
        if (listener)
            cro_target_Battle_notifyexpired_018edc(listener, static_cast<Byte>(index));
    }
}

// CRO file offset 0x8c08c. Release and reset a single occupied command.
extern "C" unsigned battle_release_scene_command(SceneCommandQueue *queue, unsigned index)
{
    if (index >= 11)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (index >= 11) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        __schedule_barrier();
        return 0;
    }
    if (!queue->occupied[index])
        return 0;
    if (queue->owners[index]) {
        cro_target_Battle_releaseowner_0600d0(queue->owners[index]);
        queue->owners[index] = 0;
    }
    cro_target_Battle_resetslotcommand_07c604(queue, index);
    return 1;
}

struct SceneResourceOwner;
struct SceneResourceMethods {
    unsigned reserved[100];
    unsigned (*accepts)(SceneResourceOwner *, unsigned);
};
struct SceneResourceOwner {
    SceneResourceMethods *methods;
    void *battle;
};
extern "C" unsigned cro_target_Battle_checkresource_000390(unsigned);
extern "C" unsigned cro_target_Battle_resourceblocked_0b2d50(unsigned);
extern "C" unsigned cro_target_Battle_queryresource_0121cc(void *, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_finishresource_08b5cc(unsigned);

// CRO file offset 0x8b540. Query a resource only when its owner and record both permit it.
extern "C" unsigned battle_query_scene_resource(SceneResourceOwner *owner, unsigned argument, unsigned kind,
    unsigned resource, Byte *queried)
{
    if (!owner->methods->accepts(owner, kind) || !cro_target_Battle_checkresource_000390(resource) ||
        cro_target_Battle_resourceblocked_0b2d50(resource)) {
        *queried = 0;
        return 1;
    }
    *queried = 1;
    const unsigned result = cro_target_Battle_queryresource_0121cc(owner->battle, argument, kind, resource);
    return cro_target_Battle_finishresource_08b5cc(result);
}

struct SceneResourceArguments { unsigned first, second, counter; };
struct SceneResourceRecord {
    Byte enabled;
    Byte selection;
    Byte reserved[2];
    unsigned first;
    unsigned second;
    unsigned counter;
    Byte option;
    Byte reserved_011[3];
    void *owner;
};
extern "C" void *cro_target_Battle_createowner_0cf744(unsigned, unsigned);

// CRO file offset 0x8b5d0. Update a resource record and replace its owner when active.
extern "C" void battle_set_scene_resource_record(SceneResourceRecord *record, unsigned selection,
    unsigned first, unsigned second, unsigned option)
{
    void *const existing = record->owner;
    record->selection = selection;
    const SceneResourceArguments arguments = {first, second, 0};
    field<SceneResourceArguments>(record, 4) = arguments;
    __schedule_barrier();
    record->option = option;
    if (existing) {
        cro_target_Battle_releaseowner_0600d0(existing);
        record->owner = 0;
    }
    if (selection && record->enabled)
        record->owner = cro_target_Battle_createowner_0cf744(0, selection);
}

// CRO file offset 0x8bdf8. Clear the selection and release the resource owner.
extern "C" void battle_clear_scene_resource_record(SceneResourceRecord *record)
{
    void *const owner = record->owner;
    record->selection = 0;
    record->first = 0;
    record->counter = 0;
    record->option = 31;
    if (owner) {
        cro_target_Battle_releaseowner_0600d0(owner);
        record->owner = 0;
    }
}

struct SceneDurationRecord {
    unsigned reserved;
    Byte kind;
    Byte reserved_005[3];
    SceneQueueCommand command;
    unsigned flags;
    unsigned elapsed;
};
extern "C" unsigned cro_target_Battle_lookupduration_026768(unsigned);

// CRO file offset 0x8b798. Initialize or advance the duration of the current command.
extern "C" unsigned battle_advance_scene_duration(SceneDurationRecord *record, const SceneQueueCommand *command)
{
    if (record->elapsed) {
        const unsigned limit = cro_target_Battle_lookupduration_026768(record->kind);
        const unsigned elapsed = record->elapsed;
        __schedule_barrier();
        if (limit > elapsed) {
            record->elapsed = elapsed + 1;
        } else {
            return 0;
        }
    } else {
        record->flags = 0;
        record->elapsed = 1;
        record->command = *command;
    }
    return 1;
}

// CRO file offset 0x8b7f4. Set a checked selection entry.
extern "C" void battle_set_scene_selection_entry(void *state, unsigned index, unsigned entry)
{
    if (index >= 5)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    field<Byte>(state, 599 + index) = entry;
}

struct SceneTypeState {
    Byte reserved[484];
    Byte primary;
    Byte secondary;
    Byte extra;
    Byte reserved_1e7;
    Byte changed;
};

// CRO file offset 0x8b83c. Replace the three packed type values and report a changed combination.
extern "C" unsigned battle_set_scene_type_combination(SceneTypeState *state, unsigned types, unsigned changed)
{
    const unsigned shifted_secondary = types << 22;
    const unsigned shifted_extra = types << 17;
    volatile SceneTypeState *const fields = state;
    fields->changed = changed;
    const unsigned old_primary = fields->primary;
    const unsigned primary = types & 31;
    const unsigned extra = shifted_extra >> 27;
    fields->primary = primary;
    const unsigned old_secondary = fields->secondary;
    const unsigned secondary = shifted_secondary >> 27;
    fields->secondary = secondary;
    const unsigned old_extra = fields->extra;
    fields->extra = extra;
    if ((primary == old_primary && secondary == old_secondary) ||
        (secondary == old_primary && primary == old_secondary)) {
        if (extra == old_extra)
            return 0;
    }
    return 1;
}

struct SceneTransitionState {
    void *methods;
    Byte reserved_004[212];
    void *context;
    Byte reserved_0dc[148];
    Byte slot;
    Byte reserved_171[165];
    Byte target;
    Byte auxiliary;
    Byte fallback;
    Byte reserved_219[51];
    unsigned phase;
};
extern "C" void cro_target_Battle_setsceneoption_077b90(void *, unsigned);
extern "C" unsigned cro_target_Battle_pollanimationfinish_03eca0(void *);
extern "C" void cro_target_Battle_updateviewposition_0763d8(void *, unsigned);
extern "C" void cro_target_Battle_playscenecue_07b6e0(SceneTransitionState *, unsigned, unsigned, int);
extern "C" unsigned cro_target_Battle_soundpending_076440(SceneTransitionState *, unsigned, int);
extern "C" unsigned cro_target_Battle_pollanimationstart_03ec70(void *);

// CRO file offset 0x8b8a0. Advance the view position and accompanying sound cue.
extern "C" unsigned battle_poll_scene_position_transition(SceneTransitionState *state)
{
    const unsigned phase = state->phase;
    if (phase == 0) {
        cro_target_Battle_setsceneoption_077b90(state->context, state->target);
        ++state->phase;
    } else {
        const unsigned cue = 0xc025b;
        if (phase == 1) {
            if (cro_target_Battle_pollanimationfinish_03eca0(state->context)) {
                cro_target_Battle_updateviewposition_0763d8(state->context, state->target);
                cro_target_Battle_playscenecue_07b6e0(state, cue, 0, -1);
                ++state->phase;
            }
        } else {
            if (phase != 2)
                return 0;
            if (cro_target_Battle_soundpending_076440(state, cue, -1))
                return cro_target_Battle_pollanimationstart_03ec70(state->context);
        }
    }
    return 0;
}

struct SceneRosterParticipant {
    Byte reserved[25];
    Byte slot;
};
extern "C" unsigned cro_target_Battle_listgroupmembers_0820b8(void *, unsigned, Byte *);
extern "C" SceneRosterParticipant *cro_target_Battle_resolvegroupmember_08d1f0(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantinactive_091660(SceneRosterParticipant *);

// CRO file offset 0x8b994. Collect the slots of present and active group participants.
extern "C" unsigned battle_collect_active_scene_slots(void *battle, void *roster, unsigned group, Byte *output)
{
    Byte slots[4];
    const unsigned count = cro_target_Battle_listgroupmembers_0820b8(battle, group, slots);
    unsigned written = 0;
    for (unsigned index = 0; index < count; index = static_cast<Byte>(index + 1)) {
        SceneRosterParticipant *participant = cro_target_Battle_resolvegroupmember_08d1f0(roster, slots[index]);
        if (participant && !cro_target_Battle_participantinactive_091660(participant)) {
            output[written] = participant->slot;
            written = static_cast<Byte>(written + 1);
        }
    }
    return written;
}

// CRO file offset 0x8ba1c. Scale the value by the shift associated with the stage index.
extern "C" unsigned battle_scale_scene_stage(unsigned value, unsigned stage)
{
    switch (stage) {
    case 0: return 0;
    case 1: return value >> 6;
    case 2: return value >> 5;
    case 3: return value >> 4;
    case 4: return value >> 3;
    case 5: return value >> 2;
    case 6: return value >> 1;
    case 7: return value;
    case 8: return value << 1;
    case 9: return value << 2;
    case 10: return value << 3;
    case 11: return value << 4;
    case 12: return value << 5;
    case 13: return value << 6;
    default:
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return value;
    }
}

extern "C" const signed char cro_address_Battle_08bb90[];
extern "C" unsigned cro_target_Battle_typeaffinity_001810(unsigned, unsigned, signed char);
extern "C" unsigned cro_target_Battle_combineaffinity_001808(unsigned, unsigned);

// CRO file offset 0x8baec. Combine the affinities for up to three distinct packed types.
extern "C" unsigned battle_combine_scene_type_affinity(unsigned attack_type, unsigned packed)
{
    const unsigned primary = packed & 31;
    const unsigned secondary = (packed >> 5) & 31;
    const unsigned extra = (packed >> 10) & 31;
    const volatile signed char *const mode = cro_address_Battle_08bb90;
    unsigned affinity = cro_target_Battle_typeaffinity_001810(attack_type, primary, *mode);
    if (secondary != 18 && static_cast<Byte>(secondary) != static_cast<Byte>(primary)) {
        const unsigned second = cro_target_Battle_typeaffinity_001810(attack_type, secondary, *mode);
        affinity = cro_target_Battle_combineaffinity_001808(affinity, second);
    }
    if (static_cast<Byte>(extra) != 18 && static_cast<Byte>(extra) != static_cast<Byte>(primary) &&
        static_cast<Byte>(extra) != static_cast<Byte>(secondary)) {
        const unsigned third = cro_target_Battle_typeaffinity_001810(attack_type, extra, *mode);
        return cro_target_Battle_combineaffinity_001808(affinity, third);
    }
    return affinity;
}

extern "C" void cro_target_Battle_readparticipanttypes_05d63c(const SceneTypeState *, Byte *, Byte *);

// CRO file offset 0x8bb94. Read the first two participant types and pack all three five-bit values.
extern "C" unsigned battle_pack_scene_participant_types(const SceneTypeState *state)
{
    Byte first, second;
    cro_target_Battle_readparticipanttypes_05d63c(state, &first, &second);
    const unsigned extra = state->extra;
    const unsigned middle = second;
    const unsigned low = first;
    __schedule_barrier();
    const unsigned high = (extra << 27) >> 17;
    return (high | ((middle & 31) << 5)) | (low & 31);
}

struct SceneStatusTracking {
    Byte reserved_000[573];
    Byte reason;
    Byte reserved_23e[6];
    unsigned short counter;
    Byte status;
    Byte reserved_247;
    unsigned short current;
    Byte modifier;
    Byte reserved_24b;
    unsigned short previous;
};

// CRO file offset 0x8bbf4. Update status fields and track consecutive uses of the current value.
extern "C" void battle_update_scene_status(SceneStatusTracking *state, unsigned status, unsigned reason,
    unsigned counter, unsigned modifier, unsigned current, unsigned previous)
{
    const unsigned old = state->current;
    state->previous = previous;
    state->current = current;
    state->modifier = modifier;
    state->status = status;
    state->reason = reason;
    if (old != current) {
        state->counter = counter;
    } else if (counter) {
        ++state->counter;
    } else {
        state->counter = 0;
    }
}

struct SceneHistoryPair {
    float first;
    float second;
};
struct SceneHistory {
    Byte reserved[604];
    SceneHistoryPair entries[3][6];
    Byte counts[3];
    Byte active;
};
extern "C" void cro_target_Battle_copyhistory_089ac4(SceneHistoryPair *, const SceneHistoryPair *);

static __forceinline void shift_scene_history_pair(SceneHistoryPair *destination, const SceneHistoryPair *source)
{
    const float first = source->first;
    const float second = source->second;
    destination->first = first;
    destination->second = second;
    __schedule_barrier();
}

// CRO file offset 0x8bc94. Append a record to the current six-entry history, shifting older entries.
extern "C" void battle_append_scene_history(SceneHistory *history, const SceneHistoryPair *entry)
{
    const unsigned group = history->active;
    unsigned count = history->counts[group];
    if (count == 6) {
        SceneHistoryPair *const entries = history->entries[group];
        shift_scene_history_pair(entries, entries + 1);
        shift_scene_history_pair(entries + 1, entries + 2);
        shift_scene_history_pair(entries + 2, entries + 3);
        shift_scene_history_pair(entries + 3, entries + 4);
        shift_scene_history_pair(entries + 4, entries + 5);
        count = 5;
    }
    cro_target_Battle_copyhistory_089ac4(&history->entries[group][count], entry);
    if (history->counts[group] < 6)
        ++history->counts[group];
}

struct SceneChoiceItem;
struct SceneChoiceItemMethods {
    unsigned reserved[33];
    unsigned (*available)(SceneChoiceItem *);
};
struct SceneChoiceItem {
    SceneChoiceItemMethods *methods;
};
extern "C" unsigned cro_address_Battle_08bdf0;
extern "C" void cro_target_Battle_resettransition_078664(SceneTransitionState *);
extern "C" void cro_target_Battle_begintransition_0785c4(SceneTransitionState *, unsigned);

// CRO file offset 0x8bd34. Initialize the scene transition, handling a pending special choice.
extern "C" void battle_begin_scene_transition(SceneTransitionState *state, unsigned command)
{
    if (cro_address_Battle_08bdf0 != 0xb3c)
        cro_address_Battle_08bdf0 = 0xb3c;
    cro_target_Battle_resettransition_078664(state);
    state->target = 0;
    state->auxiliary = 0;
    state->fallback = 0;
    if (command != 96 || !field<Byte>(state, 608)) {
        cro_target_Battle_begintransition_0785c4(state, command);
        return;
    }
    const unsigned slot = field<Byte>(state, 609);
    field<Byte>(state, 608) = 0;
    if (slot == 255)
        return;
    SceneChoiceItem *item = field<SceneChoiceItem *>(state, 240 + slot * 4);
    if (!item || !item->methods->available(item))
        return;
    const unsigned selected = field<Byte>(state, 609);
    state->target = selected;
    field<Byte>(state, 609) = 255;
    state->auxiliary = selected;
    state->fallback = selected;
    cro_target_Battle_begintransition_0785c4(state, 53);
}

extern "C" unsigned cro_address_Battle_08bed8;
extern "C" unsigned cro_target_Battle_slotready_078044(SceneTransitionState *, unsigned);
extern "C" void cro_target_Battle_updateslot_077e28(SceneTransitionState *, unsigned);
extern "C" unsigned cro_target_Battle_transitionready_075444(SceneTransitionState *);
extern "C" void cro_target_Battle_finishslot_074fc0(SceneTransitionState *, unsigned);

// CRO file offset 0x8be30. Poll the current scene transition until its slot is ready.
extern "C" unsigned battle_poll_scene_transition(SceneTransitionState *state)
{
    if (cro_address_Battle_08bed8 != 0x14de)
        cro_address_Battle_08bed8 = 0x14de;
    if (state->phase == 0) {
        if (cro_address_Battle_08bed8 != 0xb5d)
            cro_address_Battle_08bed8 = 0xb5d;
        if (!cro_target_Battle_slotready_078044(state, 0))
            return 0;
        cro_target_Battle_updateslot_077e28(state, 0);
        return 1;
    }
    if (state->phase == 100)
        return 1;
    if (state->phase == 200 && cro_target_Battle_transitionready_075444(state)) {
        cro_target_Battle_finishslot_074fc0(state, state->slot);
        return 1;
    }
    return 0;
}
struct SceneTransitionMethods {
    unsigned reserved[72];
    unsigned (*can_queue)(SceneTransitionState *);
};
extern "C" unsigned cro_address_Battle_08bf6c;
extern "C" const unsigned cro_address_Battle_08bf74[];
extern "C" void cro_target_Battle_startqueuedtransition_07af34(SceneTransitionState *, unsigned);
extern "C" void cro_target_Battle_starttransition_08bd34(SceneTransitionState *, unsigned);

// CRO file offset 0x8bee4. Request a scene slot, either queueing a transition or applying it directly.
extern "C" void battle_request_scene_transition(SceneTransitionState *state, unsigned slot)
{
    if (cro_address_Battle_08bf6c != 0x14b9)
        cro_address_Battle_08bf6c = 0x14b9;
    if (state->slot == slot) {
        state->phase = 100;
        return;
    }
    if (static_cast<SceneTransitionMethods *>(state->methods)->can_queue(state)) {
        cro_target_Battle_startqueuedtransition_07af34(state, slot);
        state->phase = 200;
    } else {
        state->phase = 0;
        cro_target_Battle_starttransition_08bd34(state, static_cast<unsigned short>(cro_address_Battle_08bf74[slot]));
    }
    state->slot = slot;
}

extern "C" void cro_target_Battle_clearmoverecord_08c16c(void *, unsigned);

// CRO file offset 0x8c128. Store the one-shot move value and clear its corresponding command record.
extern "C" void battle_set_pending_move_value(void *state, unsigned move)
{
    unsigned short &value = field<unsigned short>(state, 754);
    if (value)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    value = move;
    cro_target_Battle_clearmoverecord_08c16c(state, 8);
}

struct SceneMoveRecords {
    Byte reserved[32];
    SceneQueueCommand records[42];
    Byte counters[42];
};
extern "C" unsigned cro_target_Battle_ismoverecordgroup_07fe64(unsigned);

static __forceinline void clear_scene_move_record(SceneMoveRecords *state, unsigned index,
    SceneQueueCommand &reset)
{
    cro_target_Battle_resetcommand_07c408(&reset);
    state->records[index] = reset;
    state->counters[index] = 0;
}
static __forceinline void clear_scene_move_group(SceneMoveRecords *state, SceneQueueCommand &reset)
{
    for (unsigned index = 1; index < 6; ++index) {
        clear_scene_move_record(state, index, reset);
        if (static_cast<unsigned short>(index) == 2) {
            cro_target_Battle_resetcommand_07c408(&reset);
            state->records[9].words[0] = reset.words[0];
            __schedule_barrier();
            state->records[9].words[1] = reset.words[1];
            state->counters[9] = 0;
        }
    }
}

// CRO file offset 0x8c16c. Clear a single move record or all related group entries.
extern "C" void battle_clear_scene_move_record_or_group(SceneMoveRecords *state, unsigned index)
{
    SceneQueueCommand reset;
    if (cro_target_Battle_ismoverecordgroup_07fe64(index))
        clear_scene_move_group(state, reset);
    else
        clear_scene_move_record(state, index, reset);
}

// CRO file offset 0x8c20c. Clear the five related move entries and the supplemental entry.
extern "C" void battle_clear_scene_move_record_group(SceneMoveRecords *state)
{
    SceneQueueCommand reset;
    clear_scene_move_group(state, reset);
}


extern "C" void battle_stage_remove_scene_command_recipient(SceneCommandQueue *incoming_queue, unsigned incoming_recipient)
{
    SceneCommandQueue *queue = incoming_queue;
    unsigned recipient = incoming_recipient;
    __schedule_barrier();

    for (unsigned index = 0; index < 11; ++index) {
        const unsigned slot = static_cast<Byte>(index);
        if (slot >= 11) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            __nop();
            __nop();
            continue;
        }
        if (!queue->occupied[slot])
            continue;
        const unsigned count = queue->recipient_counts[index];
        if (!count)
            continue;
        unsigned *const recipients = queue->recipients[index];
        for (unsigned position = 0; position < count; ++position) {
            if (recipients[position] != recipient)
                continue;
            for (; position < 3; ++position)
                recipients[position] = recipients[position + 1];
            recipients[position] = 31;
            if (--queue->recipient_counts[index] == 0) {
                reset_scene_queue_slot(queue, index);
            } else {
                SceneQueueCommand *command = &queue->commands[index];
                if (cro_target_Battle_readcommandslot_07d1d8(command) == recipient)
                    cro_target_Battle_setcommandslot_044bac(command, static_cast<Byte>(recipients[0]));
            }
            break;
        }
    }
}

extern "C" unsigned battle_stage_collect_active_scene_slots(void *incoming_battle, void *incoming_roster, unsigned incoming_group, Byte *incoming_output)
{
    Byte *output = incoming_output;
    void *roster = incoming_roster;
    void *battle = incoming_battle;
    unsigned group = incoming_group;
    __schedule_barrier();

    Byte slots[4];
    const unsigned count = cro_target_Battle_listgroupmembers_0820b8(battle, group, slots);
    unsigned written = 0;
    for (unsigned index = 0; index < count; index = static_cast<Byte>(index + 1)) {
        SceneRosterParticipant *participant = cro_target_Battle_resolvegroupmember_08d1f0(roster, slots[index]);
        if (participant && !cro_target_Battle_participantinactive_091660(participant)) {
            output[written] = participant->slot;
            written = static_cast<Byte>(written + 1);
        }
    }
    return written;
}

extern "C" unsigned battle_stage_query_scene_resource(SceneResourceOwner *incoming_owner, unsigned incoming_argument, unsigned incoming_kind, unsigned incoming_resource, Byte *incoming_queried)
{
    unsigned resource = incoming_resource;
    SceneResourceOwner *owner = incoming_owner;
    unsigned argument = incoming_argument;
    unsigned kind = incoming_kind;
    Byte *queried = incoming_queried;
    __schedule_barrier();

    if (!owner->methods->accepts(owner, kind) || !cro_target_Battle_checkresource_000390(resource) ||
        cro_target_Battle_resourceblocked_0b2d50(resource)) {
        *queried = 0;
        return 1;
    }
    *queried = 1;
    const unsigned result = cro_target_Battle_queryresource_0121cc(owner->battle, argument, kind, resource);
    return cro_target_Battle_finishresource_08b5cc(result);
}

extern "C" void battle_stage_begin_scene_transition(SceneTransitionState *incoming_state, unsigned incoming_command)
{
    unsigned command = incoming_command;
    SceneTransitionState *state = incoming_state;
    __schedule_barrier();

    if (cro_address_Battle_08bdf0 != 0xb3c)
        cro_address_Battle_08bdf0 = 0xb3c;
    cro_target_Battle_resettransition_078664(state);
    state->target = 0;
    state->auxiliary = 0;
    state->fallback = 0;
    if (command != 96 || !field<Byte>(state, 608)) {
        cro_target_Battle_begintransition_0785c4(state, command);
        return;
    }
    const unsigned slot = field<Byte>(state, 609);
    field<Byte>(state, 608) = 0;
    if (slot == 255)
        return;
    SceneChoiceItem *item = field<SceneChoiceItem *>(state, 240 + slot * 4);
    if (!item || !item->methods->available(item))
        return;
    const unsigned selected = field<Byte>(state, 609);
    state->target = selected;
    field<Byte>(state, 609) = 255;
    state->auxiliary = selected;
    state->fallback = selected;
    cro_target_Battle_begintransition_0785c4(state, 53);
}


extern "C" unsigned battle_sequence_body_set_scene_type_combination(SceneTypeState *incoming_state, unsigned incoming_types, unsigned incoming_changed)
{
    SceneTypeState *state = incoming_state;
    unsigned types = incoming_types;
    unsigned changed = incoming_changed;
    __schedule_barrier();

    const unsigned shifted_secondary = types << 22;
    __schedule_barrier();
    const unsigned shifted_extra = types << 17;
    volatile SceneTypeState *const fields = state;
    fields->changed = changed;
    const unsigned old_primary = fields->primary;
    const unsigned primary = types & 31;
    const unsigned extra = shifted_extra >> 27;
    fields->primary = primary;
    const unsigned old_secondary = fields->secondary;
    const unsigned secondary = shifted_secondary >> 27;
    fields->secondary = secondary;
    const unsigned old_extra = fields->extra;
    fields->extra = extra;
    if ((primary == old_primary && secondary == old_secondary) ||
        (secondary == old_primary && primary == old_secondary)) {
        if (extra == old_extra)
            return 0;
    }
    return 1;
}

extern "C" unsigned battle_schedule_query_scene_resource(SceneResourceOwner *incoming_owner, unsigned incoming_argument, unsigned incoming_kind, unsigned incoming_resource, Byte *incoming_queried)
{
    Byte *queried = incoming_queried;
    unsigned kind = incoming_kind;
    unsigned argument = incoming_argument;
    SceneResourceOwner *owner = incoming_owner;
    unsigned resource = incoming_resource;
    __schedule_barrier();

    if (!owner->methods->accepts(owner, kind) || !cro_target_Battle_checkresource_000390(resource) ||
        cro_target_Battle_resourceblocked_0b2d50(resource)) {
        *queried = 0;
        return 1;
    }
    *queried = 1;
    const unsigned result = cro_target_Battle_queryresource_0121cc(owner->battle, argument, kind, resource);
    return cro_target_Battle_finishresource_08b5cc(result);
}


extern "C" void battle_field_order_update_scene_status(SceneStatusTracking *state, unsigned status, unsigned reason,
    unsigned counter, unsigned modifier, unsigned current, unsigned previous)
{
    const unsigned old = state->current;
    state->previous = previous;
    __schedule_barrier();
    state->current = current;
    state->modifier = modifier;
    state->status = status;
    state->reason = reason;
    if (old != current) {
        state->counter = counter;
    } else if (counter) {
        ++state->counter;
    } else {
        state->counter = 0;
    }
}
