#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_schedule_transition_item_command(SceneChoiceCommand *incoming_command, unsigned incoming_phase, BattleItemChoiceOutput *incoming_output)
{
    unsigned phase = incoming_phase;
    BattleItemChoiceOutput *output = incoming_output;
    SceneChoiceCommand *command = incoming_command;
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

extern "C" BattleItemLayoutView *battle_sequence_body_initialize_animated_item_layout(BattleItemLayoutView *incoming_view, void *incoming_controller, const BattleItemLayoutData *incoming_configuration, unsigned incoming_kind)
{
    BattleItemLayoutView *view = incoming_view;
    void *controller = incoming_controller;
    const BattleItemLayoutData *configuration = incoming_configuration;
    unsigned kind = incoming_kind;
    __schedule_barrier();

    view->controller = controller;
    __schedule_barrier();
    view->methods = cro_address_Battle_0612c0;
    view->word_008 = configuration->words[1];
    view->layout = reinterpret_cast<void *>(configuration->words[2]);
    view->layout_index = configuration->words[0];
    view->archive = reinterpret_cast<void *>(configuration->words[3]);
    view->word_01c = configuration->words[4];
    view->word_024 = kind;
    view->word_020 = configuration->words[5];
    view->state = 0;
    view->pending = 0;
    view->word_00c = 0;
    view->animation.first = configuration->fields.animation.first;
    view->animation.selected = configuration->fields.animation.selected;
    view->animation.middle = configuration->fields.animation.middle;
    view->animation.final = configuration->fields.animation.final;
    view->animation.tail = configuration->fields.animation.tail;
    view->animation.last = configuration->fields.animation.last;
    cro_target_Battle_actorstartanimation_0004c8(view->layout, view->layout_index, configuration->words[13], 1, 1);
    cro_target_Battle_actorstartanimation_0004c8(view->layout, view->layout_index, view->animation_ids[6], 1, 1);
    return view;
}

extern "C" bool battle_sequence_body_advance_pending_record_transfer(BattlePendingRecordTransfer *incoming_transfer)
{
    BattlePendingRecordTransfer *transfer = incoming_transfer;
    __schedule_barrier();

    unsigned char &phase = transfer->phase;
    __schedule_barrier();
    unsigned char &channel = transfer->channel;
    unsigned char &flags = transfer->flags;
    switch (phase) {
    case 1:
        if (flags & 240) {
            const void *payload = transfer->records[0].storage + 4;
            __schedule_barrier();
            const unsigned size = cro_target_Battle_recordtransfersize_0e0628(&transfer->records[0]);
            if (!cro_target_Battle_beginrecordtransfer_0a9da8(channel, payload, size))
                return false;
        }
        phase = 3;
        // Fall through to receive the completed transfer.
    case 3:
        if (flags & 240) {
            if (!cro_target_Battle_pollrecordtransfer_0aa7a0())
                return false;
            const void *record;
            cro_target_Battle_readtransferredrecord_0aa168(channel, &record);
            cro_target_Battle_copytransferredrecord_0dbd34(&transfer->records[1], record);
            unsigned updated = flags;
            updated &= ~15u;
            __schedule_barrier();
            flags = updated | 1;
        } else if (!(flags & 15)) {
            return false;
        }
        phase = 4;
        // Fall through to the completed state.
    case 4:
        return true;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return false;
}

extern "C" void battle_sequence_set_menu_number_text(MenuLabelView *incoming_view, unsigned incoming_side, unsigned incoming_message_id, unsigned incoming_pane, int incoming_number, unsigned incoming_digits, unsigned incoming_word)
{
    MenuLabelView *view = incoming_view;
    __schedule_barrier();
    unsigned side = incoming_side;
    __schedule_barrier();
    unsigned message_id = incoming_message_id;
    __schedule_barrier();
    unsigned pane = incoming_pane;
    __schedule_barrier();
    int number = incoming_number;
    __schedule_barrier();
    unsigned digits = incoming_digits;
    __schedule_barrier();
    unsigned word = incoming_word;
    __schedule_barrier();

    const void *layout_id = cro_target_Battle_menulayoutid_0004d8(view->layout_resource, view->layout_index);
    MenuLabelMessageSource *source = view->source;
    void *message = source->message;
    void *expanded = source->expanded;
    source->methods->load(source, message, static_cast<unsigned short>(message_id));

    void *words = view->source->words;
    cro_target_Battle_menulabelnumber_001400(words, word, number, digits, 0, 1);
    cro_target_Battle_menulabelexpand_000d88(words, expanded, message);
    MenuLabelPane *box = cro_target_Battle_menulabelpane_0004e8(
        view->layout, view->parts[side], pane, layout_id);
    return cro_target_Battle_menulabelassign_0004f0(box, expanded, 10);
}

extern "C" ChoiceVectorState *battle_sequence_body_initialize_choice_vectors(ChoiceVectorState *incoming_state)
{
    ChoiceVectorState *state = incoming_state;
    __schedule_barrier();

    unsigned char flags = 0;
    __schedule_barrier();
    float zero = 0.0f;
    ChoiceVectorConstructor constructor = cro_address_Battle_06af58;
    __schedule_barrier();
    set_choice_vector(state->first, zero);
    set_choice_vector(state->second, zero);
    set_choice_vector(state->third[0], zero);
    set_choice_vector(state->third[1], zero);
#pragma unroll(12)
    for (unsigned i = 0; i < 12; ++i)
        state->values[i] = zero;

    unsigned char *first = cro_target_Battle_vectorarray_000238(
        state->first_entries, constructor, sizeof(ChoiceVector), 5);
    unsigned char *second = cro_target_Battle_vectorarray_000238(
        first + 80, cro_address_Battle_06af58, sizeof(ChoiceVector), 5);
    state = reinterpret_cast<ChoiceVectorState *>(second - 292);
    cro_target_Battle_clear_000628(state, sizeof(ChoiceVectorState));

    float one = 1.0f;
    __schedule_barrier();
#pragma unroll(6)
    for (unsigned i = 6; i < 12; ++i)
        state->values[i] = one;
    state->flags = flags;

#pragma unroll(0)
    for (int i = 0; i < 5; ++i) {
        ChoiceVector *first_entry = &state->first_entries[i];
        ChoiceVector *second_entry = &state->second_entries[i];
        __schedule_barrier();
        set_choice_vector(*first_entry, one);
        set_choice_vector(*second_entry, one);
    }
    return state;
}

extern "C" bool battle_evaluate_switch_advance_pending_record_transfer(BattlePendingRecordTransfer *transfer)
{
    unsigned char &phase = transfer->phase;
    unsigned char &channel = transfer->channel;
    unsigned char &flags = transfer->flags;
    const unsigned selection = (phase);
    __schedule_barrier();
    switch (selection) {
    case 1:
        if (flags & 240) {
            const void *payload = transfer->records[0].storage + 4;
            __schedule_barrier();
            const unsigned size = cro_target_Battle_recordtransfersize_0e0628(&transfer->records[0]);
            if (!cro_target_Battle_beginrecordtransfer_0a9da8(channel, payload, size))
                return false;
        }
        phase = 3;
        // Fall through to receive the completed transfer.
    case 3:
        if (flags & 240) {
            if (!cro_target_Battle_pollrecordtransfer_0aa7a0())
                return false;
            const void *record;
            cro_target_Battle_readtransferredrecord_0aa168(channel, &record);
            cro_target_Battle_copytransferredrecord_0dbd34(&transfer->records[1], record);
            unsigned updated = flags;
            updated &= ~15u;
            __schedule_barrier();
            flags = updated | 1;
        } else if (!(flags & 15)) {
            return false;
        }
        phase = 4;
        // Fall through to the completed state.
    case 4:
        return true;
    }
    cro_target_Battle_four_000188(0, 0, 0, 0);
    return false;
}
