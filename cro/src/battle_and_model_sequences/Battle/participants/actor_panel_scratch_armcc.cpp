#include "../../../Battle/presentation/scene_panel_armcc.cpp"

struct ActorPanelStartupScratch {
    unsigned reserved_000[9];
    ScenePanelLayoutDefaults layout;
    ScenePanelTextDefaults text;
};
struct ActorPanelEntryScratch {
    unsigned reserved_000;
    SceneActorAlternateButtons alternate_buttons;
    SceneActorAlternateLayout alternate_layout;
    SceneActorPrimaryButtons primary_buttons;
    SceneActorPrimaryLayout primary_layout;
    void *volatile animation_context;
};
struct ActorPanelDrawScratch {
    unsigned reserved_000;
    ScenePanelDrawParameters draw[19];
};
struct ActorPanelFlagScratch {
    SceneActorRenderFlag flags[19];
    void *volatile render;
};
union ActorPanelWorkScratch {
    ActorPanelStartupScratch startup;
    ActorPanelEntryScratch entries;
    ActorPanelDrawScratch drawing;
    ActorPanelFlagScratch flag_state;
    struct { unsigned resolver[12]; SceneActorIconRequest request; } icon;
    SceneActorButtonConfiguration button;
};
struct ActorPanelScratch {
    ActorPanelWorkScratch work;
    void *volatile panel;
    void *volatile archive;
};
typedef char ActorPanelScratchSize[sizeof(ActorPanelScratch)==696 ? 1 : -1];
struct ActorDrawPrefix { unsigned words[8]; };
static __forceinline void copy_actor_draw_parameters(ScenePanelDrawParameters &out, const ScenePanelDrawParameters &in)
{
    field<ActorDrawPrefix>(&out,0) = field<ActorDrawPrefix>(&in,0);
    out.words[8] = in.words[8];
}
static __forceinline void copy_actor_draw_parameters_staged(ScenePanelDrawParameters &out, const ScenePanelDrawParameters &in)
{
    field<ActorDrawPrefix>(&out,0) = field<ActorDrawPrefix>(&in,0);
    __schedule_barrier();
    out.words[8] = in.words[8];
}

struct ActorDefaultPair { unsigned words[2]; };
struct ActorPanelEntriesCompact {
    SceneActorAlternateButtons alternate_buttons;
    SceneActorAlternateLayout alternate_layout;
    SceneActorPrimaryButtons primary_buttons;
    SceneActorPrimaryLayout primary_layout;
    void *animation_context;
};
union ActorPanelCompactWork {
    ActorPanelEntriesCompact entries;
    ScenePanelDrawParameters draw[19];
    struct { SceneActorRenderFlag flags[19]; void *render; } flag_state;
    struct { unsigned resolver[12]; SceneActorIconRequest request; } icon;
    SceneActorButtonConfiguration button;
};
struct ActorPanelCompactScratch {
    ActorPanelCompactWork work;
    void *panel;
    void *archive;
};
typedef char ActorPanelCompactSize[sizeof(ActorPanelCompactScratch)==692 ? 1 : -1];

// CRO file offset 0x9fae8. Preserve the original actor panel scratch records and drawing copies.
extern "C" void battle_initialize_actor_choice_panel_scratch_layout(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    ActorPanelScratch scratch;
    ScenePanelTextDefaults &text=scratch.work.startup.text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[221];
    text.options[1] = defaults[222];
    ScenePanelLayoutDefaults &layout=scratch.work.startup.layout;
    layout.options[0] = defaults[223];
    layout.options[1] = defaults[224];
    layout.options[2] = defaults[225];
    layout.resource = view->archive_resource;
    layout.tail = defaults[227];
    cro_target_Battle_actorinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *volatile &archive=scratch.archive;
    archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *volatile &panel=scratch.panel;
    panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = archive;
    SceneActorAlternateLayout &alternate_layout = scratch.work.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.work.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.work.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.work.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        void *volatile &context=scratch.work.entries.animation_context;
        context=view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.work.entries.alternate_buttons, &alternate_layout, context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.work.entries.primary_buttons, &primary_layout, context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.work.button.button = defaults[1];
    scratch.work.button.resource_id = defaults[2];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[4];
    scratch.work.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.work.button);
    scratch.work.button.button = defaults[6];
    scratch.work.button.resource_id = defaults[7];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[9];
    scratch.work.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.work.button);
    void *entry = cro_target_Battle_panelentry_000658(archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.work.drawing.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    draw[0] = view->entries[0].alternate->secondary;
    draw[1] = view->entries[1].alternate->secondary;
    draw[2] = view->entries[2].alternate->secondary;
    draw[3] = view->entries[3].alternate->secondary;
    draw[4] = view->entries[0].alternate->main;
    draw[5] = view->entries[1].alternate->main;
    draw[6] = view->entries[2].alternate->main;
    draw[7] = view->entries[3].alternate->main;
    draw[8] = view->entries[0].primary->secondary;
    draw[9] = view->entries[1].primary->secondary;
    draw[10] = view->entries[2].primary->secondary;
    draw[11] = view->entries[3].primary->secondary;
    draw[12] = view->entries[0].primary->main;
    draw[13] = view->entries[1].primary->main;
    draw[14] = view->entries[2].primary->main;
    draw[15] = view->entries[3].primary->main;
    draw[16] = view->buttons[0]->draw;
    draw[17] = view->buttons[1]->draw;
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    void *volatile &render=scratch.work.flag_state.render;
    render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.work.flag_state.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.work.icon.resolver, view->archive, panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.work.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.work.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.work.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.work.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.work.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

// CRO file offset 0x9fae8. Preserve the original actor panel scratch records and drawing copies.
extern "C" void battle_initialize_actor_choice_panel_staged_draw(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    ActorPanelScratch scratch;
    ScenePanelTextDefaults &text=scratch.work.startup.text;
    text.resource = view->archive_resource;
    field<ActorDefaultPair>(&text,4) = field<ActorDefaultPair>(defaults,884);
    ScenePanelLayoutDefaults &layout=scratch.work.startup.layout;
    field<ActorDefaultPair>(&layout,0) = field<ActorDefaultPair>(defaults,892);
    layout.options[2] = defaults[225];
    layout.resource = view->archive_resource;
    layout.tail = defaults[227];
    cro_target_Battle_actorinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    void *volatile &archive=scratch.archive;
    archive = cro_target_Battle_actorarchive_000650(view, 0);
    void *volatile &panel=scratch.panel;
    panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = archive;
    SceneActorAlternateLayout &alternate_layout = scratch.work.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.work.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.work.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.work.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        void *volatile &context=scratch.work.entries.animation_context;
        context=view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.work.entries.alternate_buttons, &alternate_layout, context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.work.entries.primary_buttons, &primary_layout, context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.work.button.button = defaults[1];
    scratch.work.button.resource_id = defaults[2];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[4];
    scratch.work.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.work.button);
    scratch.work.button.button = defaults[6];
    scratch.work.button.resource_id = defaults[7];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[9];
    scratch.work.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.work.button);
    void *entry = cro_target_Battle_panelentry_000658(archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.work.drawing.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    copy_actor_draw_parameters_staged(draw[0], view->entries[0].alternate->secondary);
    copy_actor_draw_parameters_staged(draw[1], view->entries[1].alternate->secondary);
    copy_actor_draw_parameters_staged(draw[2], view->entries[2].alternate->secondary);
    copy_actor_draw_parameters_staged(draw[3], view->entries[3].alternate->secondary);
    copy_actor_draw_parameters_staged(draw[4], view->entries[0].alternate->main);
    copy_actor_draw_parameters_staged(draw[5], view->entries[1].alternate->main);
    copy_actor_draw_parameters_staged(draw[6], view->entries[2].alternate->main);
    copy_actor_draw_parameters_staged(draw[7], view->entries[3].alternate->main);
    copy_actor_draw_parameters_staged(draw[8], view->entries[0].primary->secondary);
    copy_actor_draw_parameters_staged(draw[9], view->entries[1].primary->secondary);
    copy_actor_draw_parameters_staged(draw[10], view->entries[2].primary->secondary);
    copy_actor_draw_parameters_staged(draw[11], view->entries[3].primary->secondary);
    copy_actor_draw_parameters_staged(draw[12], view->entries[0].primary->main);
    copy_actor_draw_parameters_staged(draw[13], view->entries[1].primary->main);
    copy_actor_draw_parameters_staged(draw[14], view->entries[2].primary->main);
    copy_actor_draw_parameters_staged(draw[15], view->entries[3].primary->main);
    copy_actor_draw_parameters_staged(draw[16], view->buttons[0]->draw);
    copy_actor_draw_parameters_staged(draw[17], view->buttons[1]->draw);
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    void *volatile &render=scratch.work.flag_state.render;
    render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.work.flag_state.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.work.icon.resolver, view->archive, panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.work.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.work.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.work.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.work.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.work.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

// CRO file offset 0x9fb80. Construct the actor panel resources after its initial layout setup.
extern "C" void battle_initialize_actor_choice_panel_compact_scratch_layout(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    ActorPanelCompactScratch scratch;
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    scratch.archive = cro_target_Battle_actorarchive_000650(view, 0);
    scratch.panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = scratch.archive;
    SceneActorAlternateLayout &alternate_layout = scratch.work.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.work.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.work.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.work.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        scratch.work.entries.animation_context=view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.work.entries.alternate_buttons, &alternate_layout, scratch.work.entries.animation_context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.work.entries.primary_buttons, &primary_layout, scratch.work.entries.animation_context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.work.button.button = defaults[1];
    scratch.work.button.resource_id = defaults[2];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[4];
    scratch.work.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.work.button);
    scratch.work.button.button = defaults[6];
    scratch.work.button.resource_id = defaults[7];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[9];
    scratch.work.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.work.button);
    void *entry = cro_target_Battle_panelentry_000658(scratch.archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    ScenePanelDrawParameters *draw = scratch.work.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    draw[0] = view->entries[0].alternate->secondary;
    draw[1] = view->entries[1].alternate->secondary;
    draw[2] = view->entries[2].alternate->secondary;
    draw[3] = view->entries[3].alternate->secondary;
    draw[4] = view->entries[0].alternate->main;
    draw[5] = view->entries[1].alternate->main;
    draw[6] = view->entries[2].alternate->main;
    draw[7] = view->entries[3].alternate->main;
    draw[8] = view->entries[0].primary->secondary;
    draw[9] = view->entries[1].primary->secondary;
    draw[10] = view->entries[2].primary->secondary;
    draw[11] = view->entries[3].primary->secondary;
    draw[12] = view->entries[0].primary->main;
    draw[13] = view->entries[1].primary->main;
    draw[14] = view->entries[2].primary->main;
    draw[15] = view->entries[3].primary->main;
    draw[16] = view->buttons[0]->draw;
    draw[17] = view->buttons[1]->draw;
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(scratch.archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(scratch.archive, entry, 237, scratch.panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    scratch.work.flag_state.render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.work.flag_state.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.work.icon.resolver, view->archive, scratch.panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.work.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.work.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.work.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.work.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.work.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}

// CRO file offset 0x9fb80. Construct the actor panel resources after its initial layout setup.
extern "C" void battle_initialize_actor_choice_panel_compact_staged_draw(SceneActorPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a06d8;
    ActorPanelCompactScratch scratch;
    void *handle = cro_target_Battle_actorlayout_000d90(view);
    scratch.archive = cro_target_Battle_actorarchive_000650(view, 0);
    scratch.panel = cro_target_Battle_paneldraw_0004d8(handle, 0);
    view->archive = scratch.archive;
    SceneActorAlternateLayout &alternate_layout = scratch.work.entries.alternate_layout;
    SceneActorPrimaryLayout &primary_layout = scratch.work.entries.primary_layout;
    alternate_layout.entry = 0;
    alternate_layout.resource = 0;
    alternate_layout.resource_secondary = 0;
    alternate_layout.detail = 0;
    alternate_layout.component = 0;
    alternate_layout.secondary = 0;
    alternate_layout.icon_resource = 0;
    alternate_layout.icon = 0;
    alternate_layout.indicator = 0;
    alternate_layout.caption = 0;
    alternate_layout.number = 0;
    primary_layout.entry = 0;
    primary_layout.component = 0;
    primary_layout.secondary = 0;
    primary_layout.resource = 0;
    primary_layout.resource_secondary = 0;
    primary_layout.detail = 0;
    primary_layout.icon_resource = 0;
    primary_layout.icon = 0;
    for (unsigned index = 0; index < 4; ++index) {
        if (index >= 4)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_actorpreparealternate_0a0fd0(view, &scratch.work.entries.alternate_buttons, &alternate_layout, index);
        cro_target_Battle_actorprepareprimary_0a11d4(view, &scratch.work.entries.primary_buttons, &primary_layout, index);
        SceneActorEntry *entry = &view->entries[index];
        const SceneActorOption *option = &view->options[index];
        scratch.work.entries.animation_context=view->animation_context;
        void *heap = view->context->heap;
        if (!handle)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_panelassert_000188(0, 0, 0, 0);
        cro_target_Battle_selectioncopy_000490(&entry->option, option, 22);
        void *alternate = cro_target_Battle_panelallocate_000210(308, heap);
        entry->alternate = alternate ? cro_target_Battle_actoralternatector_067368(alternate, handle, 0) : 0;
        void *primary = cro_target_Battle_panelallocate_000210(232, heap);
        entry->primary = primary ? cro_target_Battle_actorprimaryctor_0a9810(primary, handle, 0) : 0;
        cro_target_Battle_actoralternateinit_067038(entry->alternate, &scratch.work.entries.alternate_buttons, &alternate_layout, scratch.work.entries.animation_context, heap);
        cro_target_Battle_actorprimaryinit_0a9410(entry->primary, &scratch.work.entries.primary_buttons, &primary_layout, scratch.work.entries.animation_context, heap);
        cro_target_Battle_actoralternatemove_0a9290(entry->alternate, option->id);
        cro_target_Battle_actoralternatepp_066f70(entry->alternate, option->available, option->variant);
        cro_target_Battle_actoralternatedisabled_066f60(entry->alternate, option->disabled);
        cro_target_Battle_actoralternatestatus_06630c(entry->alternate, option->status);
        cro_target_Battle_actoralternatedetail_0663c8(entry->alternate, option->detail);
        if (option->secondary_id) {
            cro_target_Battle_actorprimarymove_0a9740(entry->primary, option->secondary_id, option->preview, option->available == 0);
            cro_target_Battle_actorprimarydisabled_0a9728(entry->primary, option->disabled);
            cro_target_Battle_actorprimarystatus_0a9714(entry->primary, option->secondary_status);
            cro_target_Battle_actorprimarydetail_0a9738(entry->primary, option->secondary_detail);
            cro_target_Battle_actorprimarytype_0a96d4(entry->primary, option->button_type);
            if (option->preferred == 1) {
                field<Byte>(entry->primary, 202) = 1;
                field<Byte>(entry->primary, 201) = 0;
            } else {
                field<Byte>(entry->primary, 201) = 1;
                field<Byte>(entry->primary, 202) = 0;
            }
        } else {
            cro_target_Battle_actorprimaryvisible_066f50(entry->primary, 0);
        }
    }
    scratch.work.button.button = defaults[1];
    scratch.work.button.resource_id = defaults[2];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[4];
    scratch.work.button.panel = defaults[5];
    view->buttons[0] = scene_actor_create_button(view, &cro_address_Battle_0a06e0);
    view->buttons[0]->methods->initialize(view->buttons[0], &scratch.work.button);
    scratch.work.button.button = defaults[6];
    scratch.work.button.resource_id = defaults[7];
    scratch.work.button.layout = handle;
    scratch.work.button.group = defaults[9];
    scratch.work.button.panel = defaults[10];
    view->buttons[1] = scene_actor_create_button(view, &cro_address_Battle_0a06e4);
    view->buttons[1]->methods->initialize(view->buttons[1], &scratch.work.button);
    void *entry = cro_target_Battle_panelentry_000658(scratch.archive, 224);
    if (!entry)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    
    cro_target_Battle_selectioncopy_000490(scratch.work.draw, cro_address_Battle_0a06e8, 684);
    copy_actor_draw_parameters_staged(scratch.work.draw[0], view->entries[0].alternate->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[1], view->entries[1].alternate->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[2], view->entries[2].alternate->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[3], view->entries[3].alternate->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[4], view->entries[0].alternate->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[5], view->entries[1].alternate->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[6], view->entries[2].alternate->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[7], view->entries[3].alternate->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[8], view->entries[0].primary->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[9], view->entries[1].primary->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[10], view->entries[2].primary->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[11], view->entries[3].primary->secondary);
    copy_actor_draw_parameters_staged(scratch.work.draw[12], view->entries[0].primary->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[13], view->entries[1].primary->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[14], view->entries[2].primary->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[15], view->entries[3].primary->main);
    copy_actor_draw_parameters_staged(scratch.work.draw[16], view->buttons[0]->draw);
    copy_actor_draw_parameters_staged(scratch.work.draw[17], view->buttons[1]->draw);
    scratch.work.draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(scratch.archive, 224));
    scratch.work.draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(scratch.archive, entry, 237, scratch.panel));
    scratch.work.draw[18].words[7] = cro_address_Battle_0a06ec[0];
    scratch.work.draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, scratch.work.draw, 19);
    cro_target_Battle_actorattach_0014b0(view, &view->secondary_methods);
    cro_target_Battle_actorvisibility_001468(view, 0);
    scratch.work.flag_state.render = cro_target_Battle_actorrender_0010c8(view);
    if (view->view_mode) {
        SceneActorRenderFlag *flags = scratch.work.flag_state.flags;
        cro_target_Battle_selectioncopy_000490(flags, cro_address_Battle_0a06f0, 152);
        for (unsigned i = 0; i < 4; ++i) {
            flags[i].button = view->entries[i].alternate->secondary.words[0];
            flags[i].flag = cro_address_Battle_0a06f4[0];
            flags[i + 4].button = view->entries[i].alternate->main.words[0];
            flags[i + 4].flag = field<Byte>(view->entries[i].alternate, 306) ? 0x50006 : 0x50019;
            flags[i + 8].button = view->entries[i].primary->secondary.words[0];
            flags[i + 8].flag = cro_address_Battle_0a06f4[0];
            flags[i + 12].button = view->entries[i].primary->main.words[0];
            flags[i + 12].flag = flags[i + 4].flag;
        }
        flags[16].flag = cro_address_Battle_0a06f4[0];
        flags[17].flag = cro_address_Battle_0a06f4[0];
        for (int i = 0; i < 19; ++i)
            cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, flags[i].button, flags[i].flag);
        cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, 17, 0xc0265);
        cro_target_Battle_panelrenderflags_0014b8(scratch.work.flag_state.render, 16, 0xc0268);
    }
    void *helper = cro_target_Battle_panelallocate_000210(36, view->context->heap);
    if (helper)
        helper = cro_target_Battle_rosterhelperctor_0019f8(helper, view->context, &view->helper_settings);
    view->helper = helper;
    if (!helper)
        cro_target_Battle_panelassert_000188(0, 0, 0, 0);
    void *detail = cro_target_Battle_selectionlayoutdetail_001ae0(handle);
    void *mode = cro_target_Battle_actordetail_001ae8(view, 1);
    void *input = cro_target_Battle_actorinput_001af0(view);
    cro_target_Battle_selectionhelperconfigure_001af8(view->helper, input, mode, detail, 0, 0);
    cro_target_Battle_actorhelperstart_0014e0(view->helper);
    view->buttons[1]->methods->show(view->buttons[1], 0);
    view->buttons[0]->methods->show(view->buttons[0], 0);
    if (view->mode == 2) {
        view->buttons[1]->methods->show(view->buttons[1], 1);
        view->active_button = view->buttons[1];
    } else if (view->mode == 1) {
        view->buttons[0]->methods->show(view->buttons[0], 1);
        view->active_button = view->buttons[0];
    }
    for (int index = 0; index < 4; ++index) {
        void *buttons = cro_target_Battle_actorrender_0010c8(view);
        SceneActorEntry *actor = &view->entries[index];
        cro_target_Battle_actorentrymode_066e08(actor, 0, buttons);
        const unsigned visible = view->count > index;
        if (actor->mode == 1)
            cro_target_Battle_actorprimaryvisible_066f50(actor->primary, actor->option.secondary_id ? visible : 0);
        cro_target_Battle_actoralternatevisible_066df8(actor->alternate, visible);
    }
    void *icon = cro_target_Battle_panelallocate_000210(44, view->context->heap);
    if (icon)
        icon = cro_target_Battle_actoriconctor_001bd8(icon);
    view->icon_helper = icon;
    cro_target_Battle_panelresolver_0019b8(scratch.work.icon.resolver, view->archive, scratch.panel);
    cro_target_Battle_panelresolvemode_0019c0(scratch.work.icon.resolver, 233);
    SceneActorIconRequest &request = scratch.work.icon.request;
    request.layout = handle;
    request.group = 0;
    request.element = 0;
    request.reserved_00c = 0;
    request.enabled = 0;
    request.first = 270;
    request.second = 271;
    request.reserved_01c = 0;
    request.option = 0;
    request.option = cro_target_Battle_paneldrawoption_0019c8(scratch.work.icon.resolver);
    request.reserved_01c = 0;
    request.element = cro_target_Battle_panelresolveelement_0019d8(scratch.work.icon.resolver, 264);
    request.enabled = 1;
    cro_target_Battle_actoriconsetup_001be0(view->icon_helper, &request, view->context->heap);
    cro_target_Battle_panelfreeresolver_0019e0(scratch.work.icon.resolver);
    view->preferred = 0;
    for (int index = 0; index < view->count; ++index) {
        if (view->options[index].disabled == 1) {
            view->preferred = 1;
            return;
        }
    }
}
