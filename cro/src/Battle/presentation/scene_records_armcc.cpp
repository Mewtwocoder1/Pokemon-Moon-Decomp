#include "../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;

struct NotificationPayload {
    float address_bits;
    float length_bits;
};

struct SceneNotificationRecord {
    void *methods;
    unsigned short sequence;
    unsigned short kind;
    unsigned short length;
    unsigned short mode;
    Byte data[6004];
};

struct GroupNotificationEntry {
    void *record;
    unsigned reserved;
    Byte slot;
    Byte reserved_009[3];
};

struct GroupNotificationState {
    Byte mode;
    Byte reserved_001[6027];
    GroupNotificationEntry groups[4];
    Byte reserved_17bc[68];
    void *history;
    Byte reserved_1804[4];
    void *source;
    unsigned short sequence;
};

extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_invalid_0001b8(unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_hasnotification_091d8c(void *, unsigned);
extern "C" SceneNotificationRecord *cro_target_Battle_findnotification_0df454(void *, unsigned);
extern "C" unsigned cro_target_Battle_notificationkind_091c28(const SceneNotificationRecord *);
extern "C" void cro_target_Battle_preparepayload_043d28(void *, float *, float *, unsigned);
extern "C" const Byte cro_address_Battle_08a27c[60];

// CRO file offset 0x8a1a4. Resolve a notification from the history or the command mapping table.
extern "C" void battle_resolve_group_notification(void *context, Byte *kind, float *address_bits,
    float *length_bits, unsigned command, unsigned sequence)
{
    void *const history = field<void *>(context, 4);
    unsigned index = cro_target_Battle_hasnotification_091d8c(history, sequence);
    if (index) {
        SceneNotificationRecord *const entry = cro_target_Battle_findnotification_0df454(
            field<void *>(context, 4), sequence);
        *reinterpret_cast<const void **>(address_bits) = entry->data;
        *reinterpret_cast<unsigned *>(length_bits) = entry->length;
        *kind = cro_target_Battle_notificationkind_091c28(entry);
        return;
    }

    const Byte *const table = cro_address_Battle_08a27c;
    unsigned result;
    for (;;) {
        const Byte *entry = table + index * 2;
        if (entry[0] == command) {
            result = entry[1];
            break;
        }
        if (entry[2] == command) {
            result = entry[3];
            break;
        }
        index += 2;
        if (index >= 30) {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
            result = 8;
            break;
        }
    }
    *kind = result;
    cro_target_Battle_preparepayload_043d28(context, address_bits, length_bits, command);
}

extern "C" __softfp void cro_target_Battle_fillnotification_091d04(void *, unsigned, unsigned, unsigned,
    float, float);
extern "C" void cro_target_Battle_resetgrouprecord_070aec(void *);

// CRO file offset 0x8a06c. Stage a notification in the group record and clear the pending command bits.
extern "C" __softfp void battle_stage_group_notification(void *record, unsigned sequence, unsigned mode,
    unsigned kind, float address_bits, float length_bits)
{
    Byte *const bytes = static_cast<Byte *>(record);
    Byte *const pending = bytes + 12034;
    __schedule_barrier();
    if (*pending)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    *pending = 1;
    bytes[12032] = kind;
    cro_target_Battle_fillnotification_091d04(record, sequence, mode, kind, address_bits, length_bits);
    void *const group_record = bytes + 6016;
    __nop();
    cro_target_Battle_resetgrouprecord_070aec(group_record);
    bytes[12035] &= ~15;
}

extern "C" void cro_target_Battle_resolvepayload_08a1a4(void *, Byte *, float *, float *, unsigned, unsigned);
extern "C" void cro_target_Battle_cleargroupcommand_08a10c(void *);
extern "C" __softfp void cro_target_Battle_stagegroupnotification_08a06c(void *, unsigned, unsigned, unsigned,
    float, float);
extern "C" void cro_target_Battle_resetallgroups_0b2ec8(GroupNotificationState *);
extern "C" void cro_target_Battle_initnotification_091d64(SceneNotificationRecord *);
extern "C" void cro_target_Battle_appendnotification_091c34(void *, const SceneNotificationRecord *);

// CRO file offset 0x89e94. Resolve and route a notification, then save its sequenced history entry.
extern "C" void battle_dispatch_group_notification(GroupNotificationState *state, unsigned command, unsigned group)
{
    NotificationPayload payload = {0, 0};
    Byte kind;
    cro_target_Battle_resolvepayload_08a1a4(state->source, &kind, &payload.address_bits,
        &payload.length_bits, command, state->sequence);
    const unsigned notification_kind = kind;
    const unsigned sequence = state->sequence;
    const unsigned mode = state->mode;
    const float address_bits = payload.address_bits;
    const float length_bits = payload.length_bits;

    if (group != 4) {
        GroupNotificationEntry *const entry = &state->groups[group];
        if (entry->slot != 255) {
            cro_target_Battle_cleargroupcommand_08a10c(entry->record);
            cro_target_Battle_stagegroupnotification_08a06c(entry->record, sequence, mode,
                notification_kind, address_bits, length_bits);
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    } else {
        __nop();
        cro_target_Battle_resetallgroups_0b2ec8(state);
        for (unsigned index = 0; index < 4; ++index) {
            GroupNotificationEntry *const entry = &state->groups[index];
            if (entry->slot != 255)
                cro_target_Battle_stagegroupnotification_08a06c(entry->record, sequence, mode,
                    notification_kind, address_bits, length_bits);
        }
        __nop();
        __nop();
    }

    const float history_address = payload.address_bits;
    const float history_length = payload.length_bits;
    const unsigned current = state->sequence;
    const unsigned current_kind = kind;
    const unsigned current_mode = state->mode;
    if (current && !cro_target_Battle_hasnotification_091d8c(state->history, current)) {
        SceneNotificationRecord entry;
        cro_target_Battle_initnotification_091d64(&entry);
        cro_target_Battle_fillnotification_091d04(&entry, current, current_mode, current_kind,
            history_address, history_length);
        cro_target_Battle_appendnotification_091c34(state->history, &entry);
        __nop();
    }
    ++state->sequence;
}

struct CommandStream {
    unsigned limit;
    unsigned cursor;
    Byte bytes[1];
};

extern "C" unsigned cro_target_Battle_readopcode_0648ec(CommandStream *);
extern "C" void cro_target_Battle_rewritecommand_0ad1ac(CommandStream *, unsigned, unsigned, unsigned);

// CRO file offset 0x8a7ac. Inspect a command stream from a given cursor and rewrite its header.
extern "C" void battle_rewrite_scene_command(CommandStream *stream, unsigned start)
{
    const float *const original = reinterpret_cast<const float *>(stream);
    const float saved_limit = original[0];
    const float saved_cursor = original[1];
    stream->cursor = start;
    unsigned position = start;
    unsigned header_position = start;
    unsigned opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    while (opcode == 130 || opcode == 133) {
        if (stream->cursor >= stream->limit)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const unsigned cursor = stream->cursor;
        stream->cursor = cursor + 1;
        position = cursor + 1 + stream->bytes[cursor];
        stream->cursor = position;
        if (position >= stream->limit) {
            opcode = 129;
            break;
        }
        opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    }

    if (opcode != 129 || position < stream->limit)
        header_position = position;
    unsigned parameter = 0;
    if (opcode == 131 || opcode == 132) {
        if (stream->cursor >= stream->limit)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const unsigned cursor = stream->cursor;
        stream->cursor = cursor + 1;
        parameter = stream->bytes[cursor];
    }
    stream->limit = header_position;
    cro_target_Battle_rewritecommand_0ad1ac(stream, opcode, 133, parameter);
    float *const restored = reinterpret_cast<float *>(stream);
    restored[0] = saved_limit;
    restored[1] = saved_cursor;
}

struct SceneSelectionEntry {
    unsigned packed;
};
struct SceneSelectionList {
    Byte positions[5];
    Byte kinds[5];
    Byte reserved[15];
    Byte count;
};
struct SceneSelectionState {
    void *battle;
    Byte reserved_004[108];
    void *command_source;
    Byte reserved_074[2560];
    void *selection_controller;
    Byte reserved_a78[26];
    Byte group;
    Byte reserved_a93[2];
    Byte finished;
    Byte reserved_a96[2];
    Byte first_ready;
    Byte reserved_a99[8];
    Byte flags;
    Byte reserved_aa2[2];
    Byte candidate_count;
    Byte reserved_aa5;
    Byte candidates[6];
    Byte reserved_aac[62];
    unsigned short first_message;
    Byte reserved_aec[2];
    unsigned short second_message;
    void *roster;
    Byte reserved_af4[12];
    void *view;
    void *secondary_view;
    SceneSelectionEntry selections[6];
    Byte reserved_b20[236];
    Byte view_arguments[72];
    Byte selection_record[12];
    SceneSelectionList selection_list;
};

extern "C" unsigned cro_target_Battle_getcommandstream_0e05c0(void *, const Byte **);
extern "C" unsigned cro_target_Battle_formationgroup_08cdc8(void *, unsigned);
extern "C" unsigned cro_target_Battle_listcandidates_08cc74(void *, Byte *);
extern "C" void cro_target_Battle_resolveformation_0885e4(void *, unsigned, Byte *, Byte *);
extern "C" unsigned cro_target_Battle_groupcapacity_05d79c(void *, unsigned);
extern "C" void cro_target_Battle_prepareselection_0899bc(void *, void *, unsigned);
extern "C" void cro_target_Battle_setselectioncapacity_09078c(void *, unsigned);
extern "C" void cro_target_Battle_resetselection_090750(void *, void *);
extern "C" void cro_target_Battle_refreshselection_02814c(void *);
extern "C" void cro_target_Battle_setselectionview_08cc48(void *, void *, unsigned, unsigned, void *);
extern "C" void cro_target_Battle_showselectionmessage_0b22dc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_defaultselection_08cc38(SceneSelectionEntry *);
extern "C" void cro_target_Battle_emptyselection_090744(SceneSelectionEntry *);
extern "C" void cro_target_Battle_submitselection_08ed4c(SceneSelectionState *, SceneSelectionEntry *, unsigned);
extern "C" void cro_target_Battle_startselectionanimation_0afc8c(void *);
extern "C" unsigned cro_target_Battle_pollselectionmessage_0af300(void *, unsigned);
extern "C" unsigned cro_target_Battle_selectionready_08d4a8(void *);
extern "C" void cro_target_Battle_setselectionentry_08cc18(SceneSelectionEntry *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_selectionfinished_08d484(void *);
extern "C" unsigned cro_target_Battle_startformationindex_08cc14(void *, unsigned);
extern "C" void *cro_target_Battle_participantat_091690(void *, unsigned);
extern "C" unsigned cro_target_Battle_participantinactive_091660(void *);
extern "C" unsigned cro_target_Battle_confirmselection_0900dc(void *);
extern "C" void cro_target_Battle_finishselectionview_0900b4(void *);
extern "C" unsigned cro_target_Battle_selectionclosed_090090(void *);

// CRO file offset 0x8a2f0. Advance the participant-selection state machine.
extern "C" unsigned battle_advance_participant_selection(SceneSelectionState *state, unsigned *phase,
    unsigned refresh)
{
    SceneSelectionEntry *const selections = state->selections;
    unsigned next_phase;
    switch (*phase) {
    case 0: {
        const Byte *commands;
        const unsigned count = static_cast<Byte>(cro_target_Battle_getcommandstream_0e05c0(
            state->command_source, &commands));
        unsigned filtered = 0;
        for (unsigned index = 0; index < count; ++index) {
            if (cro_target_Battle_formationgroup_08cdc8(state->battle, commands[index]) == state->group)
                state->candidates[filtered++] = commands[index];
        }
        const unsigned length = static_cast<Byte>(filtered);
        state->candidate_count = length;
        if (length) {
            Byte available[8];
            const unsigned available_count = cro_target_Battle_listcandidates_08cc74(state, available);
            if (available_count) {
                const unsigned selected_count = length < available_count ? length : available_count;
                Byte side;
                Byte position;
                cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[0], &side, &position);
                void *const records = state->selection_record;
                void *const list = &state->selection_list;
                const unsigned capacity = static_cast<Byte>(cro_target_Battle_groupcapacity_05d79c(state->battle,
                    state->group));
                cro_target_Battle_prepareselection_0899bc(records, state->roster, selected_count);
                cro_target_Battle_setselectioncapacity_09078c(records, capacity);
                cro_target_Battle_resetselection_090750(list, records);
                if (refresh)
                    cro_target_Battle_refreshselection_02814c(records);
                cro_target_Battle_setselectionview_08cc48(state->view, records, position, 0, list);
                if (state->first_message) {
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 1, 1, 1);
                    state->first_ready = 0;
                }
                if (state->second_message)
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 1, 1, 1);
                next_phase = 1;
                break;
            }
            cro_target_Battle_defaultselection_08cc38(selections);
        } else {
            cro_target_Battle_emptyselection_090744(selections);
        }
        cro_target_Battle_submitselection_08ed4c(state, selections, 1);
        next_phase = 4;
        break;
    }
    case 1: {
        if (state->first_message) {
            if (!state->first_ready && cro_target_Battle_pollselectionmessage_0af300(state->view, 2))
                state->first_ready = 1;
            if (state->first_ready) {
                cro_target_Battle_startselectionanimation_0afc8c(state->view);
                next_phase = 2;
                break;
            }
        }
        const unsigned ready = cro_target_Battle_selectionready_08d4a8(state->view);
        if (!ready)
            return 0;
        const SceneSelectionList *const list = &state->selection_list;
        if (list->count > state->candidate_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        for (unsigned index = 0; index < list->count; ++index)
            cro_target_Battle_setselectionentry_08cc18(&selections[index], list->kinds[index], list->positions[index]);
        cro_target_Battle_submitselection_08ed4c(state, selections, list->count);
        next_phase = 3;
        break;
    }
    case 2: {
        if (!cro_target_Battle_selectionfinished_08d484(state->view))
            return 0;
        void *const roster = state->roster;
        const unsigned available_count = field<Byte>(roster, 24);
        unsigned selected_count = 0;
        unsigned candidate = cro_target_Battle_startformationindex_08cc14(state->battle, state->group);
        for (unsigned index = 0; index < state->candidate_count; ++index) {
            Byte side, position;
            cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[index], &side, &position);
            for (unsigned cursor = candidate; cursor < available_count; ++cursor) {
                void *const participant = cro_target_Battle_participantat_091690(state->roster,
                    static_cast<Byte>(cursor));
                __nop();
                __nop();
                if (!cro_target_Battle_participantinactive_091660(participant)) {
                    cro_target_Battle_setselectionentry_08cc18(&selections[selected_count], position, static_cast<Byte>(cursor));
                    selected_count = static_cast<Byte>(selected_count + 1);
                    candidate = static_cast<Byte>(cursor + 1);
                    break;
                }
            }
        }
        if (!selected_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_submitselection_08ed4c(state, selections, selected_count);
        next_phase = 3;
        break;
    }
    case 3:
        if (state->first_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 0, 0, 0);
        if (state->second_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 0, 0, 0);
        next_phase = 4;
        break;
    case 4:
        if (cro_target_Battle_confirmselection_0900dc(state->battle)) {
            state->finished = 1;
            cro_target_Battle_finishselectionview_0900b4(state->view);
            next_phase = 5;
        } else {
            next_phase = 6;
        }
        break;
    case 5:
        if (!cro_target_Battle_selectionclosed_090090(state->view))
            return 0;
        next_phase = 6;
        break;
    case 6:
        return 1;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}

extern "C" unsigned cro_target_Battle_getscenechoice_08ca4c(SceneSelectionState *, Byte *);
extern "C" void cro_target_Battle_applyscenechoice_08bfe4(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_beginchoicecontroller_08cbdc(void *, void **);
extern "C" void cro_target_Battle_startchoice_08cbcc(void *);
extern "C" void cro_target_Battle_updatechoicecontroller_08cb04(void *);
extern "C" void cro_target_Battle_refreshbattlechoice_0dbcd8(void *);
extern "C" void cro_target_Battle_beginbattlechoice_08c98c(void *, unsigned);
extern "C" void cro_target_Battle_resetbattlechoice_08afdc(void *, unsigned);
extern "C" unsigned cro_target_Battle_sidegroup_05d8b0(void *, unsigned);
extern "C" void *cro_target_Battle_findsceneasset_08af9c(void *, unsigned, unsigned);
extern "C" void *cro_target_Battle_openasset_001368(void *);
extern "C" void cro_target_Battle_setassetflag_0018b0(void *, unsigned);
extern "C" void cro_target_Battle_bindsceneasset_08af78(void *, void *);
extern "C" unsigned cro_target_Battle_scenechoiceready_08c958(void *);
extern "C" void cro_target_Battle_finishbattlechoice_08af4c(void *, unsigned);
extern "C" void cro_target_Battle_setchoiceargument_091260(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_setchoicegroup_091228(void *, unsigned);
extern "C" void cro_target_Battle_displaychoice_0911a8(void *, void *);
extern "C" unsigned cro_target_Battle_scenechoiceclosed_0912d0(void *);

// CRO file offset 0x8a8c4. Advance the scene-choice state machine.
extern "C" unsigned battle_advance_scene_choice(SceneSelectionState *state, unsigned *phase, unsigned immediate)
{
    unsigned next_phase;
    switch (*phase) {
    case 0: {
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        cro_target_Battle_applyscenechoice_08bfe4(state->battle, choice, position);
        void *battle = state->battle;
        __nop();
        next_phase = field<Byte>(battle, 2660) == 2 ? 1 : 3;
        break;
    }
    case 1: {
        void *view = state->view;
        cro_target_Battle_beginchoicecontroller_08cbdc(state->selection_controller, &view);
        __nop();
        cro_target_Battle_startchoice_08cbcc(state->selection_controller);
        __nop();
        next_phase = 2;
        break;
    }
    case 2: {
        cro_target_Battle_updatechoicecontroller_08cb04(state->selection_controller);
        const void *controller = state->selection_controller;
        __nop();
        return field<volatile signed char>(controller, 12) != 0;
    }
    case 3: {
        if ((immediate && (state->flags & 16)) || (state->flags & 32))
            return 1;
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        if (choice == 1) {
            cro_target_Battle_refreshbattlechoice_0dbcd8(state->battle);
            cro_target_Battle_beginbattlechoice_08c98c(state->view, 1);
            __nop();
            __nop();
        } else if (choice == 0) {
            cro_target_Battle_resetbattlechoice_08afdc(state->view, 1);
        } else {
            return 1;
        }
        const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
        void *asset = cro_target_Battle_findsceneasset_08af9c(state->battle, group, choice);
        if (asset) {
            void *const opened = cro_target_Battle_openasset_001368(asset);
            __nop();
            cro_target_Battle_setassetflag_0018b0(opened, 0);
            cro_target_Battle_bindsceneasset_08af78(state->view, asset);
        }
        next_phase = 4;
        break;
    }
    case 4:
        if (cro_target_Battle_scenechoiceready_08c958(state->view)) {
            cro_target_Battle_finishbattlechoice_08af4c(state->view, 1);
            __nop();
            if (field<Byte>(state->battle, 2660) == 2) {
                void *const arguments = state->view_arguments;
                const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
                cro_target_Battle_setchoiceargument_091260(arguments, 1, 55);
                cro_target_Battle_setchoicegroup_091228(arguments, group);
                cro_target_Battle_displaychoice_0911a8(state->view, arguments);
            }
            next_phase = 5;
            break;
        }
        return 0;
    case 5:
        if (!cro_target_Battle_scenechoiceclosed_0912d0(state->view))
            return 0;
        {
            const unsigned first_group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
            if (first_group != cro_target_Battle_sidegroup_05d8b0(state->battle, 1)) {
                next_phase = 6;
                break;
            }
        }
        return 1;
    case 6: {
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        if (choice == 1) {
            cro_target_Battle_beginbattlechoice_08c98c(state->view, 3);
            __nop();
            __nop();
        } else if (!choice) {
            cro_target_Battle_resetbattlechoice_08afdc(state->view, 3);
        }
        const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 1);
        void *asset = cro_target_Battle_findsceneasset_08af9c(state->battle, group, choice);
        if (asset) {
            void *const opened = cro_target_Battle_openasset_001368(asset);
            __nop();
            cro_target_Battle_setassetflag_0018b0(opened, 0);
            cro_target_Battle_bindsceneasset_08af78(state->view, asset);
        }
        next_phase = 7;
        break;
    }
    case 7:
        if (cro_target_Battle_scenechoiceready_08c958(state->view)) {
            cro_target_Battle_finishbattlechoice_08af4c(state->view, 1);
            __nop();
            next_phase = 8;
            break;
        }
        return 0;
    case 8:
        return cro_target_Battle_scenechoiceclosed_0912d0(state->view) != 0;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}

struct SceneSlotGroup {
    void *participants[6];
    Byte count;
};
struct SceneParticipant {
    Byte reserved_000[25];
    Byte slot;
    Byte reserved_01a[438];
    Byte pending;
};
extern "C" SceneParticipant *cro_target_Battle_findgroupmember_09167c(void *, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkspecialstate_07ff34(SceneParticipant *);
extern "C" unsigned cro_target_Battle_checkrecord_08e790(SceneParticipant *, unsigned);
extern "C" unsigned cro_target_Battle_slotpriority_07c298(unsigned);
extern "C" SceneSlotGroup *cro_target_Battle_findgroup_0916f0(void *, unsigned);
extern "C" SceneParticipant *cro_target_Battle_getgroupmember_091690(SceneSlotGroup *, unsigned);

static __forceinline bool is_scene_slot_candidate(SceneParticipant *participant)
{
    const unsigned status = cro_target_Battle_checkspecialstate_07ff34(participant);
    bool special = status != 0;
    if (status == 2 && !cro_target_Battle_checkrecord_08e790(participant, 0))
        special = false;
    return (participant->pending != 0) || special;
}

// CRO file offset 0x8ac04. Select the highest-priority eligible participant in the formation or its roster.
extern "C" void battle_find_scene_priority_slot(Byte *found, Byte *slot, void *battle, void *roster,
    unsigned group)
{
    *found = 0;
    *slot = 31;
    unsigned best_priority = 0;
    const unsigned count = static_cast<Byte>(cro_target_Battle_groupcapacity_05d79c(battle, group));
    for (unsigned index = 0; index < count; ++index) {
        SceneParticipant *participant = cro_target_Battle_findgroupmember_09167c(roster, group, static_cast<Byte>(index));
        __nop();
        if (cro_target_Battle_participantinactive_091660(participant) || !is_scene_slot_candidate(participant))
            continue;
        const unsigned candidate = participant->slot;
        __nop();
        const unsigned priority = cro_target_Battle_slotpriority_07c298(candidate);
        if (!*found || best_priority > priority) {
            *found = 1;
            best_priority = priority;
            *slot = candidate;
        }
    }
    if (*found)
        return;
    *slot = 31;
    best_priority = 0;
    SceneSlotGroup *const members = cro_target_Battle_findgroup_0916f0(roster, group);
    __nop();
    const unsigned member_count = members->count;
    for (unsigned index = 0; index < member_count; ++index) {
        SceneParticipant *participant = cro_target_Battle_getgroupmember_091690(members, static_cast<Byte>(index));
        __nop();
        if (cro_target_Battle_participantinactive_091660(participant) || !is_scene_slot_candidate(participant))
            continue;
        const unsigned candidate = participant->slot;
        __nop();
        const unsigned priority = cro_target_Battle_slotpriority_07c298(candidate);
        if (!*found || best_priority > priority) {
            *found = 1;
            best_priority = priority;
            *slot = candidate;
        }
    }
}

struct SceneCommandEntry {
    unsigned words[2];
};
extern "C" unsigned cro_target_Battle_commandempty_07b924(const SceneCommandEntry *);
extern "C" unsigned cro_target_Battle_commandslot_07d1d8(const SceneCommandEntry *);
extern "C" void cro_target_Battle_resetcommand_07c408(SceneCommandEntry *);

// CRO file offset 0x8ae2c. Clear every command referencing the removed participant slot.
extern "C" void battle_clear_scene_slot_commands(void *state, unsigned slot)
{
    if (slot == 31)
        return;
    for (unsigned index = 0; index < 42; ++index) {
        SceneCommandEntry *entry = &field<SceneCommandEntry>(state, 32 + index * 8);
        if (!cro_target_Battle_commandempty_07b924(entry) && cro_target_Battle_commandslot_07d1d8(entry) == slot) {
            SceneCommandEntry cleared;
            cro_target_Battle_resetcommand_07c408(&cleared);
            *entry = cleared;
            if (static_cast<unsigned short>(index) == 2) {
                cro_target_Battle_resetcommand_07c408(&cleared);
                field<unsigned>(state, 104) = cleared.words[0];
                field<unsigned>(state, 108) = cleared.words[1];
                field<Byte>(state, 377) = 0;
            }
        }
    }
}

// CRO file offset 0x8aec0. Find the index of a participant pointer in the group roster.
extern "C" int battle_find_scene_group_member(const SceneSlotGroup *group, const void *participant)
{
#pragma unroll(2)
    for (int index = 0; index < group->count; ++index) {
        if (group->participants[index] == participant)
            return index;
    }
    return -1;
}

extern "C" unsigned cro_address_Battle_08af70;
extern "C" unsigned cro_address_Battle_08af94;
extern "C" void cro_target_Battle_sceneaction_07790c(void *, void *, unsigned);
extern "C" void cro_target_Battle_bindasset_0ac0d4(void *, void *);

// CRO file offset 0x8af4c. Update the scene action code and forward the current selection.
extern "C" void battle_forward_scene_action(void *view, unsigned selection)
{
    if (cro_address_Battle_08af70 != 0x761)
        cro_address_Battle_08af70 = 0x761;
    cro_target_Battle_sceneaction_07790c(field<void *>(view, 216), field<void *>(view, 672), selection);
}

// CRO file offset 0x8af78. Update the scene asset action code and bind the selected asset.
extern "C" void battle_forward_scene_asset(void *view, void *asset)
{
    if (cro_address_Battle_08af94 != 0x753)
        cro_address_Battle_08af94 = 0x753;
    cro_target_Battle_bindasset_0ac0d4(field<void *>(view, 672), asset);
}

// CRO file offset 0x8b034. Clear a pending scene record when one exists.
extern "C" unsigned battle_clear_pending_scene_record(void *record)
{
    if (!field<unsigned>(record, 20))
        return 0;
    const unsigned flags = field<unsigned>(record, 8);
    field<unsigned>(record, 20) = 0;
    field<unsigned>(record, 8) = flags & ~7u;
    field<unsigned>(record, 16) = 0;
    return 1;
}

extern "C" unsigned cro_target_Battle_pairedchoice_08bfd0(void *);
extern "C" void cro_target_Battle_startviewtimer_08e46c(void *, unsigned);
extern "C" unsigned cro_target_Battle_viewtimeractive_091b80(void *);
extern "C" void cro_target_Battle_finishviewtimer_0dbcc4(void *);

// CRO file offset 0x8b0ac. Advance the paired-battle scene-choice state machine.
extern "C" unsigned battle_advance_paired_scene_choice(SceneSelectionState *state, unsigned *phase, unsigned immediate)
{
    unsigned next_phase;
    switch (*phase) {
    case 0: {
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        cro_target_Battle_applyscenechoice_08bfe4(state->battle, choice, position);
        void *battle = state->battle;
        __nop();
        next_phase = field<Byte>(battle, 2660) == 2 ? 1 : 3;
        break;
    }
    case 1: {
        void *view = state->view;
        cro_target_Battle_beginchoicecontroller_08cbdc(state->selection_controller, &view);
        __nop();
        cro_target_Battle_startchoice_08cbcc(state->selection_controller);
        next_phase = 2;
        __nop();
        break;
    }
    case 2: {
        cro_target_Battle_updatechoicecontroller_08cb04(state->selection_controller);
        const void *controller = state->selection_controller;
        __nop();
        return field<volatile signed char>(controller, 12) != 0;
    }
    case 3: {
        if ((immediate && (state->flags & 16)) || (state->flags & 32))
            return 1;
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        const unsigned paired = cro_target_Battle_pairedchoice_08bfd0(state->battle) != 0;
        void *const arguments = state->view_arguments;
        const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
        unsigned message;
        if (choice == 0)
            message = paired ? 58 : 57;
        else if (choice == 1)
            message = paired ? 56 : 55;
        else if (choice == 2)
            message = paired ? 60 : 59;
        else
            return 1;

        cro_target_Battle_setchoiceargument_091260(arguments, 1, message);
        cro_target_Battle_setchoicegroup_091228(arguments, group);
        if (paired)
            cro_target_Battle_setchoicegroup_091228(arguments, cro_target_Battle_sidegroup_05d8b0(state->battle, 1));
        cro_target_Battle_displaychoice_0911a8(state->view, arguments);
        if (choice == 1) {
            cro_target_Battle_refreshbattlechoice_0dbcd8(state->battle);
            next_phase = 4;
        } else {
            cro_target_Battle_startviewtimer_08e46c(state->secondary_view, 30);
            next_phase = 5;
            __nop();
        }
        break;
    }
    case 4:
        return cro_target_Battle_scenechoiceclosed_0912d0(state->view) != 0;
    case 5:
        if (!cro_target_Battle_scenechoiceclosed_0912d0(state->view))
            return 0;
        next_phase = 6;
        break;
    case 6:
        if (!cro_target_Battle_viewtimeractive_091b80(state->secondary_view)) {
            cro_target_Battle_finishviewtimer_0dbcc4(state->secondary_view);
            return 1;
        }
        return 0;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}


extern "C" unsigned battle_capture_reverse_advance_participant_selection(SceneSelectionState *incoming_state, unsigned *incoming_phase, unsigned incoming_refresh)
{
    unsigned refresh = incoming_refresh;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    SceneSelectionState *state = incoming_state;
    __schedule_barrier();

    SceneSelectionEntry *const selections = state->selections;
    unsigned next_phase;
    switch (*phase) {
    case 0: {
        const Byte *commands;
        const unsigned count = static_cast<Byte>(cro_target_Battle_getcommandstream_0e05c0(
            state->command_source, &commands));
        unsigned filtered = 0;
        for (unsigned index = 0; index < count; ++index) {
            if (cro_target_Battle_formationgroup_08cdc8(state->battle, commands[index]) == state->group)
                state->candidates[filtered++] = commands[index];
        }
        const unsigned length = static_cast<Byte>(filtered);
        state->candidate_count = length;
        if (length) {
            Byte available[8];
            const unsigned available_count = cro_target_Battle_listcandidates_08cc74(state, available);
            if (available_count) {
                const unsigned selected_count = length < available_count ? length : available_count;
                Byte side;
                Byte position;
                cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[0], &side, &position);
                void *const records = state->selection_record;
                void *const list = &state->selection_list;
                const unsigned capacity = static_cast<Byte>(cro_target_Battle_groupcapacity_05d79c(state->battle,
                    state->group));
                cro_target_Battle_prepareselection_0899bc(records, state->roster, selected_count);
                cro_target_Battle_setselectioncapacity_09078c(records, capacity);
                cro_target_Battle_resetselection_090750(list, records);
                if (refresh)
                    cro_target_Battle_refreshselection_02814c(records);
                cro_target_Battle_setselectionview_08cc48(state->view, records, position, 0, list);
                if (state->first_message) {
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 1, 1, 1);
                    state->first_ready = 0;
                }
                if (state->second_message)
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 1, 1, 1);
                next_phase = 1;
                break;
            }
            cro_target_Battle_defaultselection_08cc38(selections);
        } else {
            cro_target_Battle_emptyselection_090744(selections);
        }
        cro_target_Battle_submitselection_08ed4c(state, selections, 1);
        next_phase = 4;
        break;
    }
    case 1: {
        if (state->first_message) {
            if (!state->first_ready && cro_target_Battle_pollselectionmessage_0af300(state->view, 2))
                state->first_ready = 1;
            if (state->first_ready) {
                cro_target_Battle_startselectionanimation_0afc8c(state->view);
                next_phase = 2;
                break;
            }
        }
        const unsigned ready = cro_target_Battle_selectionready_08d4a8(state->view);
        if (!ready)
            return 0;
        const SceneSelectionList *const list = &state->selection_list;
        if (list->count > state->candidate_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        for (unsigned index = 0; index < list->count; ++index)
            cro_target_Battle_setselectionentry_08cc18(&selections[index], list->kinds[index], list->positions[index]);
        cro_target_Battle_submitselection_08ed4c(state, selections, list->count);
        next_phase = 3;
        break;
    }
    case 2: {
        if (!cro_target_Battle_selectionfinished_08d484(state->view))
            return 0;
        void *const roster = state->roster;
        const unsigned available_count = field<Byte>(roster, 24);
        unsigned selected_count = 0;
        unsigned candidate = cro_target_Battle_startformationindex_08cc14(state->battle, state->group);
        for (unsigned index = 0; index < state->candidate_count; ++index) {
            Byte side, position;
            cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[index], &side, &position);
            for (unsigned cursor = candidate; cursor < available_count; ++cursor) {
                void *const participant = cro_target_Battle_participantat_091690(state->roster,
                    static_cast<Byte>(cursor));
                __nop();
                __nop();
                if (!cro_target_Battle_participantinactive_091660(participant)) {
                    cro_target_Battle_setselectionentry_08cc18(&selections[selected_count], position, static_cast<Byte>(cursor));
                    selected_count = static_cast<Byte>(selected_count + 1);
                    candidate = static_cast<Byte>(cursor + 1);
                    break;
                }
            }
        }
        if (!selected_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_submitselection_08ed4c(state, selections, selected_count);
        next_phase = 3;
        break;
    }
    case 3:
        if (state->first_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 0, 0, 0);
        if (state->second_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 0, 0, 0);
        next_phase = 4;
        break;
    case 4:
        if (cro_target_Battle_confirmselection_0900dc(state->battle)) {
            state->finished = 1;
            cro_target_Battle_finishselectionview_0900b4(state->view);
            next_phase = 5;
        } else {
            next_phase = 6;
        }
        break;
    case 5:
        if (!cro_target_Battle_selectionclosed_090090(state->view))
            return 0;
        next_phase = 6;
        break;
    case 6:
        return 1;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}

extern "C" void battle_capture_reverse_find_scene_priority_slot(Byte *incoming_found, Byte *incoming_slot, void *incoming_battle, void *incoming_roster, unsigned incoming_group)
{
    unsigned group = incoming_group;
    __schedule_barrier();
    void *roster = incoming_roster;
    __schedule_barrier();
    void *battle = incoming_battle;
    __schedule_barrier();
    Byte *slot = incoming_slot;
    __schedule_barrier();
    Byte *found = incoming_found;
    __schedule_barrier();

    *found = 0;
    *slot = 31;
    unsigned best_priority = 0;
    const unsigned count = static_cast<Byte>(cro_target_Battle_groupcapacity_05d79c(battle, group));
    for (unsigned index = 0; index < count; ++index) {
        SceneParticipant *participant = cro_target_Battle_findgroupmember_09167c(roster, group, static_cast<Byte>(index));
        __nop();
        if (cro_target_Battle_participantinactive_091660(participant) || !is_scene_slot_candidate(participant))
            continue;
        const unsigned candidate = participant->slot;
        __nop();
        const unsigned priority = cro_target_Battle_slotpriority_07c298(candidate);
        if (!*found || best_priority > priority) {
            *found = 1;
            best_priority = priority;
            *slot = candidate;
        }
    }
    if (*found)
        return;
    *slot = 31;
    best_priority = 0;
    SceneSlotGroup *const members = cro_target_Battle_findgroup_0916f0(roster, group);
    __nop();
    const unsigned member_count = members->count;
    for (unsigned index = 0; index < member_count; ++index) {
        SceneParticipant *participant = cro_target_Battle_getgroupmember_091690(members, static_cast<Byte>(index));
        __nop();
        if (cro_target_Battle_participantinactive_091660(participant) || !is_scene_slot_candidate(participant))
            continue;
        const unsigned candidate = participant->slot;
        __nop();
        const unsigned priority = cro_target_Battle_slotpriority_07c298(candidate);
        if (!*found || best_priority > priority) {
            *found = 1;
            best_priority = priority;
            *slot = candidate;
        }
    }
}

extern "C" void battle_capture_reverse_dispatch_group_notification(GroupNotificationState *incoming_state, unsigned incoming_command, unsigned incoming_group)
{
    unsigned group = incoming_group;
    __schedule_barrier();
    unsigned command = incoming_command;
    __schedule_barrier();
    GroupNotificationState *state = incoming_state;
    __schedule_barrier();

    NotificationPayload payload = {0, 0};
    Byte kind;
    cro_target_Battle_resolvepayload_08a1a4(state->source, &kind, &payload.address_bits,
        &payload.length_bits, command, state->sequence);
    const unsigned notification_kind = kind;
    const unsigned sequence = state->sequence;
    const unsigned mode = state->mode;
    const float address_bits = payload.address_bits;
    const float length_bits = payload.length_bits;

    if (group != 4) {
        GroupNotificationEntry *const entry = &state->groups[group];
        if (entry->slot != 255) {
            cro_target_Battle_cleargroupcommand_08a10c(entry->record);
            cro_target_Battle_stagegroupnotification_08a06c(entry->record, sequence, mode,
                notification_kind, address_bits, length_bits);
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    } else {
        __nop();
        cro_target_Battle_resetallgroups_0b2ec8(state);
        for (unsigned index = 0; index < 4; ++index) {
            GroupNotificationEntry *const entry = &state->groups[index];
            if (entry->slot != 255)
                cro_target_Battle_stagegroupnotification_08a06c(entry->record, sequence, mode,
                    notification_kind, address_bits, length_bits);
        }
        __nop();
        __nop();
    }

    const float history_address = payload.address_bits;
    const float history_length = payload.length_bits;
    const unsigned current = state->sequence;
    const unsigned current_kind = kind;
    const unsigned current_mode = state->mode;
    if (current && !cro_target_Battle_hasnotification_091d8c(state->history, current)) {
        SceneNotificationRecord entry;
        cro_target_Battle_initnotification_091d64(&entry);
        cro_target_Battle_fillnotification_091d04(&entry, current, current_mode, current_kind,
            history_address, history_length);
        cro_target_Battle_appendnotification_091c34(state->history, &entry);
        __nop();
    }
    ++state->sequence;
}


extern "C" unsigned battle_stage_advance_scene_choice(SceneSelectionState *incoming_state, unsigned *incoming_phase, unsigned incoming_immediate)
{
    SceneSelectionState *state = incoming_state;
    unsigned *phase = incoming_phase;
    unsigned immediate = incoming_immediate;
    __schedule_barrier();

    unsigned next_phase;
    switch (*phase) {
    case 0: {
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        cro_target_Battle_applyscenechoice_08bfe4(state->battle, choice, position);
        void *battle = state->battle;
        __nop();
        next_phase = field<Byte>(battle, 2660) == 2 ? 1 : 3;
        break;
    }
    case 1: {
        void *view = state->view;
        cro_target_Battle_beginchoicecontroller_08cbdc(state->selection_controller, &view);
        __nop();
        cro_target_Battle_startchoice_08cbcc(state->selection_controller);
        __nop();
        next_phase = 2;
        break;
    }
    case 2: {
        cro_target_Battle_updatechoicecontroller_08cb04(state->selection_controller);
        const void *controller = state->selection_controller;
        __nop();
        return field<volatile signed char>(controller, 12) != 0;
    }
    case 3: {
        if ((immediate && (state->flags & 16)) || (state->flags & 32))
            return 1;
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        if (choice == 1) {
            cro_target_Battle_refreshbattlechoice_0dbcd8(state->battle);
            cro_target_Battle_beginbattlechoice_08c98c(state->view, 1);
            __nop();
            __nop();
        } else if (choice == 0) {
            cro_target_Battle_resetbattlechoice_08afdc(state->view, 1);
        } else {
            return 1;
        }
        const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
        void *asset = cro_target_Battle_findsceneasset_08af9c(state->battle, group, choice);
        if (asset) {
            void *const opened = cro_target_Battle_openasset_001368(asset);
            __nop();
            cro_target_Battle_setassetflag_0018b0(opened, 0);
            cro_target_Battle_bindsceneasset_08af78(state->view, asset);
        }
        next_phase = 4;
        break;
    }
    case 4:
        if (cro_target_Battle_scenechoiceready_08c958(state->view)) {
            cro_target_Battle_finishbattlechoice_08af4c(state->view, 1);
            __nop();
            if (field<Byte>(state->battle, 2660) == 2) {
                void *const arguments = state->view_arguments;
                const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
                cro_target_Battle_setchoiceargument_091260(arguments, 1, 55);
                cro_target_Battle_setchoicegroup_091228(arguments, group);
                cro_target_Battle_displaychoice_0911a8(state->view, arguments);
            }
            next_phase = 5;
            break;
        }
        return 0;
    case 5:
        if (!cro_target_Battle_scenechoiceclosed_0912d0(state->view))
            return 0;
        {
            const unsigned first_group = cro_target_Battle_sidegroup_05d8b0(state->battle, 0);
            if (first_group != cro_target_Battle_sidegroup_05d8b0(state->battle, 1)) {
                next_phase = 6;
                break;
            }
        }
        return 1;
    case 6: {
        Byte position;
        const unsigned choice = cro_target_Battle_getscenechoice_08ca4c(state, &position);
        if (choice == 1) {
            cro_target_Battle_beginbattlechoice_08c98c(state->view, 3);
            __nop();
            __nop();
        } else if (!choice) {
            cro_target_Battle_resetbattlechoice_08afdc(state->view, 3);
        }
        const unsigned group = cro_target_Battle_sidegroup_05d8b0(state->battle, 1);
        void *asset = cro_target_Battle_findsceneasset_08af9c(state->battle, group, choice);
        if (asset) {
            void *const opened = cro_target_Battle_openasset_001368(asset);
            __nop();
            cro_target_Battle_setassetflag_0018b0(opened, 0);
            cro_target_Battle_bindsceneasset_08af78(state->view, asset);
        }
        next_phase = 7;
        break;
    }
    case 7:
        if (cro_target_Battle_scenechoiceready_08c958(state->view)) {
            cro_target_Battle_finishbattlechoice_08af4c(state->view, 1);
            __nop();
            next_phase = 8;
            break;
        }
        return 0;
    case 8:
        return cro_target_Battle_scenechoiceclosed_0912d0(state->view) != 0;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}


extern "C" void battle_schedule_forward_scene_action(void *incoming_view, unsigned incoming_selection)
{
    unsigned selection = incoming_selection;
    void *view = incoming_view;
    __schedule_barrier();

    if (cro_address_Battle_08af70 != 0x761)
        cro_address_Battle_08af70 = 0x761;
    cro_target_Battle_sceneaction_07790c(field<void *>(view, 216), field<void *>(view, 672), selection);
}

extern "C" unsigned battle_evaluate_switch_advance_participant_selection(SceneSelectionState *state, unsigned *phase,
    unsigned refresh)
{
    SceneSelectionEntry *const selections = state->selections;
    unsigned next_phase;
    const unsigned selection = (*phase);
    __schedule_barrier();
    switch (selection) {
    case 0: {
        const Byte *commands;
        const unsigned count = static_cast<Byte>(cro_target_Battle_getcommandstream_0e05c0(
            state->command_source, &commands));
        unsigned filtered = 0;
        for (unsigned index = 0; index < count; ++index) {
            if (cro_target_Battle_formationgroup_08cdc8(state->battle, commands[index]) == state->group)
                state->candidates[filtered++] = commands[index];
        }
        const unsigned length = static_cast<Byte>(filtered);
        state->candidate_count = length;
        if (length) {
            Byte available[8];
            const unsigned available_count = cro_target_Battle_listcandidates_08cc74(state, available);
            if (available_count) {
                const unsigned selected_count = length < available_count ? length : available_count;
                Byte side;
                Byte position;
                cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[0], &side, &position);
                void *const records = state->selection_record;
                void *const list = &state->selection_list;
                const unsigned capacity = static_cast<Byte>(cro_target_Battle_groupcapacity_05d79c(state->battle,
                    state->group));
                cro_target_Battle_prepareselection_0899bc(records, state->roster, selected_count);
                cro_target_Battle_setselectioncapacity_09078c(records, capacity);
                cro_target_Battle_resetselection_090750(list, records);
                if (refresh)
                    cro_target_Battle_refreshselection_02814c(records);
                cro_target_Battle_setselectionview_08cc48(state->view, records, position, 0, list);
                if (state->first_message) {
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 1, 1, 1);
                    state->first_ready = 0;
                }
                if (state->second_message)
                    cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 1, 1, 1);
                next_phase = 1;
                break;
            }
            cro_target_Battle_defaultselection_08cc38(selections);
        } else {
            cro_target_Battle_emptyselection_090744(selections);
        }
        cro_target_Battle_submitselection_08ed4c(state, selections, 1);
        next_phase = 4;
        break;
    }
    case 1: {
        if (state->first_message) {
            if (!state->first_ready && cro_target_Battle_pollselectionmessage_0af300(state->view, 2))
                state->first_ready = 1;
            if (state->first_ready) {
                cro_target_Battle_startselectionanimation_0afc8c(state->view);
                next_phase = 2;
                break;
            }
        }
        const unsigned ready = cro_target_Battle_selectionready_08d4a8(state->view);
        if (!ready)
            return 0;
        const SceneSelectionList *const list = &state->selection_list;
        if (list->count > state->candidate_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        for (unsigned index = 0; index < list->count; ++index)
            cro_target_Battle_setselectionentry_08cc18(&selections[index], list->kinds[index], list->positions[index]);
        cro_target_Battle_submitselection_08ed4c(state, selections, list->count);
        next_phase = 3;
        break;
    }
    case 2: {
        if (!cro_target_Battle_selectionfinished_08d484(state->view))
            return 0;
        void *const roster = state->roster;
        const unsigned available_count = field<Byte>(roster, 24);
        unsigned selected_count = 0;
        unsigned candidate = cro_target_Battle_startformationindex_08cc14(state->battle, state->group);
        for (unsigned index = 0; index < state->candidate_count; ++index) {
            Byte side, position;
            cro_target_Battle_resolveformation_0885e4(state->battle, state->candidates[index], &side, &position);
            for (unsigned cursor = candidate; cursor < available_count; ++cursor) {
                void *const participant = cro_target_Battle_participantat_091690(state->roster,
                    static_cast<Byte>(cursor));
                __nop();
                __nop();
                if (!cro_target_Battle_participantinactive_091660(participant)) {
                    cro_target_Battle_setselectionentry_08cc18(&selections[selected_count], position, static_cast<Byte>(cursor));
                    selected_count = static_cast<Byte>(selected_count + 1);
                    candidate = static_cast<Byte>(cursor + 1);
                    break;
                }
            }
        }
        if (!selected_count)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_target_Battle_submitselection_08ed4c(state, selections, selected_count);
        next_phase = 3;
        break;
    }
    case 3:
        if (state->first_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 2, 0, 0, 0);
        if (state->second_message)
            cro_target_Battle_showselectionmessage_0b22dc(state->view, 1, 0, 0, 0);
        next_phase = 4;
        break;
    case 4:
        if (cro_target_Battle_confirmselection_0900dc(state->battle)) {
            state->finished = 1;
            cro_target_Battle_finishselectionview_0900b4(state->view);
            next_phase = 5;
        } else {
            next_phase = 6;
        }
        break;
    case 5:
        if (!cro_target_Battle_selectionclosed_090090(state->view))
            return 0;
        next_phase = 6;
        break;
    case 6:
        return 1;
    default:
        return 0;
    }
    *phase = next_phase;
    return 0;
}
