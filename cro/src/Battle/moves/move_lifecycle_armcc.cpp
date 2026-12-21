#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

struct FormParticipant {
    void *core;
    Byte reserved_004[8];
    unsigned short species;
    unsigned short maximum_hp;
    unsigned short hp;
    Byte reserved_012[10];
    unsigned short flags;
    Byte reserved_01e[534];
    unsigned short form_property;
    unsigned short form_limit;
    Byte reserved_238;
    Byte form;
};
extern "C" unsigned cro_target_Battle_savecorestate_001290(void *);
extern "C" void cro_target_Battle_setcoreform_000320(void *, unsigned);
extern "C" void cro_target_Battle_refreshcore_07bf08(FormParticipant *, void *, unsigned);
extern "C" unsigned cro_target_Battle_participantproperty_0903c4(FormParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_readcoremaximum_000420(void *);
extern "C" void cro_target_Battle_resetcorehp_000410(void *);
extern "C" unsigned cro_target_Battle_formparameter_07bee8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_readformproperty_0012a8(void *);
extern "C" void cro_target_Battle_restorecorestate_0012d0(void *, unsigned);

// CRO file offset 0x8c720. Update a participant's form and reconcile its HP and form-dependent data.
extern "C" void battle_apply_participant_form(FormParticipant *participant, unsigned form, unsigned temporary)
{
    unsigned flags = participant->flags;
    participant->form = form;
    void *const core = participant->core;
    flags &= ~256u;
    flags |= temporary << 8;
    participant->flags = flags;
    const unsigned saved = cro_target_Battle_savecorestate_001290(core);
    cro_target_Battle_setcoreform_000320(core, form);
    cro_target_Battle_refreshcore_07bf08(participant, participant->core, 1);
    const unsigned old_hp = cro_target_Battle_participantproperty_0903c4(participant, 13);
    const unsigned old_maximum = cro_target_Battle_participantproperty_0903c4(participant, 14);
    const unsigned maximum = cro_target_Battle_readcoremaximum_000420(participant->core);
    participant->maximum_hp = maximum;
    if (old_maximum < maximum) {
        const unsigned hp = static_cast<unsigned short>(maximum - old_maximum + participant->hp);
        participant->hp = hp;
        if (static_cast<unsigned short>(maximum) < hp)
            participant->hp = maximum;
    }
    if (maximum < old_maximum && maximum < old_hp) {
        const unsigned excess = static_cast<unsigned short>(old_hp - maximum);
        const unsigned hp = participant->hp;
        if (excess < hp)
            participant->hp = hp - excess;
        else {
            participant->hp = 0;
            cro_target_Battle_resetcorehp_000410(participant->core);
        }
    }
    const unsigned limit = static_cast<unsigned short>(cro_target_Battle_formparameter_07bee8(
        participant->species, participant->form, 35));
    participant->form_limit = limit;
    if (!limit)
        participant->form_limit = 1;
    if (participant->species == 492 && form == 0) {
        participant->flags &= ~31u;
        participant->form_property = cro_target_Battle_readformproperty_0012a8(core);
    }
    cro_target_Battle_restorecorestate_0012d0(core, saved);
}

struct SceneBattleConfig {
    Byte mode;
    Byte reserved_001[100];
    Byte formation;
    Byte reserved_066[709];
    Byte suppress_reward;
};
struct SceneBattleState {
    Byte reserved_000[12];
    SceneBattleConfig *config;
    Byte reserved_010[2652];
    unsigned reward;
    Byte reserved_a70[20];
    Byte flags;
    Byte reserved_a85[551];
    Byte double_reward;
    Byte double_bonus;
};

// CRO file offset 0x8c85c. Calculate the final reward with conditional doubles and a cap.
extern "C" unsigned battle_calculate_scene_reward(const SceneBattleState *state)
{
    if (state->config->suppress_reward)
        return 0;
    unsigned reward = state->reward;
    if (state->flags & 8)
        return reward;
    unsigned multiplier = state->double_reward ? 2 : 1;
    if (state->double_bonus)
        multiplier <<= 1;
    if (multiplier > 1) {
        reward *= multiplier;
        if (reward > 99999)
            reward = 99999;
    }
    return reward;
}

struct SceneView;
struct SceneViewMethods {
    unsigned reserved[72];
    unsigned (*ready)(SceneView *);
};
struct SceneViewChoiceData {
    Byte reserved_000[14];
    unsigned short message;
};
struct SceneViewChoice {
    Byte reserved_000[784];
    unsigned short kind;
    Byte reserved_312[826];
    SceneViewChoiceData *data;
};
struct SceneView {
    SceneViewMethods *methods;
    Byte reserved_004[212];
    void *context;
    Byte reserved_0dc[36];
    SceneViewChoice *choices[4];
    Byte reserved_110[276];
    unsigned selected;
    Byte reserved_228[120];
    void *message;
};
extern "C" unsigned cro_address_Battle_08c92c;
extern "C" unsigned cro_address_Battle_08ca20;
extern "C" void cro_target_Battle_preparemessage_0ac098(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_displayscenechoice_07790c(void *, void *, unsigned);
extern "C" void cro_target_Battle_resetview_078664(SceneView *);
extern "C" void cro_target_Battle_setviewmessage_0782a8(SceneView *, unsigned);
extern "C" void cro_target_Battle_clearview_076f2c(void *);
extern "C" void cro_target_Battle_updateview_076f58(void *);

// CRO file offset 0x8c8c0. Prepare and display a scene message when the view needs an update.
extern "C" unsigned battle_display_scene_message(SceneView *view, unsigned message, unsigned variant, unsigned flags)
{
    if (cro_address_Battle_08c92c != 0x894)
        cro_address_Battle_08c92c = 0x894;
    if (view->methods->ready(view))
        return 1;
    cro_target_Battle_preparemessage_0ac098(view->message, static_cast<unsigned short>(message),
        static_cast<Byte>(variant));
    cro_target_Battle_displayscenechoice_07790c(view->context, view->message, flags);
    return 1;
}

// CRO file offset 0x8c98c. Select a scene-choice message with command-specific overrides.
extern "C" void battle_prepare_scene_choice_message(SceneView *view, unsigned index)
{
    if (cro_address_Battle_08ca20 != 0x1235)
        cro_address_Battle_08ca20 = 0x1235;
    cro_target_Battle_resetview_078664(view);
    view->selected = index;
    SceneViewChoice *const choice = view->choices[index];
    const unsigned fallback = 0x3de;
    unsigned message = choice->data ? choice->data->message : fallback;
    const unsigned kind = choice->kind;
    if (kind == 101)
        message = 0x45e;
    else if (kind == 109 || kind == 110)
        message = fallback;
    else if (kind == 165)
        message = 0x461;
    cro_target_Battle_setviewmessage_0782a8(view, message);
    void *context = view->context;
    __nop();
    cro_target_Battle_clearview_076f2c(context);
    cro_target_Battle_updateview_076f58(view->context);
}

struct SceneChoiceCommand {
    unsigned short slot;
    unsigned short kind;
    Byte position;
};
struct SceneChoiceState {
    SceneBattleState *battle;
    Byte reserved_004[64];
    Byte formation[44];
    void *command_source;
    Byte reserved_074[2590];
    Byte group;
    Byte reserved_a93[93];
    void *roster;
};
extern "C" unsigned cro_target_Battle_getchoicecommand_0e05c0(void *, const SceneChoiceCommand **);
extern "C" unsigned cro_target_Battle_resolvechoice_05daa0(SceneBattleState *, void *, Byte *);
extern "C" unsigned cro_target_Battle_sameformation_08bf78(SceneBattleState *, unsigned, unsigned);

// CRO file offset 0x8ca4c. Read an incoming scene choice and classify its formation relation.
extern "C" unsigned battle_read_scene_choice(SceneChoiceState *state, Byte *position)
{
    const SceneChoiceCommand *command;
    cro_target_Battle_getchoicecommand_0e05c0(state->command_source, &command);
    *position = command->position;
    if (field<Byte>(state->battle, 2660) == 2)
        return cro_target_Battle_resolvechoice_05daa0(state->battle, state->formation, position);
    if (command->kind == 0) {
        if (!cro_target_Battle_sameformation_08bf78(state->battle, static_cast<Byte>(command->slot), state->group))
            return 1;
    } else if (command->kind == 1) {
        if (!cro_target_Battle_sameformation_08bf78(state->battle, static_cast<Byte>(command->slot), state->group))
            return 0;
    }
    return static_cast<Byte>(command->kind);
}

struct SceneChoiceController {
    unsigned reserved;
    SceneView *view;
    unsigned phase;
    Byte complete;
};
extern "C" void cro_target_Battle_playcue_07b6e0(SceneView *, unsigned, unsigned, int);
extern "C" unsigned cro_target_Battle_pollcue_076440(SceneView *, unsigned, int);
extern "C" void cro_target_Battle_displaycue_08f970(SceneView *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_pollmessage_091178(SceneView *);

// CRO file offset 0x8cb04. Advance the choice sound and message sequence by one phase.
extern "C" void battle_update_scene_choice_controller(SceneChoiceController *controller)
{
    if (controller->complete)
        return;
    const unsigned cue = 0xc02de;
    switch (controller->phase) {
    case 0:
        cro_target_Battle_playcue_07b6e0(controller->view, cue, 0, -1);
        __nop();
        __nop();
        break;
    case 1:
        if (!cro_target_Battle_pollcue_076440(controller->view, cue, -1))
            return;
        break;
    case 2:
        cro_target_Battle_displaycue_08f970(controller->view, 0x163, 0);
        __nop();
        __nop();
        break;
    case 3:
        if (!cro_target_Battle_pollmessage_091178(controller->view))
            return;
        break;
    case 4:
        controller->complete = 1;
        return;
    default:
        return;
    }
    ++controller->phase;
}

struct SceneCandidateRoster {
    void *members[6];
    Byte count;
};
extern "C" unsigned cro_target_Battle_formationcapacity_05d79c(SceneBattleState *, unsigned);
extern "C" void *cro_target_Battle_getparticipant_091690(SceneCandidateRoster *, unsigned);
extern "C" unsigned cro_target_Battle_participanteligible_086dec(void *);
extern "C" unsigned cro_target_Battle_participantflags_08bbec(void *);

static __forceinline unsigned append_scene_candidates(SceneChoiceState *state, Byte *output,
    unsigned start, unsigned count, unsigned written, unsigned excluded_flag)
{
    for (unsigned index = start; index < count; ++index) {
        void *const participant = cro_target_Battle_getparticipant_091690(
            static_cast<SceneCandidateRoster *>(state->roster), static_cast<Byte>(index));
        __nop();
        if (!cro_target_Battle_participanteligible_086dec(participant))
            continue;
        const unsigned flags = cro_target_Battle_participantflags_08bbec(participant);
        if ((flags & excluded_flag) || !(flags | excluded_flag))
            continue;
        if (output)
            output[written] = index;
        written = static_cast<Byte>(written + 1);
    }
    return written;
}

// CRO file offset 0x8cc74. Collect eligible reserve participants with the two successive flag filters.
extern "C" unsigned battle_collect_scene_candidates(SceneChoiceState *state, Byte *output)
{
    const unsigned start = static_cast<Byte>(cro_target_Battle_formationcapacity_05d79c(state->battle, state->group));
    const unsigned mode = field<volatile Byte>(state->battle, 2660);
    (void)mode;
    SceneCandidateRoster *roster = static_cast<SceneCandidateRoster *>(state->roster);
    const unsigned first = append_scene_candidates(state, output, start, roster->count, 0, 1);
    roster = static_cast<SceneCandidateRoster *>(state->roster);
    return append_scene_candidates(state, output, start, roster->count, first, 0);
}

struct SceneMoveRecord {
    unsigned long long value;
};
struct SceneMoveRecordOwner {
    Byte reserved_000[32];
    SceneMoveRecord records[42];
    Byte counters[42];
};
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x8db38. Copy a checked move record to the caller's output.
extern "C" void battle_copy_scene_move_record(SceneMoveRecord *output, const SceneMoveRecordOwner *owner,
    unsigned index)
{
    if (index >= 42)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    const SceneMoveRecord &record = owner->records[index];
    __schedule_barrier();
    *output = record;
}

// CRO file offset 0x8dba8. Read a packed participant flag.
extern "C" unsigned battle_test_scene_participant_flag(const void *participant, unsigned slot)
{
    const Byte *flags = reinterpret_cast<const Byte *>(participant) + 595;
    const unsigned index = slot >> 3;
    const unsigned shift = slot & 7;
    __schedule_barrier();
    const unsigned value = flags[index];
    const unsigned bit = static_cast<Byte>(1u << shift);
    return (value & bit) != 0;
}

extern "C" unsigned cro_target_Battle_preparebattlevalue_0ac7fc(SceneBattleConfig *, void *);

// CRO file offset 0x8dbd4. Prepare the battle value once and mark its setup flag.
extern "C" unsigned battle_prepare_scene_battle_value(SceneBattleState *state)
{
    SceneBattleConfig *const config = state->config;
    unsigned result = config->suppress_reward;
    if (result)
        return 0;
    Byte *const flags = &state->flags;
    const unsigned current = state->flags;
    __schedule_barrier();
    if (current & 16)
        return 0;
    const unsigned mode = config->mode;
    if (!(mode != 0 && mode != 1)) {
        result = cro_target_Battle_preparebattlevalue_0ac7fc(config, field<void *>(state, 2620));
        field<unsigned>(state, 2672) = result;
    }
    *flags = state->flags | 16;
    return result;
}

struct SceneCompactCommands {
    const Byte *data;
    unsigned extent;
};

// CRO file offset 0x8dc38. Scan the encoded stream and count headers carrying the high bit.
extern "C" unsigned battle_count_compact_scene_commands(const SceneCompactCommands *commands)
{
    unsigned offset = 0;
    unsigned count = 0;
    const unsigned length = commands->extent & 0x7fffffffu;
    if (length != 0) {
        const Byte *const data = commands->data;
        do {
            const unsigned header = data[offset++];
            const unsigned type = (header >> 4) & 7;
            if (header >> 7)
                ++count;
            const unsigned entries = header & 15;
            if (offset >= length)
                break;
            if (type != 1) {
                offset += entries;
            } else {
                for (unsigned index = 0; index < entries; ++index) {
                    const unsigned words = data[offset++] & 31;
                    offset += words * 4;
                    if (offset >= length)
                        break;
                }
            }
        } while (offset < length);
    }
    return count;
}

struct PackedMoveFlag {
    Byte reserved_000[5];
    Byte saved_flags;
    Byte reserved_006[5];
    Byte flags;
    Byte sync;
    Byte reserved_00d;
};
struct MoveFlagOwner {
    Byte reserved_000[508];
    PackedMoveFlag moves[4];
    Byte reserved_234[8];
    Byte enabled_count;
};

// CRO file offset 0x8dcec. Activate the move flag and synchronize its packed copy.
extern "C" void battle_activate_move_flag(MoveFlagOwner *owner, unsigned index)
{
    PackedMoveFlag &move = owner->moves[index];
    if (!(move.flags & 240)) {
        move.flags = (move.flags & ~240u) | 16;
        ++owner->enabled_count;
    }
    const unsigned flags = (move.flags & ~15u) | 1;
    move.flags = flags;
    if (move.sync) {
        const unsigned low = flags & 15;
        unsigned saved = (move.saved_flags & ~15u) | low;
        saved = (saved & ~240u) | (flags & ~15u);
        move.saved_flags = saved;
    }
}

struct SceneQueueCommand {
    unsigned long long value;
};
struct SceneSlotQueue {
    Byte reserved_000[17];
    Byte ready;
    Byte active;
    Byte reserved_013;
    void *owners[11];
    Byte reserved_040[352];
    unsigned occupied[11];
};
extern "C" void cro_target_Battle_releasecommandowner_0600d0(void *);
extern "C" void cro_target_Battle_resetslotcommand_07c604(SceneSlotQueue *, unsigned);
extern "C" void cro_target_Battle_initializedefaultcommand_07fa30(SceneQueueCommand *, unsigned);
extern "C" unsigned cro_target_Battle_queueslotcommand_07c478(SceneSlotQueue *, unsigned,
    const SceneQueueCommand *, unsigned);

// CRO file offset 0x8c274. Replace the active scene command after releasing its previous owner.
extern "C" unsigned battle_replace_scene_slot_command(SceneSlotQueue *queue, unsigned selector,
    SceneQueueCommand command)
{
    if (queue->active == selector)
        return 0;
    const unsigned slot = 10;
    void **owners = queue->owners + 5;
    if (queue->occupied[slot]) {
        void *const owner = owners[5];
        if (owner) {
            cro_target_Battle_releasecommandowner_0600d0(owner);
            owners[5] = 0;
        }
        cro_target_Battle_resetslotcommand_07c604(queue, slot);
    }
    if (selector) {
        if (queue->ready == selector) {
            SceneQueueCommand fallback;
            cro_target_Battle_initializedefaultcommand_07fa30(&fallback, 31);
            command = fallback;
        }
        cro_target_Battle_queueslotcommand_07c478(queue, slot, &command, selector);
    }
    queue->active = selector;
    return 1;
}

struct SceneMoveSlot {
    unsigned short reserved;
    unsigned short move;
    unsigned short remaining[5];
};
struct SceneMoveRecordList {
    Byte reserved_000[32];
    unsigned long long records[42];
    Byte counters[42];
    Byte reserved_19a[102];
    SceneMoveSlot slots[4];
};
extern "C" unsigned cro_target_Battle_readrecordduration_07c358(const unsigned long long *);
extern "C" unsigned cro_target_Battle_readrecordmove_08daec(const unsigned long long *);
extern "C" void cro_target_Battle_initializemoverecord_07c408(unsigned long long *);

// CRO file offset 0x8c348. Advance an active move record and report any expiry.
extern "C" unsigned battle_advance_scene_move_record(SceneMoveRecordList *list, unsigned index,
    unsigned long long *previous, Byte *cleared)
{
    if (index == 2 || index == 6)
        return 0;
    unsigned long long *const record = &list->records[index];
    if (!(static_cast<unsigned>(*record) & 7))
        return 0;
    const unsigned duration = cro_target_Battle_readrecordduration_07c358(record);
    unsigned long long snapshot = *record;
    if (previous)
        *previous = snapshot;
    if (cleared)
        *cleared = 0;
    unsigned long long replacement;
    if (index == 28) {
        const unsigned move = cro_target_Battle_readrecordmove_08daec(&snapshot);
        if (list->slots[0].move != move && list->slots[1].move != move &&
            list->slots[2].move != move && list->slots[3].move != move) {
            cro_target_Battle_initializemoverecord_07c408(&replacement);
            list->records[28] = replacement;
            list->counters[28] = 0;
            if (cleared)
                *cleared = 1;
        }
    }
    Byte *const counter = &list->counters[index];
    if (duration) {
        const unsigned elapsed = static_cast<Byte>(*counter + 1);
        *counter = elapsed;
        if (duration <= elapsed) {
            cro_target_Battle_initializemoverecord_07c408(&replacement);
            *record = replacement;
            *counter = 0;
            if (cleared)
                *cleared = 1;
        }
    } else {
        const unsigned flags = static_cast<unsigned>(*record);
        if ((flags & 7) == 1 && (flags & 0x3f00)) {
            const unsigned elapsed = *counter;
            const unsigned long long limit = (flags >> 8) & 63;
            if (elapsed < limit)
                *counter = elapsed + 1;
        }
    }
    return 1;
}
