#include "../../../Battle/records/local_records_armcc.cpp"

extern "C" void battle_ordered_prepare_choice_command(ChoiceCommandScene *incoming_scene, unsigned incoming_phase)
{
    unsigned phase = incoming_phase;
    __schedule_barrier();
    ChoiceCommandScene *scene = incoming_scene;
    __schedule_barrier();

    ChoiceCommandScratch scratch;
    scene->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        ChoiceCommandTarget *first = static_cast<ChoiceCommandTarget *>(
            cro_target_Battle_choicecommandarray_000238(scratch.request.targets, cro_address_Battle_06ae1c, 48, 4));
        ChoiceCommandRequest &request = *reinterpret_cast<ChoiceCommandRequest *>(
            reinterpret_cast<unsigned char *>(first) - 36);
        unsigned zero = 0;
        volatile ChoiceCommandRequest &initial = request;
        initial.network_mode = zero;
        initial.heap = 0;
        initial.resource = 0;
        initial.presenter = 0;
        initial.primary_resource = 0;
        initial.secondary_resource = 0;
        initial.configuration = 0;
        initial.anchor = 0;
        initial.selected = 2;
        initial.input_mode = zero;
        initial.selection = -1;
        request.presenter = scene->presenter;
        request.resource = scene->config->resource;
        request.heap = scene->heap;
        request.primary_resource = scene->config->load->first_resource;
        request.secondary_resource = scene->config->load->third_resource;
        request.configuration = scene->config->load->configuration;
        request.anchor = &scene->anchor;
        request.input_mode = cro_target_Battle_inputmode_06eb28(scene->config->load);
        const unsigned short move = scene->config->move;
        const unsigned char local = scene->config->local_slot;
        unsigned command_class = static_cast<unsigned char>(cro_target_Battle_inputscore_000388(move, 27));
        if (move == 174) {
            void *catalog = cro_target_Battle_inputcatalog_06e564(scene->config->load);
            __nop();
            void *actor = cro_target_Battle_inputoptions_091690(catalog, local);
            __nop();
            __nop();
            command_class = cro_target_Battle_commandclass_06a2e8(actor);
        }
        unsigned option;
        switch (command_class) {
        case 0: option = cro_target_Battle_commandfilter_0001f0(move, 11) != 0; break;
        case 1: option = 5; break;
        case 2: option = 6; break;
        case 3: option = 3; break;
        case 4: option = 2; break;
        case 5: option = 4; break;
        case 6: option = 7; break;
        case 7: option = 9; break;
        case 8: option = 8; break;
        case 9: option = 10; break;
        case 10: option = 11; break;
        case 11: option = 12; break;
        case 12: option = 13; break;
        default: option = 14; break;
        }
        scratch.option = option;
        scratch.load = scene->config->load;
        const unsigned mode = cro_target_Battle_mode_06e924(scratch.load);
        // The original alternate table is guarded by a constant false flag.
        const bool alternate_table = false;
        if (alternate_table)
            memcpy(scratch.available, cro_address_Battle_06ae20.alternate, sizeof(scratch.available));
        else
            memcpy(scratch.available, cro_address_Battle_06ae20.normal, sizeof(scratch.available));
        request.targets[0].available = scratch.available[mode][0];
        request.targets[1].available = scratch.available[mode][1];
        request.targets[2].available = scratch.available[mode][2];
        request.targets[3].available = scratch.available[mode][3];
        ChoiceLoadState *load = scene->config->load;
        const unsigned current = scene->config->local_slot;
        const unsigned query = cro_target_Battle_inputquery_06b6f4(load);
        const unsigned position = load->view->methods->target_position(load->view, query, current);
        const bool special_mode = cro_target_Battle_mode_06e924(scene->config->load) == 2;
        __schedule_barrier();
        __nop();
        signed char exclude;
        if (special_mode) {
            if (position == 0)
                exclude = cro_address_Battle_06ae24[0].slot_id;
            else if (position == 1)
                exclude = cro_address_Battle_06ae24[1].slot_id;
            else if (position == 2)
                exclude = cro_address_Battle_06ae24[2].slot_id;
            else if (position == 3)
                exclude = cro_address_Battle_06ae24[3].slot_id;
            else
                exclude = 0;
        } else {
            if (position == 0)
                exclude = cro_address_Battle_06ae24[0].slot_id;
            else if (position == 2)
                exclude = cro_address_Battle_06ae24[1].slot_id;
            else if (position == 1)
                exclude = cro_address_Battle_06ae24[2].slot_id;
            else if (position == 3)
                exclude = cro_address_Battle_06ae24[3].slot_id;
            else
                exclude = 0;
        }
        request.targets[exclude].available = 0;
        memcpy(scratch.mappings, cro_address_Battle_06ae20.mappings, sizeof(scratch.mappings));
        scratch.mappings[0].slot = cro_target_Battle_choicecommandmode_06a250(scene, 0);
        scratch.mappings[1].slot = cro_target_Battle_choicecommandmode_06a250(scene, 1);
        scratch.mappings[2].slot = cro_target_Battle_choicecommandmode_06a250(scene, 2);
        scratch.mappings[3].slot = cro_target_Battle_choicecommandmode_06a250(scene, 3);
        request.network_mode = mode == 2;
        ChoiceLoadProvider *provider = scratch.load->view;
        for (unsigned i = 0; i < 4; ++i) {
            ChoiceCommandMapping *mapping = &scratch.mappings[i];
            ChoiceCommandTarget *target = &request.targets[mapping->position];
            ChoiceOptionList *participant = cro_target_Battle_choicecommandtarget_06e914(scratch.load, mapping->slot);
            const bool found = participant != 0;
            __schedule_barrier();
            __nop();
            if (found) {
                if (request.network_mode == 1) {
                    scratch.client = provider->methods->client_id(provider, mapping->slot);
                    const void *local_status = provider->methods->local_status(provider, scratch.client);
                    if (local_status) {
                        cro_target_Battle_choicecommandname_001590(local_status, target->nickname);
                        target->remote_name = 0;
                        __nop();
                    } else {
                        const void *remote_name = provider->methods->remote_name(provider, &target->name_attribute, scratch.client);
                        if (remote_name) {
                            cro_target_Battle_choicecommandstring_001598(remote_name, target->nickname, 13);
                            target->remote_name = 1;
                        } else {
                            cro_target_Battle_four_000188(0, 0, 0, 0);
                        }
                    }
                    target->corner_color = cro_target_Battle_choicecommandcolor_000470(scratch.client);
                }
                if (!cro_target_Battle_choicecommandinvalid_091660(participant))
                    target->participant = participant;
            }
            target->slot = mapping->slot;
        }
        if (mode == 0) {
            cro_target_Battle_three_0001b8(0, 0, 0);
            __nop();
            __nop();
        } else if (mode == 1 || mode == 3) {
            cro_target_Battle_choicecommandnormal_055410(scene, &request, scratch.option, scene->config->selection);
            __nop();
            __nop();
        } else if (mode == 2) {
            cro_target_Battle_choicecommandalternate_0557ac(scene, &request, scratch.option, scene->config->selection);
            __nop();
            __nop();
        } else {
            cro_target_Battle_four_000188(0, 0, 0, 0);
        }
        for (unsigned i = 0; i < 4; ++i) {
            ChoiceCommandTarget *target = &request.targets[i];
            ChoiceOptionList *participant = target->participant;
            if (participant && target->selectable == 1 && target->available) {
                const unsigned char destination = participant->category;
                const unsigned char actor = scene->config->actor->category;
                target->effectiveness = cro_target_Battle_choicecommandeffect_09a348(
                    scene->config->load, &target->detail, scene->config->move, actor, destination);
            }
        }
        void *memory = cro_target_Battle_inputalloc_000210(384, scene->heap->allocator);
        ChoicePhaseState *view = memory ? cro_target_Battle_choicecommandctor_0a31e0(memory, &request) : 0;
        scene->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_choicecommandready_0a20ac(scene->view);
        cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
        cro_target_Battle_choicecommandenable_000f00(scene->view, 1);
        return;
    }
    if (phase == 3)
        return cro_target_Battle_choicecommandphase_06a304(scene->view, 1);
    if (phase == 4) {
        ChoiceLoadProvider *provider = scene->config->load->view;
        return cro_target_Battle_choicecommandvisible_000708(scene->view, provider->methods->visibility(provider));
    }
    if (phase == 5)
        return cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
    if (phase == 6) {
        cro_target_Battle_choicecommandvisible_000708(scene->view, 0);
        return cro_target_Battle_choicecommandphase_06a304(scene->view, 3);
    }
}

extern "C" void battle_ordered_transition_item_command(SceneChoiceCommand *incoming_command, unsigned incoming_phase, BattleItemChoiceOutput *incoming_output)
{
    BattleItemChoiceOutput *output = incoming_output;
    __schedule_barrier();
    unsigned phase = incoming_phase;
    __schedule_barrier();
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

extern "C" void battle_ordered_reset_third_choice_motion(ChoiceMotion *incoming_motion, const ChoiceMotionVector *incoming_start, const ChoiceMotionVector *incoming_target, unsigned incoming_duration, void *incoming_heap)
{
    void *heap = incoming_heap;
    __schedule_barrier();
    unsigned duration = incoming_duration;
    __schedule_barrier();
    const ChoiceMotionVector *target = incoming_target;
    __schedule_barrier();
    const ChoiceMotionVector *start = incoming_start;
    __schedule_barrier();
    ChoiceMotion *motion = incoming_motion;
    __schedule_barrier();

    reset_choice_motion<cro_address_Battle_06e2c8, cro_address_Battle_06e2cc>(motion, start, target, duration, heap);
}

extern "C" void battle_ordered_reset_choice_motion(ChoiceMotion *incoming_motion, const ChoiceMotionVector *incoming_start, const ChoiceMotionVector *incoming_target, unsigned incoming_duration, void *incoming_heap)
{
    void *heap = incoming_heap;
    __schedule_barrier();
    unsigned duration = incoming_duration;
    __schedule_barrier();
    const ChoiceMotionVector *target = incoming_target;
    __schedule_barrier();
    const ChoiceMotionVector *start = incoming_start;
    __schedule_barrier();
    ChoiceMotion *motion = incoming_motion;
    __schedule_barrier();

    reset_choice_motion<cro_address_Battle_06def0, cro_address_Battle_06def4>(motion, start, target, duration, heap);
}

extern "C" void battle_ordered_reset_alternate_choice_motion(ChoiceMotion *incoming_motion, const ChoiceMotionVector *incoming_start, const ChoiceMotionVector *incoming_target, unsigned incoming_duration, void *incoming_heap)
{
    void *heap = incoming_heap;
    __schedule_barrier();
    unsigned duration = incoming_duration;
    __schedule_barrier();
    const ChoiceMotionVector *target = incoming_target;
    __schedule_barrier();
    const ChoiceMotionVector *start = incoming_start;
    __schedule_barrier();
    ChoiceMotion *motion = incoming_motion;
    __schedule_barrier();

    reset_choice_motion<cro_address_Battle_06e0dc, cro_address_Battle_06e0e0>(motion, start, target, duration, heap);
}

extern "C" unsigned battle_ordered_refresh_paired_panel_cursor(ChoicePhaseState *incoming_state, int incoming_selection)
{
    int selection = incoming_selection;
    __schedule_barrier();
    ChoicePhaseState *state = incoming_state;
    __schedule_barrier();

    if (selection == -1) {
        cro_target_Battle_three_0001b8(0, 0, 0);
        return 0;
    }
    unsigned char previous[4];
    state->highlighted = selection;
    const unsigned count = 4;
    for (unsigned i = 0; i < count; ++i) {
        ChoicePhaseEntry **entry_slot = &state->entries[i];
        ChoicePhaseEntry *entry = *entry_slot;
        unsigned visible;
        if (entry->notification) {
            const unsigned first = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 1);
            __schedule_barrier();
            __nop();
            if (first)
                visible = 1;
            else {
                const unsigned second = cro_target_Battle_cursorisvisible_0014c8(entry->notification, 2);
                __schedule_barrier();
                __nop();
                visible = second != 0;
            }
        } else
            visible = 0;
        previous[i] = visible;
        void *notification = (*entry_slot)->notification;
        if (notification)
            cro_target_Battle_choicenotification_0014d0(notification, 0, 3);
    }
    if (state->paired_slots[0] != selection && state->paired_slots[1] != selection
        && state->paired_slots[2] != selection && state->paired_slots[3] != selection) {
        ChoicePhaseEntry *entry = state->entries[selection];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, 3);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        return previous[selection] == 0;
    }
    unsigned changed = 0;
    for (unsigned i = 0; i < 4; ++i) {
        const int slot = state->paired_slots[i];
        if (slot == -1)
            break;
        unsigned mask = 3;
#pragma unroll(0)
        for (int j = 0; j < 4; ++j) {
            const int other = state->paired_slots[j];
            if (other != slot) {
                if (slot == 0) {
                    if (other == 1) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 2) {
                    if (other == 3) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 1) {
                    if (other == 0) {
                        mask = 1;
                        break;
                    }
                } else if (slot == 3) {
                    if (other == 2) {
                        mask = 1;
                        break;
                    }
                }
            }
        }
        ChoicePhaseEntry *entry = state->entries[slot];
        if (entry->notification) {
            cro_target_Battle_choicenotification_0014d0(entry->notification, 1, mask);
            __nop();
            void *layout = cro_target_Battle_cursorlayout_000650(entry->view, entry->layout_index);
            cro_target_Battle_cursorplace_0014d8(entry->notification, layout, entry->pane);
            __nop();
            cro_target_Battle_cursorstart_0014e0(entry->notification);
        }
        if (!previous[slot])
            changed = 1;
    }
    return changed;
}

extern "C" void battle_ordered_update_choice_selection(ChoiceSelectionState *incoming_state, int incoming_selection, unsigned incoming_highlight)
{
    unsigned highlight = incoming_highlight;
    __schedule_barrier();
    int selection = incoming_selection;
    __schedule_barrier();
    ChoiceSelectionState *state = incoming_state;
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

extern "C" ChoiceMenuEntries *battle_ordered_initialize_menu_entries(ChoiceMenuEntries *incoming_entries, void *incoming_heap, unsigned incoming_capacity)
{
    unsigned capacity = incoming_capacity;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    ChoiceMenuEntries *entries = incoming_entries;
    __schedule_barrier();

    const unsigned entry_size = 6016;
    unsigned empty = 0;
    const unsigned char *methods = cro_address_Battle_06b000;
    __schedule_barrier();
    entries->storage.methods = methods;
    entries->storage.data = reinterpret_cast<unsigned char *>(empty);
    __schedule_barrier();
    entries->count.capacity = capacity;
    entries->count.used = empty;
    unsigned char *memory = cro_target_Battle_choicestorage_000798(
        sizeof(ChoiceMenuEntryCookie) + entry_size * capacity, heap);
    if (memory) {
        unsigned char *data = memory + sizeof(ChoiceMenuEntryCookie);
        __schedule_barrier();
        ChoiceMenuEntryCookie *cookie = reinterpret_cast<ChoiceMenuEntryCookie *>(data - sizeof(*cookie));
        unsigned size = entry_size;
        cookie->size = size;
        cookie->capacity = capacity;
        memory = cro_target_Battle_menuarray_000238(data, cro_address_Battle_06b004, size, capacity);
    }

    entries->storage.data = memory;
    entries->count.used = empty;
    capacity = 0;
    __schedule_barrier();
    for (; capacity < entries->count.capacity; ++capacity)
        cro_target_Battle_resetmenuentry_070aec(entries->storage.data + entry_size * capacity);
    return entries;
}

extern "C" void battle_ordered_dispatch_choice_handoff_scene(ChoiceHandoffScene *incoming_state, unsigned incoming_phase)
{
    unsigned phase = incoming_phase;
    __schedule_barrier();
    ChoiceHandoffScene *state = incoming_state;
    __schedule_barrier();

    state->phase = phase;
    if (phase == 1)
        return;
    if (phase == 2) {
        ChoiceHandoffRequest request;
        volatile ChoiceHandoffRequest &initial = request;
        initial.heap = 0;
        initial.resource = 0;
        initial.anchor = &state->anchor;
        initial.presenter = 0;
        initial.first_resource = 0;
        initial.third_resource = 0;
        initial.configuration = 0;
        initial.handoff_resource = 0;
        request.presenter = state->presenter;
        request.configuration = state->config->load->configuration;
        request.resource = state->config->resource;
        request.heap = state->heap;
        request.handoff_resource = state->config->load->handoff_resource;
        request.first_resource = state->config->load->first_resource;
        request.third_resource = state->config->load->third_resource;

        void *memory = cro_target_Battle_inputalloc_000210(248, state->heap->allocator);
        ChoiceHandoffView *view = memory ? cro_target_Battle_handoffconstruct_09f94c(memory, &request) : 0;
        state->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_handoffinitialize_09ee90(state->view);
        if (state->config->buttons->count >= 2) {
            cro_target_Battle_handoffchannel_06c50c(state->view, 2, 1);
            cro_target_Battle_handoffchannel_06c50c(state->view, 3, 1);
        } else {
            cro_target_Battle_handoffchannel_06c50c(state->view, 2, 0);
            cro_target_Battle_handoffchannel_06c50c(state->view, 3, 0);
        }

        cro_target_Battle_handoffphase_06c540(state->view, 1);
        state->selected_index = 0;
        const ChoiceHandoffConfig *config = state->config;
        const unsigned requested = config->requested_button;
        if (requested && requested <= 920) {
            const ChoiceHandoffButtonList *buttons = config->buttons;
            const unsigned count = buttons->count;
            const unsigned *entries = buttons->entries;
            for (unsigned short i = 0; i < count; ++i) {
                const unsigned button_id = entries[i] & 1023u;
                if (requested == button_id) {
                    state->selected_index = i;
                    break;
                }
            }
        }

        cro_target_Battle_handoffinitialbutton_09f464(state, state->selected_index);
        cro_target_Battle_handoffenable_000f00(state->view, 1);
        cro_target_Battle_handoffdisplay_000708(state->view, 0);
        cro_target_Battle_handoffdetails_09f648(state->view, state->config->open_details == 1);
    } else if (phase == 3) {
        state->input_blocked = 0;
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visibility = provider->methods->visibility(provider);
        return cro_target_Battle_handoffdisplay_000708(state->view, visibility);
    } else if (phase == 4) {
        return cro_target_Battle_handoffdisplay_000708(state->view, 0);
    } else if (phase == 5) {
        cro_target_Battle_handoffdisplay_000708(state->view, 0);
        return cro_target_Battle_handoffphase_06c540(state->view, 3);
    }
}

extern "C" void battle_ordered_update_menu_player_name(MenuLabelView *incoming_view, unsigned incoming_side, const void *incoming_player, unsigned incoming_pane)
{
    unsigned pane = incoming_pane;
    __schedule_barrier();
    const void *player = incoming_player;
    __schedule_barrier();
    unsigned side = incoming_side;
    __schedule_barrier();
    MenuLabelView *view = incoming_view;
    __schedule_barrier();

    update_menu_player_name(side, view, player, pane);
}

extern "C" bool battle_ordered_roll_participant_eligibility(ParticipantEligibilityState *incoming_state, const FormationScaleParticipant *incoming_participant)
{
    const FormationScaleParticipant *participant = incoming_participant;
    __schedule_barrier();
    ParticipantEligibilityState *state = incoming_state;
    __schedule_barrier();

    if (cro_target_Battle_participantblocked_0915e4(participant) ||
        cro_target_Battle_participantencodedslot_0863a0(participant) ||
        cro_target_Battle_participantrule_0907fc(participant, 34))
        return false;

    const int double_threshold = state->double_threshold;
    unsigned threshold;
    if (cro_target_Battle_participantstatus_07ff34(participant)) {
        threshold = 0;
    } else {
        const unsigned base = cro_target_Battle_formationproperty_0903c4(participant, 22);
        int scale = 4096;
        __schedule_barrier();
        const unsigned current = cro_target_Battle_formationproperty_0903c4(participant, 13);
        const unsigned maximum = cro_target_Battle_formationproperty_0903c4(participant, 14);
        const unsigned color = cro_target_Battle_gaugecolor_0003d8(current, maximum);
        if (color != 0) {
            if (color == 1)
                scale = 12288;
            else if (color == 2)
                scale = 20480;
        }
        if (double_threshold)
            scale = rounded_formation_scale(scale, 8192);
        unsigned rolled_threshold = cro_target_Battle_roundfixed_082d6c(base, scale);
        if (rolled_threshold > 100)
            rolled_threshold = 100;
        __schedule_barrier();
        threshold = rolled_threshold;
    }
    return cro_target_Battle_eligibilityrandom_000600(state->random, 100) < threshold;
}

extern "C" void battle_ordered_initialize_slot_records(BattleSlotRecordOwner *incoming_owner, void *incoming_battle, unsigned incoming_kind)
{
    unsigned kind = incoming_kind;
    __schedule_barrier();
    void *battle = incoming_battle;
    __schedule_barrier();
    BattleSlotRecordOwner *owner = incoming_owner;
    __schedule_barrier();

    owner->battle = battle;
    owner->kind = static_cast<signed char>(kind);
    cro_target_Battle_setslotcommandkind_07c378(owner->commands, kind);
    cro_target_Battle_resetslotcolors_0439d4(owner->colors);
    cro_target_Battle_resetslotanimations_041134(owner->animations);

    owner->counters[0] = 0;
    owner->counters[1] = 0;
    owner->counters[2] = 0;
    owner->counters[3] = 0;
    move_active_slot_records(owner);
}

extern "C" unsigned char battle_ordered_select_opposite_formation_slot(unsigned incoming_mode, unsigned incoming_formation, unsigned incoming_slot, unsigned incoming_side)
{
    unsigned side = incoming_side;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    unsigned formation = incoming_formation;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();

    if (mode == 2)
        return (slot + side + 1) & 3;

    const unsigned opposite = (slot & 1) ^ 1;
    if (side != 0) {
        const unsigned candidate = opposite + ((side & 1) << 1);
        const unsigned char selected = candidate;
        if (selected < 4) {
            for (unsigned index = 0; index < 4; ++index) {
                if (cro_target_Battle_slot_089b38(mode, formation, static_cast<unsigned char>(index)) == selected)
                    return static_cast<unsigned char>(candidate);
            }
        }
    }
    return static_cast<unsigned char>(opposite);
}
