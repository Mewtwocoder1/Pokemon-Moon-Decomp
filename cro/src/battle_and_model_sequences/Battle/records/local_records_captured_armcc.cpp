#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_capture_encode_choice_message(BattleChoiceMessageBuffer *incoming_output, unsigned incoming_opcode, int incoming_format, const unsigned *incoming_arguments)
{
    BattleChoiceMessageBuffer *output = incoming_output;
    __schedule_barrier();
    unsigned opcode = incoming_opcode;
    __schedule_barrier();
    int format = incoming_format;
    __schedule_barrier();
    const unsigned *arguments = incoming_arguments;
    __schedule_barrier();

    cro_target_Battle_choiceformathalfword_0637f8(output, opcode);
    unsigned char *const bytes = output->bytes;
    switch (format) {
    case 0:
    case 48:
        return;
    case 1:
        append_choice_message_byte(output, bytes, arguments[0]);
        return;
    case 2:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        return;
    case 3:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    case 4:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, arguments[2]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 5:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 6: {
        unsigned short first = cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5);
        unsigned short second = cro_target_Battle_choicepacktriple_063574(2, arguments[3], arguments[4], arguments[5], 5, 5, 5);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        return;
    }
    case 7:
        for (int i = 0; i < 7; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 8:
        for (int i = 0; i < 8; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 9:
        for (int i = 0; i < 9; ++i)
            append_choice_message_byte(output, bytes, arguments[i]);
        return;
    case 17:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[0]));
        return;
    case 18:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[1]));
        return;
    case 19:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 20:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 5, 3));
        return;
    case 21: {
        unsigned first = cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[2], arguments[3], 7, 1);
        cro_target_Battle_choiceformathalfword_0637f8(output, first);
        cro_target_Battle_choiceformathalfword_0637f8(output, second);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    }
    case 22:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackfive_0632e0(1, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 3, 2, 1, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 23:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackfive_0632e0(3, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 33:
        cro_target_Battle_choiceformatword_063774(output, arguments[0]);
        return;
    case 34:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        return;
    case 35:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 5)));
        return;
    case 36:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    case 37:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackquad_0acfb8(1, arguments[0], arguments[1], arguments[2], arguments[3], 3, 3, 1, 1));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        return;
    case 38:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepackquad_0acfb8(3, arguments[0], arguments[1], arguments[2], arguments[3], 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 39:
        cro_target_Battle_choiceformatword_063774(output, cro_target_Battle_choicepackfive_0632e0(4, arguments[0], arguments[1], arguments[2], arguments[3], arguments[4], 5, 5, 5, 5, 5));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 50:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 4, 4));
        return;
    case 51:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        return;
    case 52:
        cro_target_Battle_choiceformatthreebytes_063504(output, cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 54:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 55:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        append_choice_message_byte(output, bytes, arguments[4]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[6]));
        return;
    case 66:
        append_choice_message_byte(output, bytes, cro_target_Battle_choicepackpair_0636a0(arguments[0], arguments[1], 5, 3));
        return;
    case 67:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        return;
    case 68:
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(cro_target_Battle_choicepacktriple_063574(2, arguments[0], arguments[1], arguments[2], 5, 5, 6)));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 70:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[4]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[5]));
        return;
    case 83:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        return;
    case 84:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        append_choice_message_byte(output, bytes, arguments[2]);
        append_choice_message_byte(output, bytes, arguments[3]);
        return;
    case 86: {
        unsigned first = cro_target_Battle_choicepacktriple_063574(3, arguments[0], arguments[1], arguments[2], 5, 5, 14);
        unsigned second = cro_target_Battle_choicepackpair_0636a0(arguments[3], arguments[4], 7, 1);
        unsigned char last = arguments[5];
        cro_target_Battle_choiceformatthreebytes_063504(output, first);
        append_choice_message_byte(output, bytes, second);
        append_choice_message_byte(output, bytes, last);
        return;
    }
    case 99:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 100:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[2]));
        cro_target_Battle_choiceformathalfword_0637f8(output, static_cast<unsigned short>(arguments[3]));
        return;
    case 115:
        append_choice_message_byte(output, bytes, arguments[0]);
        cro_target_Battle_choiceformatword_063774(output, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        return;
    case 116:
        append_choice_message_byte(output, bytes, arguments[0]);
        append_choice_message_byte(output, bytes, arguments[1]);
        cro_target_Battle_choiceformatword_063774(output, arguments[2]);
        cro_target_Battle_choiceformatword_063774(output, arguments[3]);
        return;
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return;
    }
}

extern "C" void battle_capture_transition_item_command(SceneChoiceCommand *incoming_command, unsigned incoming_phase, BattleItemChoiceOutput *incoming_output)
{
    SceneChoiceCommand *command = incoming_command;
    __schedule_barrier();
    unsigned phase = incoming_phase;
    __schedule_barrier();
    BattleItemChoiceOutput *output = incoming_output;
    __schedule_barrier();

    unsigned previous = command->phase;
    command->phase = phase;
    if (phase == 0) {
        if (cro::field<void *>(command->state, 1044))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(112, heap->allocator);
        void *widget = memory ? cro_target_Battle_choicewidgetctor_0013b0(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(widget));
        cro::field<ChoiceInputHeap *>(widget, 20) = heap;
        cro::field<void *>(command->state, 1044) = widget;
        SceneChoiceCommandState *state = command->state;
        void *secondary_heap = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 312) = reinterpret_cast<unsigned char *>(state) + 1268;
        cro::field<void *>(state, 308) = choice_command_trainer(command->state);
        cro::field<void *>(state, 304) = cro::field<void *>(cro::field<void *>(command->state, 4), 12);
        cro::field<void *>(state, 324) = static_cast<unsigned char *>(cro::field<void *>(command->state, 1064)) + 64;
        state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        unsigned *entry = cro::field<unsigned *>(state, 748);
        cro::field<unsigned char>(state, 508) = 0;
        request[0] = 6;
        request[181] = command->selection;
        request[228] = 0;
        request[226] = previous != 2;
        request[225] = cro_target_Battle_choiceloadsound_06eb28(cro::field<void *>(command->state, 1064));
        request[224] = 0;
        if (command->active == 0)
            request[217] = 0;
        else if (command->active == 1) {
            request[217] = 3;
            if (output->capacity > 1 && command->state->fifth_value) {
                request[224] = 1;
                request[181] = 1;
            }
        } else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro::field<unsigned>(request, 220) = entry ? *entry : 0;
        unsigned mode = cro_target_Battle_choiceviewmode_06e4a4(cro::field<void *>(command->state, 1064));
        if (mode == 1) {
            request[217] = 1;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        } else if (mode == 0) {
            request[217] = 2;
            void *services = cro::field<void *>(command->state, 4);
            cro_target_Battle_itembaginit_0012e8(request + 44, (*static_cast<SceneChoiceServiceQuery **>(services))[13](services), secondary_heap);
        }
        void *services = cro::field<void *>(command->state, 4);
        cro_target_Battle_itembaginit_0012e8(request + 4, (*static_cast<SceneChoiceServiceQuery **>(services))[12](services), secondary_heap);
        state = command->state;
        cro_target_Battle_choicewidgetsetup_0013b8(cro::field<void *>(state, 1044), reinterpret_cast<unsigned char *>(state) + 304, reinterpret_cast<unsigned char *>(state) + 328);
    } else if (phase == 2) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        if (cro::field<void *>(state, 1052))
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = cro::field<ChoiceInputHeap *>(command->state, 16);
        void *memory = cro_target_Battle_inputalloc_000210(184, heap->allocator);
        void *selector = memory ? cro_target_Battle_choiceselectorctor_049918(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(selector));
        cro::field<ChoiceInputHeap *>(selector, 20) = heap;
        cro::field<void *>(command->state, 1052) = selector;
        state = command->state;
        unsigned char *configuration = reinterpret_cast<unsigned char *>(state) + 692;
        cro::field<void *>(state, 712) = cro::field<void *>(cro::field<void *>(state, 4), 12);
        cro::field<void *>(state, 716) = cro::field<void *>(command->state, 1064);
        cro::field<void *>(state, 700) = cro::field<void *>(state, 1272);
        cro::field<void *>(state, 704) = cro::field<void *>(state, 1276);
        cro::field<void *>(state, 720) = choice_command_trainer(command->state);
        cro::field<unsigned char>(state, 724) = command->pending;
        cro::field<BattleItemChoiceOutput *>(configuration, 4) = output;
        cro::field<void *>(configuration, 16) = cro::field<void *>(state, 1276);
        cro::field<unsigned>(configuration, 44) = command->output;
        if (command->active == 0)
            configuration[0] = 0;
        else if (command->active == 1)
            configuration[0] = 1;
        else
            cro_target_Battle_four_000188(0, 0, 0, 0);
        if (previous != 4) {
            cro::field<unsigned>(configuration, 36) = cro::field<unsigned>(request, 220);
            configuration[40] = 0;
        } else {
            cro::field<unsigned>(configuration, 36) = *cro::field<unsigned *>(command->state, 748);
            configuration[40] = 1;
        }
        state = command->state;
        cro_target_Battle_choiceselectorbind_047904(cro::field<void *>(state, 1052), reinterpret_cast<unsigned char *>(state) + 692);
    } else if (phase == 4) {
        unsigned char selected = cro::field<unsigned char>(command->state, 756);
        unsigned char *records = reinterpret_cast<unsigned char *>(command) + 60;
        BattleItemChoiceController *controller = reinterpret_cast<BattleItemChoiceController *>(reinterpret_cast<unsigned char *>(command) + 16);
        if (!records)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->state = ~0u;
        controller->selection = 0;
        controller->pending = 0;
        controller->ready = 0;
        controller->second_result = ~0u;
        controller->first_result = 0;
        controller->third_result = ~0u;
        controller->source = records;
        controller->mode = 2;
        if (records[24] != 1)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        void *participant = cro_target_Battle_itemrosterparticipant_091690(controller->source, 0);
        if (!participant)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        controller->ready = selected;
        cro::field<void *>(controller->scene, 936) = participant;
        cro::field<void *>(controller->scene, 940) = 0;
        cro_target_Battle_startchoicecontroller_062078(controller, 0, 0);
    }
}

extern "C" unsigned battle_capture_choose_input_detail(ChoiceLoadState *incoming_state, unsigned char *incoming_found, unsigned incoming_choice, unsigned incoming_category, const ChoiceDetailList *incoming_list)
{
    ChoiceLoadState *state = incoming_state;
    __schedule_barrier();
    unsigned char *found = incoming_found;
    __schedule_barrier();
    unsigned choice = incoming_choice;
    __schedule_barrier();
    unsigned category = incoming_category;
    __schedule_barrier();
    const ChoiceDetailList *list = incoming_list;
    __schedule_barrier();

    if (!found) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }

    *found = 0;
    if (!state->view->data)
        return 1;

    const ChoiceDetailPriority *priorities = cro_address_Battle_06eb08.priorities;
    const unsigned first_kind = priorities[0].kind;
    const int first_rank = priorities[0].rank;
    const unsigned second_kind = priorities[1].kind;
    const int second_rank = priorities[1].rank;
    const unsigned third_kind = priorities[2].kind;
    const int third_rank = priorities[2].rank;
    const unsigned fourth_kind = priorities[3].kind;
    const int fourth_rank = priorities[3].rank;
    __schedule_barrier();

    unsigned best = 1;
    unsigned matches = 0;
    for (const ChoiceDetailNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        ChoiceLoadProvider *provider = state->view;
        const ChoiceDetailCreature *creature = provider->methods->detail_creature(provider, node->slot);
        if (!creature || cro_target_Battle_detailfilter_091660(creature))
            continue;

        unsigned char valid = 0;
        provider = state->view;
        unsigned detail = provider->methods->input_detail(provider, static_cast<unsigned char>(category),
            creature->category, choice, &valid);
        if (!valid)
            continue;

        *found = 1;
        if (best != detail) {
            if (matches == 0) {
                best = detail;
            } else {
                int best_rank = -1;
                int detail_rank = -1;
                if (first_kind == best)
                    best_rank = first_rank;
                if (first_kind == detail)
                    detail_rank = first_rank;
                if (second_kind == best)
                    best_rank = second_rank;
                if (second_kind == detail)
                    detail_rank = second_rank;
                if (third_kind == best)
                    best_rank = third_rank;
                if (third_kind == detail)
                    detail_rank = third_rank;
                if (fourth_kind == best)
                    best_rank = fourth_rank;
                if (fourth_kind == detail)
                    detail_rank = fourth_rank;
                if (best_rank < detail_rank)
                    best = detail;
            }
        }
        ++matches;
    }
    return best;
}

extern "C" int battle_capture_calculate_formation_scale(const FormationScaleOwner *incoming_owner, const FormationScaleParticipant *incoming_participant, unsigned incoming_slot_index, int incoming_double_scale, unsigned incoming_boosted_slot, int incoming_triple_scale)
{
    const FormationScaleOwner *owner = incoming_owner;
    __schedule_barrier();
    const FormationScaleParticipant *participant = incoming_participant;
    __schedule_barrier();
    unsigned slot_index = incoming_slot_index;
    __schedule_barrier();
    int double_scale = incoming_double_scale;
    __schedule_barrier();
    unsigned boosted_slot = incoming_boosted_slot;
    __schedule_barrier();
    int triple_scale = incoming_triple_scale;
    __schedule_barrier();

    const unsigned slot = cro_target_Battle_slot_089b38(3, 0, slot_index);
    const unsigned opposite = cro_target_Battle_oppositeformationslot_05d8cc(3, 0, slot, 0);
    const unsigned count = cro_target_Battle_countformationslot_05d7b4(3, 0, opposite);
    const void *group = cro_target_Battle_formationgroup_0916f0(owner->groups, opposite);
    int scale = 16384;
    for (unsigned index = 0; index < count; ++index) {
        const FormationScaleParticipant *opponent =
            cro_target_Battle_formationparticipant_091690(group, static_cast<unsigned char>(index));
        if (opponent && !cro_target_Battle_formationfainted_091660(opponent)) {
            const unsigned property = static_cast<unsigned char>(
                cro_target_Battle_formationproperty_0903c4(opponent, 17));
            if (property == 22 || property == 46 || property == 127) {
                scale = 19660;
                break;
            }
        }
    }
    if (participant->slot == boosted_slot)
        scale = rounded_formation_scale(scale, 6144);
    if (double_scale)
        scale = rounded_formation_scale(scale, 8192);
    if (triple_scale)
        scale = rounded_formation_scale(scale, 12288);
    return scale;
}
