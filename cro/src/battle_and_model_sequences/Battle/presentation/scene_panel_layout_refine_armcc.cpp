#include "../../../Battle/presentation/scene_panel_armcc.cpp"

// CRO file offset 0x9dad8. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_choice_panel_layout_layout_fields_09dad8(SceneChoicePanel *view)
{
    const unsigned *defaults = cro_address_Battle_09e1ec;
    __schedule_barrier();
    ScenePanelTextDefaults text;
    __schedule_barrier();
    text.resource = view->archive_resource;
    __schedule_barrier();
    text.options[0] = defaults[74];
    text.options[1] = defaults[75];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[76];
    layout.options[1] = defaults[77];
    layout.options[2] = defaults[78];
    layout.resource = view->archive_resource;
    layout.tail = defaults[80];
    cro_target_Battle_choiceinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                              view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_choicepanellayout_000d90(view);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_choicearchive_000650(view, 0);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_choicehelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_choicedetail_001ae8(view, 1);
    void *input = cro_target_Battle_choiceinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 2, 0);
    cro_target_Battle_selectioncopy_000490(view->definitions, cro_address_Battle_09e1f0, 396);
    const SceneChoiceBindingDefinition *bindings = cro_address_Battle_09e1f4;
    for (unsigned index = 0; index < 4; ++index) {
        const SceneChoiceBindingDefinition *binding = &bindings[index];
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[binding->definition].words[7]);
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        SceneChoicePanelBinding *destination = &view->bindings[index];
        destination->element = cro_target_Battle_selectionelementcomponent_001358(archive, entry, 6, panel);
        if (!destination->element)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        destination->mode = view->definitions[binding->definition].words[6];
    }
    for (unsigned index = 0; index < 11; ++index) {
        void *entry = cro_target_Battle_panelentry_000658(archive, view->definitions[index].words[7]);
        view->resource_entries[index] = entry;
        if (!entry)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    }
    for (int index = 0; index < 4; ++index) {
        SceneChoiceParticipantConfiguration *participant = &view->participants[index];
        if (participant->participant) {
            cro_target_Battle_choiceprepareslot_09e41c(view, index, participant, panel, view->initial_mode);
            SceneChoicePanelSlot *slot = &view->slots[index];
            const unsigned visible = slot->visible == 1;
            if (slot->child) {
                void *slot_layout = cro_target_Battle_choicepanellayout_000d90(static_cast<SceneChoicePanel *>(slot->owner));
                if (!slot->configuration.control)
                    cro_target_Battle_panelassert_000188(0, 0, 0, 0);
                if (slot->configuration.control)
                    cro_target_Battle_panelshow_0004c0(slot_layout, slot->configuration.control, visible);
            }
        }
    }
    union DrawScratch {
        struct {
            ScenePanelDrawParameters draw[11];
            ScenePanelDrawParameters configured[7];
            ScenePanelDrawParameters temporary;
        } records;
        SceneChoiceRenderFlag render_flags[11];
    } scratch;
    ScenePanelDrawParameters *draw = scratch.records.draw;
    ScenePanelDrawParameters *configured = scratch.records.configured;
    ScenePanelDrawParameters &temporary = scratch.records.temporary;
    cro_target_Battle_choiceclearscratch_000628(draw, 396);
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 0);
    configured[0] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 2);
    configured[1] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 3);
    configured[2] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 1);
    configured[3] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 4);
    configured[4] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 5);
    configured[5] = temporary;
    cro_target_Battle_choicedrawrecord_067818(&temporary, view, 10);
    configured[6] = temporary;
    for (unsigned index = 0; index < 7; ++index)
        draw[index] = configured[index];
    unsigned draw_count = 7;
    if (view->slots[0].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[0], 8);
    if (view->slots[1].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[1], 8);
    if (view->slots[2].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[2], 8);
    if (view->slots[3].child)
        draw[draw_count++] = field<ScenePanelDrawParameters>(&view->slots[3], 8);
    void *layout_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_choicedrawsetup_0014a0(view, view->context, layout_archive, draw, draw_count);
    if (field<Byte>(view, 645)) {
        void *render = cro_target_Battle_choicepanelrender_0010c8(view);
        cro_target_Battle_selectioncopy_000490(scratch.render_flags, cro_address_Battle_09e1f8, 88);
        for (int index = 0; index < 11; ++index)
            cro_target_Battle_selectionpanelrenderflags_0014b8(render, scratch.render_flags[index].slot, scratch.render_flags[index].flag);
    }
    void *allocator = field<void *>(view->context, 4);
    void *heap = view->context->heap;
    void *image = cro_target_Battle_rostericon_000530(archive, view->resource_entries[5], 14, panel);
    SceneChoicePanelTool *tool = static_cast<SceneChoicePanelTool *>(cro_target_Battle_panelallocate_000210(28, view->context->heap));
    if (tool) {
        tool->allocator = 0;
        tool->heap = 0;
        tool->state = ~0u;
        tool->image = 0;
        tool->layout = 0;
        tool->frame = ~0u;
        tool->state = 0;
        tool->allocator = allocator;
        tool->heap = heap;
        tool->layout = handle;
        tool->image = image;
        void *control = cro_target_Battle_panelallocate_000210(20, heap);
        if (control)
            control = cro_target_Battle_choicecontrolctor_001308(control, allocator, heap, 1);
        tool->control = control;
        tool->frame = *cro_target_Battle_choicecontrolbind_001bb8(tool->layout, tool->image, 1);
        tool->state = 0;
        cro_target_Battle_choicecontrolstart_0015d0(tool->control, 0, 0, tool->image, 0, 0);
    }
    view->tool = tool;
    cro_target_Battle_choiceattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_choicephase_001468(view, 0);
    const Byte initial_mode = view->initial_mode;
    void *animation_layout = cro_target_Battle_choicepanellayout_000d90(view);
    unsigned animations[4];
    animations[0] = defaults[33];
    animations[1] = defaults[34];
    animations[2] = defaults[35];
    animations[3] = defaults[36];
    cro_target_Battle_panelanimate_0004c8(animation_layout, 0, animations[initial_mode], 1, 1);
    cro_target_Battle_choicedisplaymode_09e244(view, view->display_mode);
}

// CRO file offset 0xa190c. Preserve the recovered layout and stage its local field operations.
extern "C" ScenePositionPanel * battle_construct_choice_position_panel_layout_fields_0a190c(ScenePositionPanel *view, const ScenePositionPanelRequest *configuration)
{
    ScenePanelContext *context = configuration->context;
    __schedule_barrier();
    ScenePositionPanel *owner = cro_target_Battle_positionbasector_000758(view, context, context->parameter, context->parameter);
    __schedule_barrier();
    const Byte *methods = cro_address_Battle_0a1cbc;
    __schedule_barrier();
    owner->methods = methods;
    owner->secondary_methods = methods + 100;
    owner->configuration.layout_id = 0;
    owner->configuration.archive_id = 0;
    owner->configuration.icon_context = 0;
    owner->configuration.listener = 0;
    owner->configuration.context = 0;
    owner->configuration.message_context = 0;
    owner->configuration.archive_resource = 0;
    owner->configuration.alternate_context = 0;
    owner->configuration.text_buffer = 0;
    owner->configuration.type = 0;
    owner->configuration.selection_id = 0;
    owner->configuration.alternate_id = 0;
    owner->configuration.variant = 0;
    owner->configuration.appearance = 0;
    owner->configuration.appearance_variant = 0;
    owner->configuration.resource = 0;
    owner->configuration.detail = 0;
    owner->configuration.prepare_flags = 0;
    owner->configuration.use_alternate = 0;
    owner->position[0] = 0.0f;
    owner->position[1] = 0.0f;
    owner->position[2] = 0.0f;
    owner->first_resource = 0;
    owner->second_resource = 0;
    owner->active = 0;
    owner->animation = 65535;
    if (!configuration->context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->message_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->archive_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->text_buffer)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!configuration->icon_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->phase = 0;
    cro_target_Battle_selectioncopy_000490(&owner->configuration, configuration, 54);
    const unsigned *defaults = cro_address_Battle_0a1cc8;
    ScenePanelTextDefaults text;
    text.resource = owner->configuration.archive_resource;
    text.options[0] = defaults[22];
    text.options[1] = defaults[23];
    ScenePanelLayoutDefaults layout;
    layout.options[0] = defaults[24];
    layout.options[1] = defaults[25];
    layout.options[2] = defaults[26];
    layout.resource = owner->configuration.archive_resource;
    layout.tail = defaults[28];
    cro_target_Battle_positioninitialize_001488(owner, owner->configuration.context, 0, 32, &text, 1, &layout, 1,
        owner->configuration.layout_id, owner->configuration.archive_id, 0, 8);
    void *handle = cro_target_Battle_positionlayout_000d90(owner);
    if (!handle)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *archive = cro_target_Battle_positionarchive_000650(owner, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    owner->first_resource = cro_target_Battle_panelloadentry_000550(archive, 28);
    owner->second_resource = cro_target_Battle_panelloadentry_000550(archive, 27);
    cro_target_Battle_panelanimate_0004c8(handle, 0, 23, 1, 1);
    const unsigned move = owner->configuration.selection_id;
    union Scratch {
        ScenePositionLookup types[31];
        unsigned icons[18];
        unsigned variants[3];
    } scratch;
    if (owner->configuration.use_alternate) {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 22, 1, 1);
        if (!owner->configuration.alternate_context)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_positionprepare_001c08(handle, 0, owner->configuration.alternate_context, 0, 0);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 29), 3);
        unsigned type = cro_target_Battle_positionlookup_0003c0(owner->configuration.alternate_id);
        cro_target_Battle_selectioncopy_000490(scratch.types, cro_address_Battle_0a1ccc, 248);
        unsigned value = ~0u;
        for (unsigned index = 0; index < 31; ++index) {
            if (scratch.types[index].key == type) {
                value = scratch.types[index].value;
                break;
            }
        }
        void *caption = cro_target_Battle_navigationtextentry_001b30(archive, 35);
        if (!caption)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (value != ~0u)
            cro_target_Battle_positioncaption_001ad8(owner, caption, value);
        else {
            static const unsigned short empty[2] = {0, 0};
            cro_target_Battle_positiontext_001c18(handle, caption, empty);
        }
    } else {
        cro_target_Battle_rosterformatmove_001b88(handle, 0, move);
        cro_target_Battle_choicedetailbind_001580(handle, cro_target_Battle_navigationtextentry_001b30(archive, 16), 2);
        cro_target_Battle_panelanimate_0004c8(handle, 0, 21, 1, 1);
    }
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 18), 9);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 20), 12, configuration->appearance, 2, 0, 0, 0);
    cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 22), 12, configuration->appearance_variant, 2, 0, 0, 0);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 2), 34);
    scratch.variants[0] = defaults[0];
    scratch.variants[1] = defaults[1];
    scratch.variants[2] = defaults[2];
    if (owner->configuration.variant >= 3)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.variants[owner->configuration.variant], 1, 1);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 4), 35);
    if (configuration->resource > 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 13, configuration->resource, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 8), 86);
    cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 6), 36);
    if (configuration->detail > 0 && cro_target_Battle_positionspecial_000398(owner->configuration.selection_id) != 1)
        cro_target_Battle_positionnumber_001c10(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 13, configuration->detail, 3, 0, 0, 0);
    else
        cro_target_Battle_positioncaption_001ad8(owner, cro_target_Battle_navigationtextentry_001b30(archive, 10), 86);
    cro_target_Battle_positiontextbuffer_001c20(owner, cro_target_Battle_navigationtextentry_001b30(archive, 12), configuration->text_buffer);
    if (!owner->configuration.use_alternate) {
        cro_target_Battle_selectioncopy_000490(scratch.icons, cro_address_Battle_0a2038, 72);
        if (configuration->type >= 18)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_panelanimate_0004c8(handle, 0, scratch.icons[configuration->type], 1, 1);
    }
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *entry = cro_target_Battle_panelentry_000658(archive, 26);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *icon = cro_target_Battle_rostericon_000530(archive, entry, 43, panel);
    cro_target_Battle_positionicon_001618(owner->configuration.icon_context, configuration->type, icon);
    cro_target_Battle_positionattach_0014b0(owner, &owner->secondary_methods);
    cro_target_Battle_positionvisibility_001468(owner, 0);
    return owner;
}

// CRO file offset 0x9be44. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_build_navigation_layout_layout_capture_09be44(SceneNavigationView * incoming_view)
{
    SceneNavigationView * view = incoming_view;
    __schedule_barrier();
    union NavigationScratch {
        SceneNavigationSceneConfiguration configuration;
        struct { unsigned reserved; ScenePanelLayoutDefaults layout; ScenePanelTextDefaults text; } initial;
        struct { SceneNavigationEntry entries[3]; ScenePanelDrawParameters draw[3]; } resources;
    } scratch;
    SceneNavigationSceneConfiguration &configuration = scratch.configuration;
    configuration = field<SceneNavigationSceneConfiguration>(view, 148);
    void *scene = cro_target_Battle_panelallocate_000210(288, view->context->heap);
    if (scene)
        scene = cro_target_Battle_navigationscenector_001b28(scene, &configuration, 0);
    view->scene = scene;
    scene_virtual<SceneNavigationAttachResource>(scene, 84)(scene, field<void *>(view->second_attachment, 16));
    const SceneNavigationDefaults *defaults = &cro_address_Battle_09c2f4;
    ScenePanelTextDefaults &text = scratch.initial.text;
    text.options[0] = defaults->text[0];
    text.options[1] = defaults->text[1];
    text.resource = field<void *>(view->first_attachment, 16);
    ScenePanelLayoutDefaults &layout = scratch.initial.layout;
    layout = defaults->layout;
    layout.resource = field<void *>(view->first_attachment, 16);
    cro_target_Battle_navigationinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1,
                                                  view->layout_id, view->archive_id, 0, 8);
    cro_target_Battle_navigationphase_001468(view, 0);
    __nop();
    void *handle = cro_target_Battle_navigationlayout_000d90(view);
    void *panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    void *archive = cro_target_Battle_panelarchive_001498(handle, 0);
    if (!archive)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_navigationhelperctor_0019f8(helper, view->context, &view->input_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_navigationdetail_001ae8(view, 1);
    void *input = cro_target_Battle_navigationinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    view->number_context = cro_target_Battle_navigationtextentry_001b30(archive, 18);
    if (!view->number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->secondary_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 22);
    if (!view->secondary_number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    view->initial_number_context = cro_target_Battle_navigationtextentry_001b30(archive, 20);
    if (!view->secondary_number_context)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    SceneNavigationEntry *entries = scratch.resources.entries;
    entries[0].flags = defaults->entries[0].flags;
    entries[1].flags = defaults->entries[1].flags;
    entries[2].flags = defaults->entries[2].flags;
    entries[0].resource = cro_target_Battle_panelentry_000658(archive, 24);
    entries[1].resource = cro_target_Battle_panelentry_000658(archive, 17);
    entries[2].resource = cro_target_Battle_panelentry_000658(archive, 16);
    void *element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entries[1].resource, 11, panel);
    cro_target_Battle_panelsetelement_001530(handle, element, 95);
    element = cro_target_Battle_selectionelementcontrol_0004e8(archive, entries[2].resource, 11, panel);
    cro_target_Battle_panelsetelement_001530(handle, element, 94);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, entries[1].resource, 9, panel);
    cro_target_Battle_panelshow_0004c0(handle, element, 1);
    element = cro_target_Battle_selectionelementcomponent_001358(archive, entries[2].resource, 7, panel);
    cro_target_Battle_panelshow_0004c0(handle, element, 1);
    ScenePanelDrawParameters *draw = scratch.resources.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_09c2f8, 108);
    draw[0].words[1] = reinterpret_cast<unsigned>(entries[0].resource);
    draw[0].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[0].resource, 29, panel));
    draw[1].words[1] = reinterpret_cast<unsigned>(entries[1].resource);
    draw[1].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[1].resource, 0, panel));
    draw[2].words[1] = reinterpret_cast<unsigned>(entries[2].resource);
    draw[2].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entries[2].resource, 0, panel));
    cro_target_Battle_navigationdrawsetup_0014a0(view, view->context, archive, draw, 3);
    cro_target_Battle_navigationattach_0014b0(view, &view->secondary_methods);
    __nop();
    void *render = cro_target_Battle_navigationrender_0010c8(view);
    for (unsigned index = 0; index < 3; ++index)
        cro_target_Battle_selectionpanelrenderflags_0014b8(render, index, entries[index].flags);
    const unsigned first_code = defaults->choice_codes[0];
    const unsigned second_code = defaults->choice_codes[2];
    void *first = cro_target_Battle_selectionelementcomponent_001358(archive, entries[2].resource, 2, panel);
    void *second = cro_target_Battle_selectionelementcomponent_001358(archive, entries[1].resource, 2, panel);
    view->choices[1].resource = reinterpret_cast<unsigned>(second);
    field<unsigned>(&view->choices[1], 4) = second_code;
    view->choices[0].resource = reinterpret_cast<unsigned>(first);
    field<unsigned>(&view->choices[0], 4) = first_code;
    cro_target_Battle_navigationattachscene_000720(view, view->scene);
    scene_virtual<SceneNavigationSetMode>(view->scene, 60)(view->scene, 0);
    const unsigned number = view->initial_number;
    cro_target_Battle_navigationformat_001520(handle, view->initial_number_context, 92, number, scene_navigation_digits(number), 0, 0, 0);
    cro_target_Battle_navigationresultbounds_001b38(handle, view->number_context, &view->first_result, &view->second_result);
}

// CRO file offset 0x9e900. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_configure_choice_panel_slot_layout_staged_09e900(SceneChoicePanelSlot * incoming_slot, const SceneChoicePanelSlotConfiguration * incoming_configuration, const ScenePanelDrawParameters * incoming_draw, SceneChoicePanel * incoming_owner, unsigned incoming_option, const SceneChoiceParticipantConfiguration * incoming_participant, ScenePanelContext * incoming_context)
{
    SceneChoicePanelSlot * slot = incoming_slot;
    const SceneChoicePanelSlotConfiguration * configuration = incoming_configuration;
    SceneChoicePanel * owner = incoming_owner;
    const ScenePanelDrawParameters * draw = incoming_draw;
    unsigned option = incoming_option;
    const SceneChoiceParticipantConfiguration * participant = incoming_participant;
    ScenePanelContext * context = incoming_context;
    __schedule_barrier();

    slot->configuration = *configuration;
    __schedule_barrier();
    slot->owner = owner;
    slot->participant = *participant;
    field<ScenePanelDrawParameters>(slot, 8) = *draw;
    if (!slot->configuration.resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.control)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    if (!slot->configuration.secondary)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned flags = reinterpret_cast<unsigned>(slot->configuration.secondary) & 0xffff0000u;
    void *child = cro_target_Battle_panelallocate_000210(56, context->heap);
    if (child)
        child = cro_target_Battle_choicechildctor_001b68(child, owner, context, option, 0, 1, flags);
    slot->child = child;
    if (!child)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    unsigned mode = configuration->mode != 0;
    void *core;
    if (participant->flags)
        core = cro_target_Battle_choiceparticipantcore_07b618(participant->participant);
    else
        core = field<void *>(participant->participant, 0);
    cro_target_Battle_rosterchildsetup_001b70(slot->child, 0, core, 88, slot->configuration.resource, mode);
    if (slot->child) {
        slot->animation = slot->configuration.animations[configuration->mode ? 3 : 2];
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->animation, 1, 1);
    }
    field<void *>(slot, 16) = slot->configuration.secondary;
    if (cro_target_Battle_rosterparticipantready_091660(participant->participant))
        cro_target_Battle_rosterchildactivate_001b78(slot->child, slot->configuration.animations[0], 1, 1);
    slot->visible = 0;
    if (field<void *>(participant->options, 4)) {
        slot->visible = 1;
        return;
    }
    struct StatIds { Byte ids[8]; };
    StatIds ids = *reinterpret_cast<const StatIds *>(cro_address_Battle_09eb54 + 1);
    for (unsigned index = 0; index < 7; ++index) {
        if (cro_target_Battle_choiceparticipantstat_0903c4(participant->participant, ids.ids[index]) != 6) {
            slot->visible = 1;
            return;
        }
    }
}

// CRO file offset 0x993ac. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_initialize_scene_manager_layout_capture_0993ac(SceneManager * incoming_manager, void * incoming_source_heap, void * incoming_resource)
{
    SceneManager * manager = incoming_manager;
    __schedule_barrier();
    void * resource = incoming_resource;
    __schedule_barrier();
    void * source_heap = incoming_source_heap;
    __schedule_barrier();
    if (!source_heap)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    cro_target_Battle_sceneheapinit_0006f8(reinterpret_cast<Byte *>(manager) + 28, source_heap, source_heap, 204800, 614400);
    void *scene_resource = cro_target_Battle_panelallocate_000210(48, manager->heap);
    __nop();
    if (scene_resource)
        scene_resource = cro_target_Battle_sceneresourcector_0019e8(scene_resource, resource, manager->heap);
    field<void *>(manager, 4) = scene_resource;
    if (!scene_resource)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *pool = cro_target_Battle_panelallocate_000210(40, manager->heap);
    __nop();
    if (pool)
        pool = cro_target_Battle_scenepoolctor_0019f0(pool, 8, 64, manager->heap);
    field<void *>(manager, 88) = pool;
    if (!pool)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    manager->phase = 0;
    void *helper = cro_target_Battle_panelallocate_000210(36, manager->heap);
    __nop();
    if (helper) {
        void *owner = scene_virtual<SceneHeapAllocator>(manager->controller, 348)(manager->controller);
        helper = cro_target_Battle_scenehelperctor_0019f8(helper, owner, reinterpret_cast<Byte *>(manager) + 96);
    }
    field<void *>(manager, 92) = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *registry = cro_target_Battle_panelallocate_000210(28, manager->heap);
    __nop();
    if (registry)
        registry = cro_target_Battle_sceneregistryctor_001a00(registry, manager->heap, 11);
    field<void *>(manager, 128) = registry;
    void *register_heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneregistryheap_001a08(field<void *>(manager, 128), register_heap);
    cro_target_Battle_sceneattachregistry_001a10(field<void *>(manager, 88), field<void *>(manager, 128));
    manager->primary_list = scene_create_event_list(manager);
    manager->secondary_list = scene_create_event_list(manager);
    const unsigned *defaults = cro_address_Battle_099830;
    const unsigned style = defaults[2];
    const unsigned variant = defaults[3];
    const unsigned layer = defaults[4];
    void *overlay = cro_target_Battle_panelallocate_000210(32, manager->heap);
    if (overlay) {
        void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
        overlay = cro_target_Battle_sceneoverlayctor_001a18(overlay, style, variant, heap, static_cast<signed char>(layer), 128, 255);
    }
    field<void *>(manager, 82328) = overlay;
    unsigned view_ids[2] = {defaults[0], defaults[1]};
    for (unsigned index = 0; index < 2; ++index) {
        void *view = cro_target_Battle_panelallocate_000210(32, manager->heap);
        __nop();
        if (view)
            view = cro_target_Battle_sceneviewctor_001a20(view, view_ids[index], manager->heap, 1, 128, 255);
        field<void *>(manager, 82332 + index * 4) = view;
        scene_virtual<SceneObjectTick>(view, 8)(view);
    }
    cro_target_Battle_sceneconfigurecolors_001a28(reinterpret_cast<Byte *>(manager) + 64, reinterpret_cast<Byte *>(manager) + 28, 255);
    if (manager->controller->methods->is_demo(manager->controller)) {
        void *request[4] = {0, 0, 0, 0};
        request[0] = reinterpret_cast<Byte *>(manager) + 28;
        request[2] = field<void *>(manager, 4);
        request[3] = field<void *>(manager, 88);
        request[1] = field<void *>(field<void *>(manager->controller, 176), 1216);
        void *mode = cro_target_Battle_panelallocate_000210(228, manager->heap);
        if (mode)
            mode = cro_target_Battle_scenemodector_09c49c(mode, request);
        manager->demo = mode;
        return;
    }
    void *heap = scene_virtual<SceneHeapAllocator>(manager->heap, 52)(manager->heap);
    cro_target_Battle_sceneadjustheap_001a30(manager->heap, heap);
    void *action = cro_target_Battle_panelallocate_000210(212, manager->heap);
    if (action)
        action = cro_target_Battle_sceneactionctor_001a38(action, reinterpret_cast<Byte *>(manager) + 28);
    manager->scene = action;
    cro_target_Battle_sceneactionattach_001a40(action, reinterpret_cast<Byte *>(manager) + 28, field<void *>(field<void *>(manager->controller, 176), 1216), 0);
}
