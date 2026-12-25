#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_stage_transition_item_command(SceneChoiceCommand *incoming_command, unsigned incoming_phase, BattleItemChoiceOutput *incoming_output)
{
    SceneChoiceCommand *command = incoming_command;
    BattleItemChoiceOutput *output = incoming_output;
    unsigned phase = incoming_phase;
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

extern "C" void battle_stage_item_choice_initialize_bag(BattleItemChoiceController *incoming_controller)
{
    BattleItemChoiceController *controller = incoming_controller;
    __schedule_barrier();

    BattleItemConfirmSelection *selection = &controller->scene->selection;
    if (!controller->scene->selection.party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_itemreadselection_099df8(controller->scene->load, selection->entries);
    if (reinterpret_cast<unsigned>(controller->scene) + 584u == 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    selection->mode = 2;
    selection->catalog_value = cro::field<unsigned>(controller->scene->load, 100);
    selection->excluded = 6;
    void *roster = cro_target_Battle_itemroster_06e564(controller->scene->load);
    const unsigned count = cro::field<unsigned char>(roster, 24);
    for (unsigned index = 0; index < count; ++index) {
        void *participant = cro_target_Battle_itemrosterparticipant_091690(roster, static_cast<unsigned char>(index));
        if (participant && cro_target_Battle_itemparticipantstatus_0907fc(participant, 19)) {
            selection->excluded = index;
            break;
        }
    }
    if (selection->count <= selection->selected)
        selection->selected = 0;
    selection->first_result = 0;
    volatile BattleItemConfirmSelection *packed_selection = selection;
    #pragma unroll(4)
    for (unsigned index = 0; index < 4; ++index) {
        volatile BattleItemConfirmEntry &entry = packed_selection->entries[packed_selection->selected];
        unsigned packed = entry.packed;
        unsigned maximum = entry.maximum;
        unsigned value = packed & 0xfffu;
        if (value + (packed >> 12) >= maximum)
            entry.packed = value & 0xf000u;
    }
    if (controller->mode == 2)
        selection->result = 0;
    cro_target_Battle_itembaginit_0012e8(selection->party, controller->source, controller->scene->heap_secondary);
    if (controller->scene->bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceInputHeap *heap = controller->scene->heap;
    void *memory = cro_target_Battle_inputalloc_000210(408, heap->allocator);
    void *bag = memory ? cro_target_Battle_itembagctor_0012f0(memory) : 0;
    cro_target_Battle_inputregisterchild_000f08(heap, static_cast<ChoiceInputChild *>(bag));
    cro::field<ChoiceInputHeap *>(bag, 20) = heap;
    controller->scene->bag = bag;
    if (!bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    typedef unsigned (*Query)(void *);
    void *service = controller->scene->services;
    const Query *methods = *static_cast<const Query **>(service);
    if (methods[7](service) == 1)
        cro_target_Battle_choicebagrefresh_0012f8(controller->scene->bag);
    BattleItemChoiceScene *scene = controller->scene;
    return cro_target_Battle_itembagtask_001300(scene->bag, &scene->selection, reinterpret_cast<unsigned char *>(scene) + 1268, scene_item_trainer(scene));
}

extern "C" unsigned battle_stage_choose_input_detail(ChoiceLoadState *incoming_state, unsigned char *incoming_found, unsigned incoming_choice, unsigned incoming_category, const ChoiceDetailList *incoming_list)
{
    unsigned char *found = incoming_found;
    ChoiceLoadState *state = incoming_state;
    unsigned category = incoming_category;
    unsigned choice = incoming_choice;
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

extern "C" void battle_stage_start_scene_choice_animations(SceneChoiceAnimationOwner *incoming_owner)
{
    SceneChoiceAnimationOwner *owner = incoming_owner;
    __schedule_barrier();

    ChoiceAnimationSource *source = owner->source;
    if (source->methods->mode(source) != 2)
        return;
    set_scene_choice_message(owner->message_view, 74);
    set_scene_choice_message(owner->message_view, 75);
    set_scene_choice_message(owner->message_view, 76);
    set_scene_choice_message(owner->message_view, 77);
    update_scene_choice_animations<cro_address_Battle_0b01b8, cro_target_Battle_startchoiceanimation_02960c>(owner);
}

extern "C" void battle_stage_refresh_scene_choice_animations(SceneChoiceAnimationOwner *incoming_owner)
{
    SceneChoiceAnimationOwner *owner = incoming_owner;
    __schedule_barrier();

    ChoiceAnimationSource *source = owner->source;
    if (source->methods->mode(source) == 2)
        update_scene_choice_animations<cro_address_Battle_0b0308, cro_target_Battle_refreshchoiceanimation_029630>(owner);
}

extern "C" bool battle_stage_poll_choice_load(ChoiceLoadState *incoming_state)
{
    ChoiceLoadState *state = incoming_state;
    __schedule_barrier();

    if (!state->view) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return false;
    }
    ChoiceLoadProgress *progress = &state->progress;
    __schedule_barrier();
    if (progress->stage == 0) {
        bool ready = true;
        if (!cro_target_Battle_checkscene_0015a8(state->scene))
            ready = false;
        if (!cro_target_Battle_checkassets_0015b0(state->assets))
            ready = false;
        if (!cro_target_Battle_checkanimation_0015b8(state->animation_context))
            ready = false;
        unsigned count = 2;
        unsigned i = 0;
        __schedule_barrier();
#pragma unroll(0)
        do {
            unsigned char *item_base = reinterpret_cast<unsigned char *>(state) + i * sizeof(ChoiceLoadItem *);
            __schedule_barrier();
            item_base += offsetof(ChoiceLoadState, progress);
            __schedule_barrier();
            ChoiceLoadItem *&item = cro::field<ChoiceLoadItem *>(item_base, offsetof(ChoiceLoadProgress, items));
            cro_target_Battle_pollitem_0013c0(item);
            ++i;
            if (item->status != 2)
                ready = false;
        } while (count > i);
        if (ready)
            ++progress->stage;
    }
    if (progress->stage == 1) {
        void *secondary = state->secondary_view;
        unsigned configuration;
        if (!secondary || (configuration = state->configuration,
                           cro_target_Battle_pollsecondary_09c300(secondary, &configuration))) {
            ++progress->stage;
        }
    }
    return progress->stage == 2;
}

extern "C" void battle_stage_update_choice_selection(ChoiceSelectionState *incoming_state, int incoming_selection, unsigned incoming_highlight)
{
    ChoiceSelectionState *state = incoming_state;
    unsigned highlight = incoming_highlight;
    int selection = incoming_selection;
    __schedule_barrier();

    if (selection != -1) {
        volatile ChoiceSelectionChannel *channel = state->channel;
        if (channel->current != selection) {
            channel->current = selection;
            const unsigned channel_id = channel->display_id;
            void *receiver = channel->selection;
            cro_target_Battle_selectionchange_0015d0(receiver, 0, selection, channel_id, 0, 0);
        }

        channel = state->channel;
        {
            ChoiceSelectionDisplayOptions options;
            if (highlight) {
                const volatile unsigned char *base = reinterpret_cast<const volatile unsigned char *>(&channel->display_options);
                const unsigned char first_byte = base[0];
                const unsigned char second_byte = base[1];
                const unsigned char third_byte = base[2];
                __schedule_barrier();
                options.bytes[0] = first_byte;
                options.bytes[1] = second_byte;
                options.bytes[2] = third_byte;
                options.bytes[3] = 150;
                cro_target_Battle_selectiondisplay_0015d8(channel->display, channel->display_id, 1, &options);
            } else {
                options.word = channel->display_options;
                cro_target_Battle_selectiondisplay_0015d8(channel->display, channel->display_id, 1, &options);
            }
        }
        return cro_target_Battle_selectionfinish_06d750(state, 5, 1);
    }
    return cro_target_Battle_selectionfinish_06d750(state, 5, 0);
}

extern "C" void battle_stage_prepare_choice_refresh(ChoiceRefreshView *incoming_view)
{
    ChoiceRefreshView *view = incoming_view;
    __schedule_barrier();

    if (view->mode < 3)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!view->source)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (!view->result)
        cro_target_Battle_four_000188(0, 0, 0, 0);

    cro_target_Battle_clearrefresh_06d400(view->result);

    ChoiceRefreshSource *source = view->source;
    unsigned kind = source->kind;
    if (kind == 1 || kind == 2) {
        // These kinds retain the current selection.
    } else if (kind == 3) {
        source->methods->select(source, 2);
    } else if (kind == 4 || kind == 5) {
        // These kinds retain the current selection.
    } else if (kind == 6) {
        source->methods->select(source, 2);
    } else if (kind == 7 || kind == 8) {
        source->methods->select(source, 1);
    } else {
        cro_target_Battle_four_000188(0, 0, 0, 0);
    }

    source = view->source;
    if (!source->route->target)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return cro_target_Battle_refreshchoice_06d4f4(source->route->target, 0);
}

extern "C" void battle_schedule_item_choice_initialize_bag(BattleItemChoiceController *controller)
{
    BattleItemConfirmSelection *selection = &controller->scene->selection;
    __schedule_barrier();
    if (!controller->scene->selection.party)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_itemreadselection_099df8(controller->scene->load, selection->entries);
    if (reinterpret_cast<unsigned>(controller->scene) + 584u == 0)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    selection->mode = 2;
    selection->catalog_value = cro::field<unsigned>(controller->scene->load, 100);
    selection->excluded = 6;
    void *roster = cro_target_Battle_itemroster_06e564(controller->scene->load);
    const unsigned count = cro::field<unsigned char>(roster, 24);
    for (unsigned index = 0; index < count; ++index) {
        void *participant = cro_target_Battle_itemrosterparticipant_091690(roster, static_cast<unsigned char>(index));
        if (participant && cro_target_Battle_itemparticipantstatus_0907fc(participant, 19)) {
            selection->excluded = index;
            break;
        }
    }
    if (selection->count <= selection->selected)
        selection->selected = 0;
    selection->first_result = 0;
    volatile BattleItemConfirmSelection *packed_selection = selection;
    #pragma unroll(4)
    for (unsigned index = 0; index < 4; ++index) {
        volatile BattleItemConfirmEntry &entry = packed_selection->entries[packed_selection->selected];
        unsigned packed = entry.packed;
        unsigned maximum = entry.maximum;
        unsigned value = packed & 0xfffu;
        if (value + (packed >> 12) >= maximum)
            entry.packed = value & 0xf000u;
    }
    if (controller->mode == 2)
        selection->result = 0;
    cro_target_Battle_itembaginit_0012e8(selection->party, controller->source, controller->scene->heap_secondary);
    if (controller->scene->bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    ChoiceInputHeap *heap = controller->scene->heap;
    void *memory = cro_target_Battle_inputalloc_000210(408, heap->allocator);
    void *bag = memory ? cro_target_Battle_itembagctor_0012f0(memory) : 0;
    cro_target_Battle_inputregisterchild_000f08(heap, static_cast<ChoiceInputChild *>(bag));
    cro::field<ChoiceInputHeap *>(bag, 20) = heap;
    controller->scene->bag = bag;
    if (!bag)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    typedef unsigned (*Query)(void *);
    void *service = controller->scene->services;
    const Query *methods = *static_cast<const Query **>(service);
    if (methods[7](service) == 1)
        cro_target_Battle_choicebagrefresh_0012f8(controller->scene->bag);
    BattleItemChoiceScene *scene = controller->scene;
    return cro_target_Battle_itembagtask_001300(scene->bag, &scene->selection, reinterpret_cast<unsigned char *>(scene) + 1268, scene_item_trainer(scene));
}
