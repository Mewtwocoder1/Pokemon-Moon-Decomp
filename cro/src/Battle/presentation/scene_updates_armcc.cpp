#include "../../leaf_fields.hpp"

namespace {

typedef unsigned char Byte;

struct SlotState {
    Byte reserved[96];
    Byte current_slot;
    Byte padding[3];
    unsigned slots[5];
    Byte first_timer[40];
    Byte second_timer[40];
};

struct SceneTimer {
    unsigned long long remaining;
    volatile unsigned long long accumulated;
    Byte clock_paused;
    Byte display_paused;
    Byte reserved_012[6];
    volatile unsigned long long started;
    volatile unsigned long long paused_at;
};

struct DisableState {
    Byte reserved[60];
    Byte mode;
};

struct SelectionCommand {
    unsigned header;
    unsigned detail;
};

struct SceneParticipant {
    Byte reserved_000[12];
    unsigned short species;
    Byte reserved_00e[11];
    Byte slot;
};

struct SceneParticipantGroup {
    const SceneParticipant *participants[6];
    volatile Byte count;
};

struct SceneParticipantEvent {
    Byte reserved_000[4];
    volatile Byte rule;
    volatile Byte slot;
    Byte reserved_006[6];
    volatile Byte target_slot;
    Byte reserved_00d[3];
    volatile Byte queued;
    volatile Byte pending;
    volatile Byte flags;
};

struct SceneRuleStages {
    Byte reserved_000[490];
    signed char stages[7];
};

struct SceneCounterState {
    Byte reserved_000[360];
    unsigned rule_flags;
    Byte reserved_16c[207];
    Byte count;
    Byte reserved_23c[24];
    Byte bonus_flags;
};

struct SceneSelectionReset {
    Byte reserved_000[534];
    volatile Byte subject;
    volatile Byte first;
    Byte slot_state[12];
    volatile unsigned selected;
    volatile unsigned secondary_selection;
    volatile unsigned ball;
    volatile unsigned secondary_ball;
    Byte reserved_234[102];
    volatile Byte ready;
};

struct MegaState {
    void *parameters;
    Byte reserved[12];
    unsigned short move_state;
};

struct AnimatedState {
    unsigned reserved;
    void *sound;
    Byte reserved_before_flag[170];
    Byte busy;
    Byte reserved_after_flag[5];
    unsigned counter;
    unsigned mode;
};

} // namespace

extern "C" long long cro_target_Battle_query_07a778(void *);
extern "C" unsigned long long cro_target_Battle_systemtick_000688();
extern "C" void cro_target_Battle_update_06c674(void *, unsigned);
extern "C" void cro_target_Battle_disable_071600(DisableState *);
extern "C" unsigned cro_target_Battle_packed_07d474(unsigned, unsigned);
extern "C" void cro_target_Battle_reset_000410(void *);
extern "C" void cro_target_Battle_sound_07b6e0(void *, unsigned, unsigned, int);
extern "C" bool cro_target_Battle_zukancaught_001798(const void *, unsigned);
extern "C" const unsigned short cro_address_Battle_07a97c[7];
extern "C" bool cro_target_Battle_speciesintable_07a938(unsigned, unsigned, unsigned, const unsigned short *);
extern "C" unsigned cro_target_Battle_sceneparticipantfainted_091660(const SceneParticipant *);
extern "C" unsigned cro_target_Battle_sceneparticipantrule_0907fc(const SceneParticipant *, unsigned);
extern "C" SceneParticipantEvent *cro_target_Battle_sceneevent_0855a8(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_submitsceneevent_07ac90(void *, SceneParticipantEvent *);
extern "C" unsigned cro_target_Battle_scenetargetslot_085fd0(const Byte *, unsigned);
extern "C" unsigned cro_target_Battle_sceneeventallowed_08f83c(const SceneParticipant *, unsigned, unsigned);
extern "C" void cro_target_Battle_sceneassert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_fillslotstate_08c068(void *, unsigned);

// CRO file offset 0x292c4.
extern "C" void battle_start_timed_state_at_0292c4(AnimatedState *state)
{
    state->counter = 100;
    state->busy = 1;
    cro_target_Battle_sound_07b6e0(state->sound, 0x000c001b, 0, -1);
    state->mode = 10;
}

// CRO file offset 0x2d524.
extern "C" unsigned battle_read_timed_scene_slot_at_02d524(SlotState *state, unsigned slot)
{
    if (state->current_slot == slot) {
        const long long result = cro_target_Battle_query_07a778(state->first_timer);
        const bool expired = result < 0;
        const unsigned index = state->current_slot;
        state->slots[index] = expired ? 0 : static_cast<unsigned>(result);
    }
    return state->slots[slot];
}

// CRO file offset 0x2d564. Check whether the selected scene timer has expired.
extern "C" bool battle_scene_child_group_expired(SlotState *state, unsigned group)
{
    bool expired = false;
    if (group != 0 && group != 1) {
        if (group != 2)
            return expired;
        expired = cro_target_Battle_query_07a778(state->second_timer) < 0;
    } else {
        const long long remaining = cro_target_Battle_query_07a778(state->first_timer);
        __schedule_barrier();
        expired = remaining < 0;
    }
    return expired;
}

// CRO file offset 0x78670. Reset the shared scene selection fields using the prepared sentinel.
extern "C" void battle_reset_scene_selection(SceneSelectionReset *state, unsigned empty)
{
    cro_target_Battle_fillslotstate_08c068(state->slot_state, empty);
    state->subject = empty;
    state->first = empty;
    __schedule_barrier();
    state->selected = empty;
    state->ball = 4;
    state->secondary_selection = empty;
    __schedule_barrier();
    state->secondary_ball = 4;
    state->ready = 0;
}

// CRO file offset 0x7a778. Subtract the scaled accumulated and running ticks.
extern "C" long long battle_read_remaining_scene_time(const SceneTimer *timer)
{
    if (timer->clock_paused == 1 || timer->display_paused == 1)
        return static_cast<long long>(timer->remaining -
            (static_cast<long long>(timer->accumulated) >> 28));

    const unsigned long long now = cro_target_Battle_systemtick_000688();
    const long long elapsed = static_cast<long long>(now - timer->started);
    const unsigned long long remaining = timer->remaining - (elapsed >> 28);
    return static_cast<long long>(remaining -
        (static_cast<long long>(timer->accumulated) >> 28));
}

// CRO file offset 0x7a850. Save elapsed ticks before marking the requested pause flag.
extern "C" void battle_pause_scene_timer(SceneTimer *timer, unsigned pause_kind)
{
    if (!timer->clock_paused && !timer->display_paused) {
        const unsigned long long now = cro_target_Battle_systemtick_000688();
        const unsigned long long started = timer->started;
        timer->paused_at = now;
        const unsigned long long elapsed = now - started;
        __schedule_barrier();
        timer->accumulated += elapsed;
        __schedule_barrier();
        timer->started = 0;
    }
    if (!pause_kind)
        timer->clock_paused = 1;
    else
        timer->display_paused = 1;
}

// CRO file offset 0x7a8d0. Look up the prepared species in the saved Pokédex.
extern "C" bool battle_has_caught_scene_species(unsigned species, unsigned, const void *settings)
{
    const void *zukan = cro::field<const void *>(settings, 764);
    if (zukan)
        return cro_target_Battle_zukancaught_001798(zukan, species);
    return false;
}

extern "C" void cro_target_Battle_storepackedsceneaction_07a914(
    volatile SelectionCommand *, unsigned, unsigned);
extern "C" void cro_target_Battle_scenefirstselector_07a8f4(
    volatile SelectionCommand *, unsigned, unsigned, unsigned);

// CRO file offset 0x7a8ec. Set the packed action type and selectors.
extern "C" void battle_pack_scene_action(volatile SelectionCommand *action, unsigned first, unsigned second)
{
    const unsigned first_shifted = first << 3;
    cro_target_Battle_scenefirstselector_07a8f4(action, first_shifted, second, first_shifted & 0xf8u);
}

// CRO file offset 0x7a8f4. Combine the masked first selector with the second selector and action type.
extern "C" void battle_combine_scene_action_selectors(
    volatile SelectionCommand *action, unsigned, unsigned second, unsigned first_selector)
{
    const unsigned second_shifted = second << 8;
    __schedule_barrier();
    const unsigned selector = second_shifted & 0x3f00u;
    __schedule_barrier();
    cro_target_Battle_storepackedsceneaction_07a914(action, 0, first_selector | 2u | selector);
}

// CRO file offset 0x7a914. Clear the two unused action fields before the stores.
extern "C" void battle_store_scene_action(volatile SelectionCommand *action, unsigned detail, unsigned header)
{
    header &= ~0x3fc00000u;
    __schedule_barrier();
    header &= ~0x003fc000u;
    action->detail = detail;
    action->header = header;
}

// CRO file offset 0x7a92c. Check the seven-entry species table.
extern "C" bool battle_lookup_scene_species(const SceneParticipant *participant)
{
    return cro_target_Battle_speciesintable_07a938(participant->species, 0, 0, cro_address_Battle_07a97c);
}

// CRO file offset 0x7a938. Check the leading entry and then compare pairs.
extern "C" bool battle_scene_species_in_table(unsigned species, unsigned, unsigned, const unsigned short *table)
{
    bool found = true;
    __schedule_barrier();
    if (table[0] != species) {
        unsigned index = 1;
        for (;;) {
            const unsigned short *pair = &table[index];
            if (pair[0] == species || pair[1] == species)
                break;
            index += 2;
            if (index >= 7) {
                found = false;
                break;
            }
        }
    }
    __schedule_barrier();
    return found;
}

// CRO file offset 0x7a998. Locate the participant slot, or return the group sentinel.
extern "C" unsigned battle_find_scene_participant_slot(const SceneParticipantGroup *group, unsigned slot)
{
    int index = 0;
    while (group->count > index) {
        const unsigned participant_slot = group->participants[index]->slot;
        __nop();
        if (participant_slot == slot)
            return static_cast<Byte>(index);
        ++index;
    }
    return 6;
}

// CRO file offset 0x7a9e8. Submit the scene event for an active participant with the rule set.
extern "C" bool battle_submit_scene_participant_event(
    unsigned, void *owner, const SceneParticipant *participant, unsigned, unsigned, unsigned rule)
{
    const unsigned event_rule = rule;
    __schedule_barrier();
    if (cro_target_Battle_sceneparticipantfainted_091660(participant) ||
        !cro_target_Battle_sceneparticipantrule_0907fc(participant, event_rule))
        return false;

    const unsigned slot = participant->slot;
    SceneParticipantEvent *event = cro_target_Battle_sceneevent_0855a8(owner, 10, slot);
    event->slot = slot;
    event->rule = event_rule;
    event->pending = 1;
    __schedule_barrier();
    cro_target_Battle_submitsceneevent_07ac90(owner, event);
    return true;
}

// CRO file offset 0x7aa64. Check the target slot and queue the participant's rule event.
extern "C" bool battle_submit_scene_target_rule_event(
    unsigned, void *owner, const SceneParticipant *participant, unsigned, unsigned pending, unsigned rule)
{
    const Byte *slots = static_cast<const Byte *>(owner) + 4192;
    if (cro_target_Battle_scenetargetslot_085fd0(slots, participant->slot) == 4 ||
        cro_target_Battle_sceneparticipantfainted_091660(participant) ||
        !cro_target_Battle_sceneeventallowed_08f83c(participant, rule, pending))
        return false;

    const unsigned slot = participant->slot;
    SceneParticipantEvent *event = cro_target_Battle_sceneevent_0855a8(owner, 13, slot);
    const unsigned flags = event->flags;
    __schedule_barrier();
    event->queued = 1;
    event->target_slot = slot;
    event->pending = pending;
    event->rule = rule;
    event->flags = flags | 2;
    cro_target_Battle_submitsceneevent_07ac90(owner, event);
    return true;
}

// CRO file offset 0x8f808. Apply byte-sized bonuses and cap the counter at three.
extern "C" unsigned battle_read_clamped_scene_counter(const SceneCounterState *state)
{
    Byte count = state->count;
    __schedule_barrier();
    const unsigned bonus_flags = state->bonus_flags;
    const unsigned rule_flags = state->rule_flags;
    if (bonus_flags & 2)
        count += 2;
    if (rule_flags & 7)
        count += 3;
    return count > 3 ? 3 : count;
}

// CRO file offset 0x8f83c. Check the selected stage against its directional limit.
extern "C" bool battle_check_scene_rule_stage(const SceneRuleStages *participant, unsigned rule, int direction)
{
    const signed char *stage;
    int value = 0;
    switch (rule) {
    case 1:
        stage = &participant->stages[0];
        break;
    case 2:
        stage = &participant->stages[1];
        break;
    case 3:
        stage = &participant->stages[2];
        break;
    case 4:
        stage = &participant->stages[3];
        break;
    case 5:
        stage = &participant->stages[4];
        break;
    case 6:
        stage = &participant->stages[5];
        break;
    case 7:
        stage = &participant->stages[6];
        break;
    case 0:
    default:
        cro_target_Battle_sceneassert_000188(0, 0, 0, 0);
        goto check_limit;
    }
    value = *stage;
check_limit:
    if (direction > 0)
        return value < 12;
    return value > 0;
}

// CRO file offset 0x42ed0.
extern "C" void battle_set_mode_and_disable_at_042ed0(DisableState *state)
{
    state->mode = 3;
    cro_target_Battle_disable_071600(state);
}

// CRO file offset 0x5190c.
extern "C" void battle_apply_scene_state_at_05190c(void *state)
{
    if (!cro::field<Byte>(state, 62)) {
        if (cro::field<Byte>(state, 44) <= 2)
            cro_target_Battle_update_06c674(state, 6);
        else
            cro_target_Battle_update_06c674(state, 5);
        cro::field<Byte>(state, 62) = 1;
    }
}

// CRO file offset 0x7d404.
extern "C" unsigned battle_prepare_selection_command_at_07d404(unsigned, unsigned, unsigned participant)
{
    const unsigned shifted = participant << 3;
    const SelectionCommand command = {(shifted & 248u) | 1u, 0};
    return cro_target_Battle_packed_07d474(command.detail, command.header);
}

// CRO file offset 0x8f094.
extern "C" void battle_reset_mega_evolution_at_08f094(MegaState *state)
{
    state->move_state = 0;
    __schedule_barrier();
    cro_target_Battle_reset_000410(state->parameters);
}

struct BattleNetworkTiming {
    void *game;
    unsigned char reserved_004[15];
    unsigned char timing_active;
    unsigned reserved_014[2];
    int timing_id;
};

extern "C" BattleNetworkTiming cro_address_Battle_0880f8;
extern "C" BattleNetworkTiming cro_address_Battle_08814c;
extern "C" void cro_target_Battle_startnetworktiming_001848(void *, int);
extern "C" unsigned cro_target_Battle_endnetworktiming_001850(void *, int);

// CRO file offset 0x880cc. Start a network timing operation when a game is attached.
extern "C" void battle_start_network_timing(int timing_id)
{
    BattleNetworkTiming &timing = cro_address_Battle_0880f8;
    void *game = timing.game;
    if (game) {
        timing.timing_id = timing_id;
        timing.timing_active = 1;
        cro_target_Battle_startnetworktiming_001848(game, timing_id);
    }
}

// CRO file offset 0x880fc. Poll network timing and clear the active operation on completion.
extern "C" unsigned battle_poll_network_timing(int timing_id)
{
    BattleNetworkTiming &timing = cro_address_Battle_08814c;
    void *game = timing.game;
    if (!game)
        return 1;
    if (!timing.timing_active || !cro_target_Battle_endnetworktiming_001850(game, timing_id))
        return 0;
    timing.timing_id = 0;
    timing.timing_active = 0;
    return 1;
}

struct SceneRuleMessageEvent {
    unsigned header;
    Byte kind;
    Byte reserved_005;
    unsigned short value;
    Byte slot;
    Byte record_parameter;
    Byte flags;
    Byte reserved_00b;
    unsigned short effect;
    Byte record_id;
    Byte slot_state;
    Byte message[];
};

struct SceneRuleSlotEvent {
    unsigned header;
    unsigned short value;
    Byte target;
    Byte slot;
};

struct SceneRuleTargetEvent {
    unsigned header;
    Byte target;
};

extern "C" void cro_target_Battle_readscenerulerecord_08db38(unsigned long long *,
    const SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_unpackscenerule_08daec(const unsigned long long *);
extern "C" unsigned cro_target_Battle_resolvesceneruletarget_0800c0(void *, unsigned);
extern "C" unsigned cro_target_Battle_scenesequencevalue_07d848(const SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_sceneparticipantvalue_0903c4(const SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_sceneruleparameter_082004(const unsigned long long *);
extern "C" void cro_target_Battle_initscenerulemessage_07d70c(Byte *, unsigned, unsigned);
extern "C" void cro_target_Battle_appendscenerulemessage_07d678(Byte *, unsigned);
extern "C" unsigned cro_target_Battle_sceneruleslotstate_090858(void *, unsigned);

static __forceinline void submit_scene_rule_events(void *owner, unsigned target, unsigned record_id,
    unsigned parameter, unsigned short value, unsigned slot)
{
    SceneRuleMessageEvent *message = reinterpret_cast<SceneRuleMessageEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 6, parameter));
    message->value = value;
    message->kind = 36;
    __schedule_barrier();
    message->record_parameter = parameter;
    message->slot = slot;
    cro_target_Battle_initscenerulemessage_07d70c(message->message, 2, 0x32e);
    cro_target_Battle_appendscenerulemessage_07d678(message->message, slot);
    const Byte flags = message->flags;
    message->record_id = record_id;
    message->effect = 69;
    message->flags = flags | 2;
    message->slot_state = cro_target_Battle_sceneruleslotstate_090858(owner, slot);
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(message));

    SceneRuleSlotEvent *selection = reinterpret_cast<SceneRuleSlotEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 5, slot));
    const unsigned header = selection->header;
    __schedule_barrier();
    selection->value = value;
    selection->target = target;
    selection->slot = slot;
    selection->header = header | (1u << 24);
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(selection));

    SceneRuleTargetEvent *followup = reinterpret_cast<SceneRuleTargetEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 20, slot));
    followup->target = target;
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(followup));
}

// CRO file offset 0xae4a0. Queue the scene events for a participant's rule record.
extern "C" void battle_queue_scene_rule_events(void *owner, const SceneParticipant *participant)
{
    unsigned long long snapshot;
    // The record starts in the 24-byte scratch area below the snapshot.
    unsigned long long records[3];
    cro_target_Battle_readscenerulerecord_08db38(records, participant, 18);
    snapshot = records[0];
    const unsigned record_id = cro_target_Battle_unpackscenerule_08daec(&snapshot) & 255;
    const unsigned target = cro_target_Battle_resolvesceneruletarget_0800c0(owner, record_id);
    if (target == 31)
        return;

    const unsigned short sequence_value = cro_target_Battle_scenesequencevalue_07d848(participant, 8);
    const unsigned short participant_value = cro_target_Battle_sceneparticipantvalue_0903c4(participant, 13);
    const unsigned short value = sequence_value > participant_value ? participant_value : sequence_value;
    const unsigned slot = participant->slot;
    const unsigned parameter = cro_target_Battle_sceneruleparameter_082004(&snapshot);
    submit_scene_rule_events(owner, target, record_id, parameter, value, slot);
}

// CRO file offset 0xae574. Store the record ID in the rule message.
extern "C" void battle_submit_scene_rule_events(void *owner, unsigned slot, unsigned record_id,
    unsigned parameter, unsigned short value, unsigned target)
{
    submit_scene_rule_events(owner, target, record_id, parameter, value, slot);
}

// CRO file offsets 0xae5c0 and 0xae5c8. Enable and store the selection header.
extern "C" void battle_enable_scene_rule_selection(unsigned header, SceneRuleSlotEvent *selection)
{
    selection->header = header | (1u << 24);
}

extern "C" void cro_target_Battle_queueclearedrecord_0ae928(void *, const SceneParticipant *,
    unsigned, const unsigned long long *);
extern "C" void cro_target_Battle_queueupdatedrecord_0ae630(void *, const SceneParticipant *, unsigned);

// CRO file offset 0xae600. Dispatch the update after advancing a participant's record.
extern "C" void battle_dispatch_scene_record_update(const SceneParticipant *participant, unsigned index,
    const unsigned long long *previous, int cleared, void *owner)
{
    if (cleared)
        return cro_target_Battle_queueclearedrecord_0ae928(owner, participant, index, previous);
    cro_target_Battle_queueupdatedrecord_0ae630(owner, participant, index);
}

struct SceneRecordCounterEvent {
    unsigned header;
    Byte message[];
};

struct SceneRecordSlotEvent {
    unsigned header;
    unsigned short value;
    Byte slot;
    Byte target;
    Byte reserved_008[4];
    Byte message[];
};

extern "C" int cro_target_Battle_scenerecordamount_0ddf0c(const SceneParticipant *, int);
extern "C" void cro_target_Battle_applyscenerecordamount_08287c(void *, const SceneParticipant *, int, int);
extern "C" int cro_target_Battle_readscenerecordduration_07c358(const unsigned long long *);
extern "C" int cro_target_Battle_scenerecordused_079668(const SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_sceneparticipantfullhp_08722c(const SceneParticipant *);
extern "C" unsigned cro_target_Battle_findscenemoveslot_08546c(const SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readscenerecordslot_07cb34(const SceneParticipant *);
extern "C" void cro_target_Battle_queueupdatedrule_0ae4a0(void *, const SceneParticipant *);
extern "C" void cro_target_Battle_queueupdatedmove_0aec54(void *, const SceneParticipant *);

template<unsigned message_id, bool use_slot_reader>
static __forceinline void submit_scene_record_slot_event(void *owner,
    const SceneParticipant *participant, unsigned target = 31)
{
    const unsigned slot = use_slot_reader
        ? cro_target_Battle_readscenerecordslot_07cb34(participant) : participant->slot;
    SceneRecordSlotEvent *event = reinterpret_cast<SceneRecordSlotEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 5, slot));
    event->slot = slot;
    event->target = target;
    event->value = cro_target_Battle_scenesequencevalue_07d848(participant, 16);
    cro_target_Battle_initscenerulemessage_07d70c(event->message, 2, message_id);
    cro_target_Battle_appendscenerulemessage_07d678(event->message, slot);
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
}

// CRO file offsets 0xae790 and 0xae828. Prepare a slot event before formatting its message.
extern "C" void battle_submit_scene_record_slot_with_reader(void *owner,
    const SceneParticipant *participant, unsigned target)
{
    submit_scene_record_slot_event<988, true>(owner, participant, target);
}

template<bool narrow_early>
static __forceinline void apply_scene_record_update(void *owner, const SceneParticipant *participant, int index)
{
    if (cro_target_Battle_sceneparticipantfainted_091660(participant))
        return;

    const int amount = cro_target_Battle_scenerecordamount_0ddf0c(participant, index);
    if (amount)
        cro_target_Battle_applyscenerecordamount_08287c(owner, participant, index, amount);

    switch (index) {
    case 8:
        return cro_target_Battle_queueupdatedmove_0aec54(owner, participant);
    case 18:
        return cro_target_Battle_queueupdatedrule_0ae4a0(owner, participant);
    case 20: {
        if (cro_target_Battle_sceneparticipantfainted_091660(participant))
            return;
        unsigned long long snapshot;
        unsigned long long record;
        cro_target_Battle_readscenerulerecord_08db38(&record, participant, 20);
        snapshot = record;
        const int duration = cro_target_Battle_readscenerecordduration_07c358(&snapshot);
        const int remaining = duration - cro_target_Battle_scenerecordused_079668(participant, 20);
        if (remaining <= 0)
            return;
        const unsigned counter = narrow_early ? static_cast<Byte>(remaining) : remaining;
        const unsigned slot = participant->slot;
        SceneRecordCounterEvent *event = reinterpret_cast<SceneRecordCounterEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 3, slot));
        cro_target_Battle_initscenerulemessage_07d70c(event->message, 2, 0x484);
        cro_target_Battle_appendscenerulemessage_07d678(event->message, slot);
        cro_target_Battle_appendscenerulemessage_07d678(event->message, static_cast<Byte>(counter));
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
        return;
    }
    case 21:
        if (!cro_target_Battle_sceneparticipantfullhp_08722c(participant))
            submit_scene_record_slot_event<988, false>(owner, participant);
        return;
    case 23: {
        unsigned long long snapshot;
        unsigned long long record;
        cro_target_Battle_readscenerulerecord_08db38(&record, participant, 23);
        snapshot = record;
        const unsigned move = cro_target_Battle_unpackscenerule_08daec(&snapshot);
        if (cro_target_Battle_findscenemoveslot_08546c(participant, move))
            return;
        const unsigned slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
        SceneParticipantEvent *event = cro_target_Battle_sceneevent_0855a8(owner, 10, slot);
        event->slot = slot;
        event->rule = 23;
        __schedule_barrier();
        event->pending = 1;
        cro_target_Battle_submitsceneevent_07ac90(owner, event);
        return;
    }
    case 36:
        if (!cro_target_Battle_sceneparticipantfullhp_08722c(participant) &&
            !cro_target_Battle_sceneparticipantfainted_091660(participant))
            submit_scene_record_slot_event<0x326, false>(owner, participant);
        return;
    }
}

// CRO file offset 0xae630. Apply the participant record update and queue its scene event.
extern "C" void battle_apply_scene_record_update(void *owner, const SceneParticipant *participant, int index)
{
    apply_scene_record_update<false>(owner, participant, index);
}

// CRO file offset 0xae6e4. Compute the counter remainder before narrowing it to a byte.
extern "C" void battle_compute_scene_record_counter(void *owner, const SceneParticipant *participant, int index)
{
    apply_scene_record_update<true>(owner, participant, index);
}

struct SceneRecordMessage {
    unsigned words[9];
};

struct ClearedRecordMessageEntry {
    unsigned short index;
    short message_id;
    short alternate_message_id;
};

struct SceneClearedRecordCounterEvent {
    unsigned header;
    SceneRecordMessage message;
};

struct SceneClearedRecordParameterEvent {
    unsigned header;
    Byte slot;
    Byte reserved_005[3];
    Byte code;
};

struct SceneClearedRecordActionEvent {
    unsigned header;
    unsigned short kind;
    unsigned short reserved_006;
    unsigned long long action;
    Byte reserved_010;
    Byte flags;
    Byte reserved_012[2];
    Byte slot;
};

struct SceneClearedRecordStatusEvent {
    unsigned header;
    Byte slot;
    Byte status;
};

extern "C" const ClearedRecordMessageEntry cro_address_Battle_0aec4c[17];
extern "C" void cro_target_Battle_resetscenerecordmessage_084424(SceneRecordMessage *);
extern "C" int cro_target_Battle_scenerecordrandomrange_0accf0(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_sceneparticipantstatus_07ff34(const SceneParticipant *);
extern "C" void cro_target_Battle_packscenerecordaction_07a8ec(unsigned long long *, unsigned, unsigned);

static __forceinline int find_cleared_scene_record_message(unsigned index, bool alternate)
{
    const ClearedRecordMessageEntry *entries = cro_address_Battle_0aec4c;
    for (unsigned entry = 0; entry < 17; ++entry) {
        if (entries[entry].index == index) {
            const int selected = alternate ? entries[entry].alternate_message_id : entries[entry].message_id;
            return selected >= 0 ? selected : entries[entry].message_id;
        }
    }
    return -1;
}

template<bool separate_slot_read, bool separate_status_cases>
static __forceinline void apply_cleared_scene_record(void *owner, const SceneParticipant *participant,
    unsigned index, const unsigned long long *previous, bool alternate)
{
    SceneRecordMessage message;
    cro_target_Battle_resetscenerecordmessage_084424(&message);
    const int message_id = find_cleared_scene_record_message(index, alternate);
    if (message_id >= 0) {
        Byte *message_bytes = reinterpret_cast<Byte *>(&message);
        cro_target_Battle_initscenerulemessage_07d70c(message_bytes, 2, static_cast<unsigned short>(message_id));
        if (separate_slot_read) {
            const unsigned slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
            cro_target_Battle_appendscenerulemessage_07d678(message_bytes, slot);
        } else {
            cro_target_Battle_appendscenerulemessage_07d678(message_bytes, participant->slot);
        }
        if (alternate)
            cro_target_Battle_appendscenerulemessage_07d678(message_bytes, 0);
        if (separate_slot_read) {
            switch (index) {
            case 8:
                cro_target_Battle_appendscenerulemessage_07d678(
                    message_bytes, cro_target_Battle_unpackscenerule_08daec(previous));
                break;
            case 18:
                cro_target_Battle_appendscenerulemessage_07d678(message_bytes, 73);
                break;
            }
        } else if (index == 8) {
            const unsigned move = cro_target_Battle_unpackscenerule_08daec(previous);
            cro_target_Battle_appendscenerulemessage_07d678(message_bytes, move);
        } else if (index == 18) {
            cro_target_Battle_appendscenerulemessage_07d678(message_bytes, 73);
        }

        SceneClearedRecordCounterEvent *event = reinterpret_cast<SceneClearedRecordCounterEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 3, participant->slot));
        event->message = message;
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
    }

    switch (index) {
    case 14: {
        const int amount = cro_target_Battle_scenerecordrandomrange_0accf0(2, 4);
        if (amount <= 0 || cro_target_Battle_sceneparticipantstatus_07ff34(participant))
            return;
        const unsigned parameter = cro_target_Battle_sceneruleparameter_082004(previous);
        const unsigned slot = participant->slot;
        SceneClearedRecordActionEvent *event = reinterpret_cast<SceneClearedRecordActionEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 11, slot));
        const Byte flags = event->flags;
        event->kind = 2;
        event->flags = flags | 1;
        unsigned long long action;
        cro_target_Battle_packscenerecordaction_07a8ec(&action, parameter, static_cast<Byte>(amount));
        event->action = action;
        event->slot = slot;
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
        return;
    }
    case 15:
        if (separate_status_cases) {
            SceneClearedRecordStatusEvent *event = reinterpret_cast<SceneClearedRecordStatusEvent *>(
                cro_target_Battle_sceneevent_0855a8(owner, 37, participant->slot));
            event->slot = participant->slot;
            event->status = 1;
            cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
            return;
        }
        // Fall through when both statuses share one allocation.
    case 19: {
        SceneClearedRecordStatusEvent *event = reinterpret_cast<SceneClearedRecordStatusEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 37, participant->slot));
        event->slot = participant->slot;
        event->status = !separate_status_cases && index == 15 ? 1 : 7;
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
        return;
    }
    case 20: {
        const unsigned slot = participant->slot;
        SceneRecordCounterEvent *counter = reinterpret_cast<SceneRecordCounterEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 3, slot));
        cro_target_Battle_initscenerulemessage_07d70c(counter->message, 2, 0x484);
        cro_target_Battle_appendscenerulemessage_07d678(counter->message, slot);
        cro_target_Battle_appendscenerulemessage_07d678(counter->message, 0);
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(counter));

        const unsigned updated_slot = participant->slot;
        const unsigned parameter = cro_target_Battle_sceneruleparameter_082004(previous);
        SceneClearedRecordParameterEvent *event = reinterpret_cast<SceneClearedRecordParameterEvent *>(
            cro_target_Battle_sceneevent_0855a8(owner, 19, parameter));
        event->slot = updated_slot;
        event->code = 42;
        cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
        return;
    }
    }
}

// CRO file offset 0xae928. Queue the messages and scene events for a cleared participant record.
extern "C" void battle_apply_cleared_scene_record(void *owner, const SceneParticipant *participant,
    unsigned index, const unsigned long long *previous)
{
    apply_cleared_scene_record<false, false>(owner, participant, index, previous, false);
}

// CRO file offsets 0xae948 and 0xae964. Keep both columns of the message lookup live.
extern "C" void battle_lookup_cleared_scene_record_message(void *owner, const SceneParticipant *participant,
    unsigned index, bool alternate, const unsigned long long *previous)
{
    apply_cleared_scene_record<false, false>(owner, participant, index, previous, alternate);
}

// CRO file offsets 0xae9b0–0xaea38. Append the slot and record-specific message arguments.
extern "C" void battle_append_cleared_scene_record_arguments(void *owner, unsigned index,
    const SceneParticipant *participant, const unsigned long long *previous, bool alternate)
{
    apply_cleared_scene_record<true, false>(owner, participant, index, previous, alternate);
}

// CRO file offset 0xaea74. Dispatch the cleared record to its action case.
extern "C" void battle_route_cleared_record_case(void *owner, const SceneParticipant *participant,
    unsigned index, const unsigned long long *previous)
{
    apply_cleared_scene_record<false, true>(owner, participant, index, previous, false);
}

struct SceneRecordMessageTransfer {
    float payload[8];
    unsigned trailer;
};

struct SceneRecordMessageFrame {
    unsigned scratch[9]; // The message starts 36 bytes into the original frame.
    SceneRecordMessageTransfer message;
};

struct SceneRecordMessageTransferEvent {
    unsigned header;
    SceneRecordMessageTransfer message;
};

// CRO file offset 0xaea50. Stage the message payload and preserve the allocated event pointer.
extern "C" SceneRecordMessageTransferEvent *battle_prepare_cleared_scene_record_copy(void *owner,
    unsigned slot, unsigned message_id)
{
    SceneRecordMessageFrame frame;
    SceneRecordMessageTransfer &message = frame.message;
    Byte *message_bytes = reinterpret_cast<Byte *>(&message);
    cro_target_Battle_resetscenerecordmessage_084424(reinterpret_cast<SceneRecordMessage *>(&message));
    cro_target_Battle_initscenerulemessage_07d70c(message_bytes, 2, message_id);
    cro_target_Battle_appendscenerulemessage_07d678(message_bytes, slot);
    SceneRecordMessageTransferEvent *event = reinterpret_cast<SceneRecordMessageTransferEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 3, slot));
    const float word_0 = message.payload[0];
    const float word_1 = message.payload[1];
    const float word_2 = message.payload[2];
    const float word_3 = message.payload[3];
    const float word_4 = message.payload[4];
    const float word_5 = message.payload[5];
    const float word_6 = message.payload[6];
    const float word_7 = message.payload[7];
    event->message.payload[0] = word_0;
    event->message.payload[1] = word_1;
    event->message.payload[2] = word_2;
    event->message.payload[3] = word_3;
    event->message.payload[4] = word_4;
    event->message.payload[5] = word_5;
    event->message.payload[6] = word_6;
    event->message.payload[7] = word_7;
    event->message.trailer = message.trailer;
    return event;
}

// CRO file offset 0xaeaa4. Keep the slot and counter live across the two event submissions.
extern "C" void battle_queue_cleared_scene_counter(void *owner, const SceneParticipant *participant,
    const unsigned long long *previous, unsigned remaining)
{
    const unsigned slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    SceneRecordCounterEvent *counter = reinterpret_cast<SceneRecordCounterEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 3, slot));
    cro_target_Battle_initscenerulemessage_07d70c(counter->message, 2, 0x484);
    cro_target_Battle_appendscenerulemessage_07d678(counter->message, slot);
    cro_target_Battle_appendscenerulemessage_07d678(counter->message, remaining);
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(counter));

    const unsigned updated_slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    const unsigned parameter = cro_target_Battle_sceneruleparameter_082004(previous);
    SceneClearedRecordParameterEvent *event = reinterpret_cast<SceneClearedRecordParameterEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 19, parameter));
    __schedule_barrier();
    event->slot = updated_slot;
    event->code = 42;
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
}

extern "C" void cro_target_Battle_submitclearedparameter_0aec04(void *, SceneParticipantEvent *);
extern "C" void cro_target_Battle_submitclearedrecord_0aebc0(void *, SceneParticipantEvent *);

// CRO file offsets 0xaeb28 and 0xaec08. Continue at the common event submission.
extern "C" void battle_forward_cleared_parameter_event(void *owner, SceneParticipantEvent *event)
{
    cro_target_Battle_submitclearedparameter_0aec04(owner, event);
}

extern "C" void battle_forward_cleared_record_event(void *owner, SceneParticipantEvent *event)
{
    cro_target_Battle_submitclearedrecord_0aebc0(owner, event);
}

// CRO file offset 0xaebcc. Queue the fixed status for cleared record 19.
extern "C" void battle_queue_cleared_scene_status_seven(void *owner, const SceneParticipant *participant)
{
    const unsigned slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    SceneClearedRecordStatusEvent *event = reinterpret_cast<SceneClearedRecordStatusEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 37, slot));
    const unsigned updated_slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    event->slot = updated_slot;
    event->status = 7;
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
}

// CRO file offset 0xaec0c. Queue the cleared status while retaining the counter inputs.
extern "C" void battle_queue_cleared_scene_status(void *owner, const SceneParticipant *participant,
    unsigned status, const unsigned long long *previous, unsigned index, unsigned remaining)
{
    const unsigned slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    SceneClearedRecordStatusEvent *event = reinterpret_cast<SceneClearedRecordStatusEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 37, slot));
    const unsigned updated_slot = cro_target_Battle_readscenerecordslot_07cb34(participant);
    event->slot = updated_slot;
    event->status = status;
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
    if (index == 20)
        battle_queue_cleared_scene_counter(owner, participant, previous, remaining);
}

struct SceneMoveRecordEvent {
    unsigned header;
    Byte kind;
    Byte reserved_005;
    unsigned short sequence_value;
    Byte slot;
    Byte record_parameter;
    Byte flags;
    Byte reserved_00b;
    unsigned short effect;
    Byte slot_state;
    Byte effect_kind;
    Byte message[];
};

extern "C" unsigned cro_target_Battle_recordflagenabled_0412f8(const unsigned long long *);

static __forceinline int scene_move_record_effect(unsigned move)
{
    int effect = -1;
    switch (move) {
    case 20: effect = 70; break;
    case 35: effect = 71; break;
    case 83: effect = 72; break;
    case 128: effect = 74; break;
    case 250: effect = 75; break;
    case 328: effect = 76; break;
    case 463: effect = 73; break;
    case 611: effect = 78; break;
    }
    return effect;
}

// CRO file offset 0xaec54. Queue the message and effect for the updated move record.
extern "C" void battle_apply_scene_move_record(void *owner, const SceneParticipant *participant)
{
    if (cro_target_Battle_sceneparticipantfainted_091660(participant))
        return;

    const unsigned slot = participant->slot;
    unsigned long long snapshot;
    unsigned long long record;
    cro_target_Battle_readscenerulerecord_08db38(&record, participant, 8);
    snapshot = record;
    const unsigned move = cro_target_Battle_unpackscenerule_08daec(&snapshot);
    const int effect = scene_move_record_effect(move);
    const unsigned parameter = cro_target_Battle_sceneruleparameter_082004(&snapshot);
    SceneMoveRecordEvent *event = reinterpret_cast<SceneMoveRecordEvent *>(
        cro_target_Battle_sceneevent_0855a8(owner, 6, parameter));

    event->slot = slot;
    event->record_parameter = parameter;
    event->kind = 37;
    __schedule_barrier();
    if (cro_target_Battle_recordflagenabled_0412f8(&snapshot))
        event->sequence_value = cro_target_Battle_scenesequencevalue_07d848(participant, 6);
    else
        event->sequence_value = cro_target_Battle_scenesequencevalue_07d848(participant, 8);

    if (effect != -1) {
        const Byte flags = event->flags;
        event->effect = effect;
        event->flags = flags | 2;
        event->slot_state = cro_target_Battle_sceneruleslotstate_090858(owner, slot);
        event->effect_kind = 4;
    }

    cro_target_Battle_initscenerulemessage_07d70c(event->message, 2, 496);
    cro_target_Battle_appendscenerulemessage_07d678(event->message, slot);
    cro_target_Battle_appendscenerulemessage_07d678(event->message, move);
    cro_target_Battle_submitsceneevent_07ac90(owner, reinterpret_cast<SceneParticipantEvent *>(event));
}


extern "C" bool battle_ordered_scene_child_group_expired(SlotState *incoming_state, unsigned incoming_group)
{
    unsigned group = incoming_group;
    __schedule_barrier();
    SlotState *state = incoming_state;
    __schedule_barrier();

    bool expired = false;
    if (group != 0 && group != 1) {
        if (group != 2)
            return expired;
        expired = cro_target_Battle_query_07a778(state->second_timer) < 0;
    } else {
        const long long remaining = cro_target_Battle_query_07a778(state->first_timer);
        __schedule_barrier();
        expired = remaining < 0;
    }
    return expired;
}
