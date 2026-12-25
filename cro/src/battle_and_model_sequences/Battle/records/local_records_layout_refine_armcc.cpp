#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x6be48. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_dispatch_choice_input_phase_layout_staged_06be48(ChoiceInputScene * incoming_state, unsigned incoming_phase)
{
    ChoiceInputScene * state = incoming_state;
    unsigned phase = incoming_phase;
    __schedule_barrier();

    state->phase = phase;
    __schedule_barrier();
    if (phase == 1)
        return;
    if (phase == 2) {
        initialize_choice_input_options(state);
        void *memory = cro_target_Battle_inputalloc_000210(456, state->heap->allocator);
        ChoiceActorPhase *view = memory ? cro_target_Battle_inputview_0a144c(memory, &state->request) : 0;
        state->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_inputviewready_09fae8(state->view);
        cro_target_Battle_actorphase_06b440(state->view, 1);
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_inputenable_000f00(state->view, 1);
    }
    if (phase == 3) {
        cro_target_Battle_inputenable_000f00(state->view, 1);
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visible = provider->methods->visibility(provider);
        return cro_target_Battle_inputvisible_000708(state->view, visible);
    }
    if (phase == 4)
        return cro_target_Battle_inputvisible_000708(state->view, 0);
    if (phase == 5) {
        initialize_choice_input_child(state);
        return cro_target_Battle_inputbindchild_06e2d0(state->child, &state->child_config);
    }
    if (phase == 6) {
        if (!state->keep_child) {
            ChoiceInputChild *child = state->child;
            if (child) {
                cro_target_Battle_inputdetachchild_06e44c(child);
                state->child = 0;
            }
        }
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_actorphase_06b440(state->view, 6);
    }
}

// CRO file offset 0x6be48. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_dispatch_choice_input_phase_layout_fields_06be48(ChoiceInputScene *state, unsigned phase)
{
    state->phase = phase;
    __schedule_barrier();
    if (phase == 1)
        return;
    if (phase == 2) {
        initialize_choice_input_options(state);
        void *memory = cro_target_Battle_inputalloc_000210(456, state->heap->allocator);
        ChoiceActorPhase *view = memory ? cro_target_Battle_inputview_0a144c(memory, &state->request) : 0;
        state->view = view;
        if (!view)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        cro_target_Battle_inputviewready_09fae8(state->view);
        cro_target_Battle_actorphase_06b440(state->view, 1);
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_inputenable_000f00(state->view, 1);
    }
    if (phase == 3) {
        cro_target_Battle_inputenable_000f00(state->view, 1);
        ChoiceLoadProvider *provider = state->config->load->view;
        unsigned visible = provider->methods->visibility(provider);
        return cro_target_Battle_inputvisible_000708(state->view, visible);
    }
    if (phase == 4)
        return cro_target_Battle_inputvisible_000708(state->view, 0);
    if (phase == 5) {
        initialize_choice_input_child(state);
        return cro_target_Battle_inputbindchild_06e2d0(state->child, &state->child_config);
    }
    if (phase == 6) {
        if (!state->keep_child) {
            ChoiceInputChild *child = state->child;
            if (child) {
                cro_target_Battle_inputdetachchild_06e44c(child);
                state->child = 0;
            }
        }
        cro_target_Battle_inputvisible_000708(state->view, 0);
        return cro_target_Battle_actorphase_06b440(state->view, 6);
    }
}

// CRO file offset 0x8ec18. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_resolve_scene_slot_layout_capture_08ec18(const BattleSlotRotation * incoming_state, unsigned incoming_requested)
{
    const BattleSlotRotation * state = incoming_state;
    __schedule_barrier();
    unsigned requested = incoming_requested;
    __schedule_barrier();
    const unsigned side_mask = 1;
    const unsigned anchor = state->slot;
    __schedule_barrier();
    const unsigned mode = state->mode;
    const unsigned opposite_side = side_mask & ~(anchor ^ requested);
    switch (mode) {
    case 1:
    case 3: {
        const unsigned position = cro_target_Battle_formationposition_08859c(1, requested);
        return cro_address_Battle_08ed28[opposite_side][position];
    }
    case 2: {
        unsigned row = 0;
        do {
            const unsigned candidate = cro_address_Battle_08ed24[row];
            if (candidate == 255)
                continue;
            unsigned slot;
            if (mode == 0)
                slot = (candidate & 1) ? (anchor == 0) : anchor;
            else if (mode == 2)
                slot = (anchor + candidate) & 3;
            else {
                const unsigned side = anchor & 1;
                if (candidate & 1) {
                    const unsigned flipped = side ^ 1;
                    slot = flipped + candidate;
                    __schedule_barrier();
                    --slot;
                } else {
                    slot = side + candidate;
                }
                slot = static_cast<uint8_t>(slot);
            }
            if (slot == requested)
                return candidate;
        } while (++row < 4);
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 0;
    }
    default:
        cro_target_Battle_four_000188(0, 0, 0, 0);
        // Fall through to the two-slot mapping if the assertion handler returns.
    case 0:
        return opposite_side == 0;
    }
}

// CRO file offset 0x72394. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_print_choice_number_layout_capture_072394(ChoiceNumberPrinterOwner * incoming_owner, void * incoming_pane, unsigned incoming_message, int incoming_value, unsigned incoming_digits, unsigned incoming_zero_pad, unsigned incoming_display_type)
{
    void * pane = incoming_pane;
    __schedule_barrier();
    int value = incoming_value;
    __schedule_barrier();
    ChoiceNumberPrinterOwner * owner = incoming_owner;
    __schedule_barrier();
    unsigned message = incoming_message;
    __schedule_barrier();
    unsigned digits = incoming_digits;
    __schedule_barrier();
    unsigned zero_pad = incoming_zero_pad;
    __schedule_barrier();
    unsigned display_type = incoming_display_type;
    __schedule_barrier();
    ChoiceNumberPrinter *printer = owner->printer;
    const void *format = printer->message;
    void *text = printer->string;
    void *words = printer->words;
    printer->methods->select_message(printer, format, message);
    if (zero_pad)
        cro_target_Battle_choicenumber_001400(words, 0, value, digits, display_type, 0);
    else
        cro_target_Battle_choicenumber_001400(words, 0, value, digits, display_type, 1);
    cro_target_Battle_choicenumberexpand_000d88(words, text, format);
    cro_target_Battle_choicenumbertext_0004f0(pane, text, 10);
}

// CRO file offset 0x6a73c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_prepare_choice_command_layout_fields_06a73c(ChoiceCommandScene *scene, unsigned phase)
{
    ChoiceCommandScratch scratch;
    __schedule_barrier();
    scene->phase = phase;
    __schedule_barrier();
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

// CRO file offset 0x6d05c. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_reorient_choice_transform_layout_capture_06d05c(float * incoming_components, unsigned incoming_mode)
{
    float * components = incoming_components;
    __schedule_barrier();
    unsigned mode = incoming_mode;
    __schedule_barrier();
    if (mode == 0 || mode == 4)
        return;
    if (mode == 2) {
        const float first_x = -components[0];
        const float first_y = -components[1];
        const float first_z = -components[2];
        const float first_w = -components[3];
        const float second_w = -components[7];
        const float second_x = -components[4];
        const float second_y = -components[5];
        const float second_z = -components[6];
        __schedule_barrier();
        components[0] = first_x;
        components[1] = first_y;
        components[2] = first_z;
        components[3] = first_w;
        components[4] = second_x;
        components[5] = second_y;
        components[6] = second_z;
        components[7] = second_w;
        return;
    }
    if (mode == 3) {
        float second_w = components[7];
        float first_y = components[1];
        float first_x = components[0];
        float second_x = components[4];
        float second_y = components[5];
        float second_z = components[6];
        float first_z = components[2];
        float first_w = components[3];
        second_x = -second_x;
        second_z = -second_z;
        second_y = -second_y;
        second_w = -second_w;
        __schedule_barrier();
        components[5] = first_y;
        components[0] = second_x;
        components[1] = second_y;
        components[2] = second_z;
        components[3] = second_w;
        components[4] = first_x;
        components[6] = first_z;
        components[7] = first_w;
        return;
    }
    const float first_w = -components[3];
    const float first_x = -components[0];
    const float first_y = -components[1];
    const float first_z = -components[2];
    float second_x = components[4];
    float second_y = components[5];
    float second_z = components[6];
    float second_w = components[7];
    __schedule_barrier();
    components[7] = first_w;
    components[0] = second_x;
    components[1] = second_y;
    components[2] = second_z;
    components[3] = second_w;
    components[4] = first_x;
    components[5] = first_y;
    components[6] = first_z;
}

// CRO file offset 0x6d05c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_reorient_choice_transform_layout_staged_06d05c(float * incoming_components, unsigned incoming_mode)
{
    float * components = incoming_components;
    unsigned mode = incoming_mode;
    __schedule_barrier();

    if (mode == 0 || mode == 4)
        return;
    if (mode == 2) {
        const float first_x = -components[0];
        const float first_y = -components[1];
        const float first_z = -components[2];
        const float first_w = -components[3];
        const float second_w = -components[7];
        const float second_x = -components[4];
        const float second_y = -components[5];
        const float second_z = -components[6];
        __schedule_barrier();
        components[0] = first_x;
        components[1] = first_y;
        components[2] = first_z;
        components[3] = first_w;
        components[4] = second_x;
        components[5] = second_y;
        components[6] = second_z;
        components[7] = second_w;
        return;
    }
    if (mode == 3) {
        float second_w = components[7];
        float first_y = components[1];
        float first_x = components[0];
        float second_x = components[4];
        float second_y = components[5];
        float second_z = components[6];
        float first_z = components[2];
        float first_w = components[3];
        second_x = -second_x;
        second_z = -second_z;
        second_y = -second_y;
        second_w = -second_w;
        __schedule_barrier();
        components[5] = first_y;
        components[0] = second_x;
        components[1] = second_y;
        components[2] = second_z;
        components[3] = second_w;
        components[4] = first_x;
        components[6] = first_z;
        components[7] = first_w;
        return;
    }
    const float first_w = -components[3];
    const float first_x = -components[0];
    __schedule_barrier();
    const float first_y = -components[1];
    const float first_z = -components[2];
    float second_x = components[4];
    float second_y = components[5];
    float second_z = components[6];
    float second_w = components[7];
    __schedule_barrier();
    components[7] = first_w;
    components[0] = second_x;
    components[1] = second_y;
    components[2] = second_z;
    components[3] = second_w;
    components[4] = first_x;
    components[5] = first_y;
    components[6] = first_z;
}

// CRO file offset 0x6d05c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_reorient_choice_transform_layout_fields_06d05c(float *components, unsigned mode)
{
    if (mode == 0 || mode == 4)
        return;
    if (mode == 2) {
        const float first_x = -components[0];
        const float first_y = -components[1];
        const float first_z = -components[2];
        const float first_w = -components[3];
        const float second_w = -components[7];
        const float second_x = -components[4];
        const float second_y = -components[5];
        const float second_z = -components[6];
        __schedule_barrier();
        components[0] = first_x;
        components[1] = first_y;
        components[2] = first_z;
        components[3] = first_w;
        components[4] = second_x;
        components[5] = second_y;
        components[6] = second_z;
        components[7] = second_w;
        return;
    }
    if (mode == 3) {
        float second_w = components[7];
        float first_y = components[1];
        float first_x = components[0];
        float second_x = components[4];
        float second_y = components[5];
        float second_z = components[6];
        float first_z = components[2];
        float first_w = components[3];
        second_x = -second_x;
        second_z = -second_z;
        second_y = -second_y;
        second_w = -second_w;
        __schedule_barrier();
        components[5] = first_y;
        components[0] = second_x;
        components[1] = second_y;
        components[2] = second_z;
        components[3] = second_w;
        components[4] = first_x;
        components[6] = first_z;
        components[7] = first_w;
        return;
    }
    const float first_w = -components[3];
    const float first_x = -components[0];
    __schedule_barrier();
    const float first_y = -components[1];
    __schedule_barrier();
    const float first_z = -components[2];
    __schedule_barrier();
    float second_x = components[4];
    float second_y = components[5];
    float second_z = components[6];
    float second_w = components[7];
    __schedule_barrier();
    components[7] = first_w;
    components[0] = second_x;
    components[1] = second_y;
    components[2] = second_z;
    components[3] = second_w;
    components[4] = first_x;
    components[5] = first_y;
    components[6] = first_z;
}

// CRO file offset 0x7c478. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_queue_slot_command_layout_staged_07c478(BattleSlotCommands * incoming_commands, unsigned incoming_slot, const BattleSlotCommandPair * incoming_command, unsigned incoming_parameter)
{
    unsigned slot = incoming_slot;
    BattleSlotCommands * commands = incoming_commands;
    const BattleSlotCommandPair * command = incoming_command;
    unsigned parameter = incoming_parameter;
    __schedule_barrier();

    if (commands->occupied[slot])
        return 0;
    if (commands->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<unsigned char>(parameter));
        commands->owners[slot] = owner;
        if (!owner)
            return 0;
    }

    commands->occupied[slot] = 1;
    commands->pairs[slot] = *command;
    __schedule_barrier();
    commands->counts[slot] = 0;
    commands->option_counts[slot] = 0;
    commands->parameters[slot] = static_cast<unsigned short>(parameter);
    clear_slot_command_options(commands, slot);

    const unsigned option = cro_target_Battle_getcommandoption_07d1d8(command);
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }
    if (!commands->occupied[slot])
        return 1;

    const unsigned count = commands->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned leading_count = count & 1;
        for (unsigned index = 0; index < leading_count; ++index) {
            if (commands->options[slot][index] == option)
                return 1;
        }
        for (unsigned index = leading_count; index < count; index += 2) {
            if (commands->options[slot][index] == option || commands->options[slot][index + 1] == option)
                return 1;
        }
    }
    commands->options[slot][count] = option;
    commands->option_counts[slot] = count + 1;
    return 1;
}

// CRO file offset 0x7c478. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_queue_slot_command_layout_fields_07c478(BattleSlotCommands *commands, unsigned slot,
    const BattleSlotCommandPair *command, unsigned parameter)
{
    if (commands->occupied[slot])
        return 0;
    if (commands->kind) {
        void *owner = cro_target_Battle_createcommandowner_0cf744(slot, static_cast<unsigned char>(parameter));
        commands->owners[slot] = owner;
        if (!owner)
            return 0;
    }

    commands->occupied[slot] = 1;
    commands->pairs[slot] = *command;
    __schedule_barrier();
    commands->counts[slot] = 0;
    __schedule_barrier();
    commands->option_counts[slot] = 0;
    __schedule_barrier();
    commands->parameters[slot] = static_cast<unsigned short>(parameter);
    clear_slot_command_options(commands, slot);

    const unsigned option = cro_target_Battle_getcommandoption_07d1d8(command);
    if (option == 31)
        return 1;
    if (slot >= 11)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    __schedule_barrier();
    if (slot >= 11) {
        cro_target_Battle_four_000188(0, 0, 0, 0);
        return 1;
    }
    if (!commands->occupied[slot])
        return 1;

    const unsigned count = commands->option_counts[slot];
    if (count >= 4)
        return 1;
    if (count) {
        const unsigned leading_count = count & 1;
        for (unsigned index = 0; index < leading_count; ++index) {
            if (commands->options[slot][index] == option)
                return 1;
        }
        for (unsigned index = leading_count; index < count; index += 2) {
            if (commands->options[slot][index] == option || commands->options[slot][index + 1] == option)
                return 1;
        }
    }
    commands->options[slot][count] = option;
    commands->option_counts[slot] = count + 1;
    return 1;
}

// CRO file offset 0x614a4. Preserve the recovered layout and stage its argument captures.
extern "C" unsigned battle_poll_scene_item_command_layout_capture_0614a4(SceneChoiceCommand * incoming_command, BattleItemChoiceOutput * incoming_output)
{
    SceneChoiceCommand * command = incoming_command;
    __schedule_barrier();
    BattleItemChoiceOutput * output = incoming_output;
    __schedule_barrier();
    if (!output)
        cro_target_Battle_three_0001b8(0, 0, 0);
    if (command->phase == 0) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *request = reinterpret_cast<unsigned char *>(state) + 328;
        void *widget = cro::field<void *>(state, 1044);
        if (widget) {
            if (cro_target_Battle_widgetready_001310(widget) && cro::field<unsigned char>(command->state, 555) == 5) {
                state = command->state;
                for (unsigned i = 0; i < 2; ++i) {
                    cro::field<unsigned char>(state, 888 + i * 12) = 255;
                    cro::field<unsigned>(state, 880 + i * 12) = 0;
                    cro::field<unsigned>(state, 884 + i * 12) = 0;
                }
                command->state->fifth_value = 0;
                request[181] = command->selection;
                request[224] = 0;
                cro_target_Battle_widgetsubmit_001318(cro::field<void *>(command->state, 1044), request);
            }
        } else {
            if (!request[228])
                return 0;
            if (cro::field<unsigned char>(state, 555) == 5) {
                if (state->fifth_value)
                    cro_target_Battle_four_000188(0, 0, 0, 0);
                cro_target_Battle_beginchoicecommand_0628e0(command, 3, output);
            } else if (cro::field<unsigned char>(state, 555) == 2)
                cro_target_Battle_beginchoicecommand_0628e0(command, 1, output);
            else
                return 0;
        }
    }
    if (command->phase == 1)
        cro_target_Battle_beginchoicecommand_0628e0(command, 2, output);
    if (command->phase == 2) {
        SceneChoiceCommandState *state = command->state;
        unsigned char *record = reinterpret_cast<unsigned char *>(state) + 740;
        if (!record[0] || cro::field<void *>(state, 1052))
            return 0;
        cro_target_Battle_choicerecordclear_062830(reinterpret_cast<unsigned char *>(command) + 60);
        cro_target_Battle_choicerecordappend_0627f0(reinterpret_cast<unsigned char *>(command) + 60, cro::field<unsigned>(record, 12));
        if (!record[4])
            cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
        if (record[4] == 2) {
            unsigned char selected = record[16];
            cro::field<unsigned char>(command->state, 557) = selected;
            cro_target_Battle_getchoiceoutput_0627b4(cro::field<ChoiceLoadState *>(command->state, 1064), command->mode);
            output->result = 0;
            cro_target_Battle_appendchoice_062748(output, command->mode, selected);
            return static_cast<unsigned char>(selected + 10);
        } else if (record[4] == 3) {
            unsigned count = command->state->fifth_value;
            if (count <= 1)
                cro_target_Battle_beginchoicecommand_0628e0(command, 0, output);
            else {
                if (count == 2) {
                    output->result = 0;
                    cro_target_Battle_appendchoice_062748(output, 0, static_cast<unsigned char>(cro::field<unsigned>(record, 144)));
                    cro_target_Battle_appendchoice_062748(output, 1, static_cast<unsigned char>(cro::field<unsigned>(record, 156)));
                    for (unsigned index = 0; index < output->capacity; ++index)
                        cro_target_Battle_getchoiceoutput_0627b4(cro::field<ChoiceLoadState *>(command->state, 1064), index);
                    return 10;
                }
            }
            if (count <= 1 && record[4] == 1)
                cro_target_Battle_beginchoicecommand_0628e0(command, 4, output);
        } else if (record[4] == 1)
            cro_target_Battle_beginchoicecommand_0628e0(command, 4, output);
    }
    if (command->phase == 4) {
        BattleItemChoiceController *controller = reinterpret_cast<BattleItemChoiceController *>(reinterpret_cast<unsigned char *>(command) + 16);
        unsigned result = cro_target_Battle_pollitemchoice_0622c8(controller);
        SceneChoiceCommandState *state = command->state;
        cro::field<unsigned>(state, 1216) = controller->first_result;
        cro::field<unsigned>(state, 1220) = controller->second_result;
        cro::field<unsigned>(state, 1224) = controller->third_result;
        if (result == 1) {
            output->result = 0;
            cro_target_Battle_formatitemchoice_02b1a0(output, static_cast<unsigned char>(cro::field<unsigned>(command->state, 1220)),
                static_cast<unsigned short>(cro::field<unsigned>(command->state, 1216)), static_cast<unsigned char>(cro::field<unsigned>(command->state, 1224)));
            release_item_choice(command);
            return 4;
        }
        if (result == 2) {
            release_item_choice(command);
            cro_target_Battle_beginchoicecommand_0628e0(command, 2, output);
        }
    }
    if (command->phase == 3) {
        output->result = 1;
        return 2;
    }
    return 0;
}

// Access the data region used by the choice actor phase transitions.
extern "C" ChoiceActorPhaseData *battle_get_actor_phase_data(ChoiceActorPhase *actor)
{
    return &actor->data;
}
