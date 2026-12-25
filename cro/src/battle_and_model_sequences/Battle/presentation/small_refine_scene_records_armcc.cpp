#include "../../../Battle/presentation/scene_records_armcc.cpp"

// CRO file offset 0x8a2e8. battle_advance_participant_selection source with original operation scheduling.
extern "C" unsigned battle_refine_08a2e8_captured(SceneSelectionState * incoming_state, unsigned * incoming_phase, unsigned incoming_refresh)
{
    SceneSelectionState * state = incoming_state;
    __schedule_barrier();
    unsigned * phase = incoming_phase;
    __schedule_barrier();
    unsigned refresh = incoming_refresh;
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
