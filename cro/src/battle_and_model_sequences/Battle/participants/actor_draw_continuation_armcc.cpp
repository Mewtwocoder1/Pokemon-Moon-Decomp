#include "actor_panel_scratch_armcc.cpp"

static __forceinline void copy_actor_draw_parameters(ScenePanelDrawParameters &out, const ScenePanelDrawParameters &in)
{
    field<ActorDrawPrefix>(&out,0) = field<ActorDrawPrefix>(&in,0);
    out.words[8] = in.words[8];
}

// CRO file offset 0x9ffac.
extern "C" void battle_copy_actor_draw_records_11_4(unsigned draw_count, void *handle, void *entry, SceneActorPanel *view, void *input_archive, void *input_panel)
{
    ActorPanelScratch scratch;
    scratch.archive = input_archive;
    scratch.panel = input_panel;
    void *volatile &archive = scratch.archive;
    void *volatile &panel = scratch.panel;
    ScenePanelDrawParameters *draw = scratch.work.drawing.draw;
    cro_target_Battle_selectioncopy_000490(draw, cro_address_Battle_0a06e8, 684);
    copy_actor_draw_parameters(draw[0], view->entries[0].alternate->secondary);
    copy_actor_draw_parameters(draw[1], view->entries[1].alternate->secondary);
    copy_actor_draw_parameters(draw[2], view->entries[2].alternate->secondary);
    copy_actor_draw_parameters(draw[3], view->entries[3].alternate->secondary);
    copy_actor_draw_parameters(draw[4], view->entries[0].alternate->main);
    copy_actor_draw_parameters(draw[5], view->entries[1].alternate->main);
    copy_actor_draw_parameters(draw[6], view->entries[2].alternate->main);
    copy_actor_draw_parameters(draw[7], view->entries[3].alternate->main);
    copy_actor_draw_parameters(draw[8], view->entries[0].primary->secondary);
    copy_actor_draw_parameters(draw[9], view->entries[1].primary->secondary);
    copy_actor_draw_parameters(draw[10], view->entries[2].primary->secondary);
    copy_actor_draw_parameters(draw[11], view->entries[3].primary->secondary);
    copy_actor_draw_parameters(draw[12], view->entries[0].primary->main);
    copy_actor_draw_parameters(draw[13], view->entries[1].primary->main);
    copy_actor_draw_parameters(draw[14], view->entries[2].primary->main);
    copy_actor_draw_parameters(draw[15], view->entries[3].primary->main);
    copy_actor_draw_parameters(draw[16], view->buttons[0]->draw);
    copy_actor_draw_parameters(draw[17], view->buttons[1]->draw);
    draw[18].words[1] = reinterpret_cast<unsigned>(cro_target_Battle_panelloadentry_000550(archive, 224));
    draw[18].words[2] = reinterpret_cast<unsigned>(cro_target_Battle_selectionelementsecondary_001490(archive, entry, 237, panel));
    draw[18].words[7] = cro_address_Battle_0a06ec[0];
    draw[18].words[8] = cro_address_Battle_0a06ec[0];
    void *draw_archive = cro_target_Battle_panelarchive_001498(handle, 0);
    cro_target_Battle_actordrawsetup_0014a0(view, view->context, draw_archive, draw, draw_count);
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
        for (int i = 0; i < static_cast<int>(draw_count); ++i)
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
