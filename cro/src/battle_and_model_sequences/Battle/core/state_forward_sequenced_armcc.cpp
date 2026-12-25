#include "../../../Battle/core/state_forward_armcc.cpp"

extern "C" bool battle_sequence_body_service_scene_choice(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase, const SceneSlotTransitionRequest *incoming_request)
{
    SceneSlotTransitionController *controller = incoming_controller;
    unsigned *phase = incoming_phase;
    const SceneSlotTransitionRequest *request = incoming_request;
    __schedule_barrier();

    const unsigned char group = request->first;
    __schedule_barrier();
    const unsigned char slot = request->second;
    const unsigned char show_message = request->fourth;
    switch (*phase) {
    case 0: {
        const bool eligible = cro_target_Battle_checkchoicegroup_08da54(controller->battle, group) &&
            cro_target_Battle_countchoicerecords_08f92c(
                cro_target_Battle_readchoicegroup_0916f0(controller->event_table, group)) == 1 &&
            cro_target_Battle_checkchoiceaction_02defc(
                controller->choice_rules, controller->choice_view->methods[13](controller->choice_view),
                group, 1);
        *static_cast<volatile unsigned *>(phase) = eligible ? 1 : 3;
        break;
    }
    case 1: {
        const SceneChoiceActionSetup setup = {controller->battle, controller->scene, controller->choice_rules};
        cro_target_Battle_bindchoiceaction_08da30(controller->choice_action, &setup);
        cro_target_Battle_setchoiceaction_08da18(controller->choice_action, group, 1);
        ++*phase;
        break;
    }
    case 2: {
        cro_target_Battle_updatechoiceaction_08d938(controller->choice_action);
        const int complete = static_cast<volatile SceneChoiceAction *>(controller->choice_action)->complete;
        __schedule_barrier();
        if (complete)
            ++*phase;
        break;
    }
    case 3: {
        if (show_message) {
            SceneEventParticipant *participant =
                cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, group, slot);
            __schedule_barrier();
            const unsigned target_slot = participant->slot;
            const bool other_group =
                cro_target_Battle_comparechoicegroups_00ef54(controller->battle, controller->side, group) != 0;
            BattleEventMessage *const message = &controller->message;
            if (other_group && cro_target_Battle_checkotherchoice_08daa4(controller->battle, group)) {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 16);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else if (!other_group && controller->side == group) {
                const unsigned char owner_group =
                    cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                SceneEventParticipant *owner =
                    cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                unsigned message_id = 13;
                int ratio;
                if (static_cast<unsigned char *>(controller->battle)[2660] == 0 &&
                    !cro_target_Battle_participantfainted_091660(owner) &&
                    (ratio = cro_target_Battle_scalechoiceratio_08d8d0(owner)) < 317440) {
                    if (ratio >= 225280)
                        message_id = 23;
                    else if (ratio >= 133120)
                        message_id = 24;
                    else
                        message_id = ratio >= 40960 ? 25 : 26;
                } else if (cro_target_Battle_participantbond_08e7cc(controller->battle, participant) >= 100) {
                    message_id = 256;
                }
                cro_target_Battle_initializeeventmessage_091260(message, 1, message_id);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            } else {
                cro_target_Battle_initializeeventmessage_091260(message, 1, 19);
                cro_target_Battle_appendeventmessage_091228(message, group);
                cro_target_Battle_appendeventmessage_091228(message, target_slot);
            }
            cro_target_Battle_showeventmessage_0911a8(controller->scene, message);
        }
        ++*phase;
        break;
    }
    case 4:
        if (cro_target_Battle_advanceeventmessage_0912d0(controller->scene)) {
            const unsigned index = cro_target_Battle_resolvechoiceindex_08d86c(controller->battle, group, slot);
            cro_target_Battle_beginchoiceupdate_039ed8(controller->scene, index, group, slot);
            ++*phase;
        }
        break;
    case 5:
        if (cro_target_Battle_pollchoiceupdate_039544(controller->scene)) {
            if (!cro_target_Battle_checkchoiceformat_0900dc(controller->battle)) {
                const unsigned format = static_cast<unsigned char *>(controller->battle)[2660];
                if (format == 0 || format == 3) {
                    const unsigned char owner_group =
                        cro_target_Battle_resolvechoicegroup_08f0c4(controller->battle, controller->side, 0);
                    SceneEventParticipant *owner =
                        cro_target_Battle_readchoiceparticipant_09167c(controller->event_table, owner_group, 0);
                    if (owner)
                        controller->choice_stat = cro_target_Battle_getchoiceproperty_0903c4(owner, 13);
                }
            }
            return true;
        }
        break;
    }
    return false;
}

extern "C" bool battle_schedule_service_scene_records(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    SceneSlotTransitionController *controller = incoming_controller;
    __schedule_barrier();

    switch (*phase) {
    case 0:
        cro_target_Battle_startrecordscene_08dccc(controller->scene);
        ++*phase;
        break;
    case 1: {
        if (!cro_target_Battle_pollrecordscene_0912ac(controller->scene))
            break;
        const unsigned next_index = controller->record_index + 1;
        unsigned char *const cursor = &controller->record_index;
        __schedule_barrier();
        static_cast<volatile SceneSlotTransitionController *>(controller)->record_index = next_index;
        const unsigned char limit =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        __schedule_barrier();
        const SceneRecordCallbacks &callbacks = cro_address_Battle_005c00;
        if (*cursor < limit) {
            if (!(controller->record_flags & 4)) {
                controller->record_callback = callbacks.skipped;
                controller->record_callback_state = 0;
                break;
            }
            do {
                void *participant = cro_target_Battle_formationevent_08e180(
                    controller->event_table, controller->side, controller->record_index);
                if (!cro_target_Battle_buildscenerecord_091308(
                        controller, participant, &controller->records[*cursor]))
                    cro_target_Battle_clearrecord_090744(&controller->records[controller->record_index]);
                *cursor = static_cast<unsigned char>(controller->record_index + 1);
            } while (*cursor < limit);
        }
        const unsigned char count =
            cro_target_Battle_countformationslots_05d79c(controller->battle, controller->side);
        const unsigned char *lengths = reinterpret_cast<const unsigned char *>(controller) + 2713;
        unsigned char total = 0;
        if (count) {
            if (count & 1)
                total = *++lengths;
            unsigned char second_sum = 0;
            for (unsigned pairs = count >> 1; pairs; --pairs) {
                const unsigned first_length = lengths[1];
                const unsigned second_length = lengths[2];
                lengths += 2;
                total += first_length;
                second_sum += second_length;
            }
            total += second_sum;
        }
        total += count;
        cro_target_Battle_queuerecords_08ed4c(controller, controller->records, total);
        controller->record_callback = callbacks.queued;
        controller->record_callback_state = 0;
        break;
    }
    }
    return false;
}

extern "C" void battle_sequence_body_reset_scene_mode(SceneModeState *incoming_owner)
{
    SceneModeState *owner = incoming_owner;
    __schedule_barrier();

    SceneModeState *scene = set_scene_ready_mode<cro_address_Battle_035960, 82>(owner);
    __schedule_barrier();
    __schedule_barrier();
    // Use the empty callback to retain the stores across the original no-op site.
    cro_target_Battle_emptycallback_001ffc(scene);
    scene->state = 0;
    scene->pending_reset = 0;
}

extern "C" bool battle_sequence_service_scene_leave_choice(SceneSlotTransitionController *incoming_controller, unsigned *incoming_phase, const SceneSlotTransitionRequest *incoming_request)
{
    SceneSlotTransitionController *controller = incoming_controller;
    __schedule_barrier();
    const SceneSlotTransitionRequest *request = incoming_request;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    const unsigned group = cro_target_Battle_resolvetransitiongroup_090864(
        controller->battle, controller->event_table, request->first);
    switch (*phase) {
    case 0:
        if ((controller->callback == cro_address_Battle_0057a8 && controller->callback_state == 0) ||
            !cro_target_Battle_checktransitionenabled_08e780(controller->battle))
            return true;
        if (request->second) {
            cro_target_Battle_startfirstleave_08e318(controller->scene, group);
            *phase += 1;
        } else {
            cro_target_Battle_startsecondleave_08fb2c(controller->scene, group);
            *phase += 2;
        }
        break;
    case 1:
        if (cro_target_Battle_pollfirstleave_08e270(controller->scene, group))
            return true;
        break;
    case 2:
        if (cro_target_Battle_pollsecondleave_035e80(controller->scene, group))
            return true;
        break;
    }
    return false;
}
