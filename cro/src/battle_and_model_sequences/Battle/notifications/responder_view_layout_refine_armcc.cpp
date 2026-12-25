#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0x65828. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_stat_panel_layout_staged_065828(BattleStatPanel * incoming_view, unsigned incoming_option)
{
    BattleStatPanel * view = incoming_view;
    unsigned option = incoming_option;
    __schedule_barrier();

    const unsigned *table = cro_address_Battle_0660f4;
    __schedule_barrier();
    unsigned resource_info[3] = {reinterpret_cast<unsigned>(view->layout), table[233], table[234]};
    unsigned work_info[5] = {table[235], table[236], table[237], reinterpret_cast<unsigned>(view->layout), table[239]};
    cro_target_Battle_panelcreate_001488(view, view->heap, 0, 32, resource_info, 1, work_info, 1, view->message_data, view->words, 0, 0, 8);
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panellayout_000650(view, 0);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *multi = cro_target_Battle_panelmultires_0004d8(animation, 0);
    cro_target_Battle_panelpageinit_0a396c(&view->pages, view, 0, 0, &view->heap);
    void *first = cro_target_Battle_panelparts_000658(layout, 74);
    __schedule_barrier();
    __nop();
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(layout, 122);
    __schedule_barrier();
    __nop();
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(layout, 125);
    __schedule_barrier();
    __nop();
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[9];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0660f8, sizeof(buttons));
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(layout, first, 170, multi);
    reinterpret_cast<unsigned *>(&buttons[0])[7] = cro_address_Battle_0660fc;
    reinterpret_cast<unsigned *>(&buttons[0])[8] = cro_address_Battle_0660fc;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(layout, second, 192, multi);
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(layout, third, 192, multi);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.next_button);
    previous->id = 3;
    buttons[3] = *previous;
    next->id = 4;
    buttons[4] = *next;
    for (unsigned index = 0; index < 4; ++index) {
        BattlePanelButtonInfo *entry = reinterpret_cast<BattlePanelButtonInfo *>(
            reinterpret_cast<unsigned char *>(&view->pages.entries[index]) + 36);
        entry->id = index + 5;
        buttons[index + 5] = *entry;
    }
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    cro_target_Battle_panelcreatebuttons_0014a0(view, view->heap, work, buttons, 9);
    cro_target_Battle_panelbuttonenable_0014a8(view, 1, 0, 0);
    cro_target_Battle_panelbuttonenable_0014a8(view, 2, 0, 0);
    cro_target_Battle_panelsetlistener_0014b0(view, &view->listener);
    if (view->sound_enabled) {
        unsigned sounds[9];
        sounds[0] = table[129];
        sounds[1] = cro_address_Battle_066100;
        sounds[2] = cro_address_Battle_066100;
        sounds[3] = table[132];
        sounds[4] = table[133];
        sounds[5] = cro_address_Battle_066100;
        sounds[6] = cro_address_Battle_066100;
        sounds[7] = cro_address_Battle_066100;
        sounds[8] = cro_address_Battle_066100;
        void *manager = cro_target_Battle_panelbuttons_0010c8(view);
        for (unsigned i = 0; i < 9; ++i)
            cro_target_Battle_panelsound_0014b8(manager, i, sounds[i]);
    }

    BattleStatPanelStatDescription descriptions[7];
    cro_target_Battle_panelcopy_000490(descriptions, cro_address_Battle_066104, sizeof(descriptions));
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i)
        descriptions[i].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, i + 1);
    void *heap = static_cast<BattleStatPanelHeap *>(view->heap)->heap;
    void *storage = cro_target_Battle_panelallocatearray_000798(364, heap);
    __schedule_barrier();
    __nop();
    if (storage)
        storage = cro_target_Battle_panelarrayctor_000238(storage, cro_address_Battle_066108, 52, 7);
    BattleStatPanelStat *stats = static_cast<BattleStatPanelStat *>(storage);
    view->stats = stats;
    for (unsigned i = 0; i < 7; ++i) {
        BattleStatPanelStat &stat = stats[i];
        stat.view = view;
        stat.layout_index = 0;
        stat.description = descriptions[i];
        void *utility = cro_target_Battle_panelanimation_000d90(view);
        __schedule_barrier();
        __nop();
        if (!utility)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.layout = cro_target_Battle_panellayout_000650(view, 0);
        if (!stat.layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.pane = cro_target_Battle_panelparts_000658(stat.layout, stat.description.words[2]);
        if (!stat.pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.multi_resource = cro_target_Battle_panelmultires_0004d8(utility, 0);
        if (!stat.multi_resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_paneltextmessage_0014c0(stat.view, stat.layout_index, stat.description.words[0], stat.description.words[1]);
        cro_target_Battle_panelstatupdate_0a4288(&stat, stat.description.words[3]);
    }
    void *parts = cro_target_Battle_panelparts_000658(layout, 132);
    __schedule_barrier();
    __nop();
    if (!parts)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetails *details = static_cast<BattleStatPanelDetails *>(
        cro_target_Battle_panelallocate_000210(60, static_cast<BattleStatPanelHeap *>(view->heap)->heap));
    if (details) {
        details->methods = cro_address_Battle_06610c;
        details->words[0] = 0;
        details->words[1] = 0;
        details->words[2] = 0;
        details->words[3] = 0;
        details->words[4] = ~0u;
        details->flags[0] = 0;
        details->flags[1] = 1;
        details->flags[2] = 0;
        details->flags[3] = 1;
        details->field_01c = 0;
        for (unsigned i = 0; i < 2; ++i)
            details->types[i] = 18;
        details->reserved_030[0] = 0;
        details->reserved_030[1] = 0;
        details->reserved_030[2] = 0;
        details->colors[0] = 65535;
        details->colors[1] = 65535;
        details->colors[2] = 65535;
    }
    view->details = details;
    if (!details)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetailConfig config;
    config.view = 0;
    config.heap = 0;
    config.reserved_008[0] = 0;
    config.reserved_008[1] = 0;
    config.index = -1;
    config.flags[0] = 0;
    config.flags[1] = 1;
    config.flags[2] = 0;
    config.flags[3] = 1;
    config.participant = 0;
    config.types[0] = 18;
    config.types[1] = 18;
    config.heap = view->heap;
    config.view = view;
    config.index = 0;
    config.participant = view->participant;
    config.flags[0] = view->mode;
    config.flags[1] = view->flag;
    config.flags[2] = view->flag_0b8;
    config.flags[3] = option;
    config.value = static_cast<unsigned short>(view->halfword_low | (view->halfword_high << 8));
    void *left = cro_target_Battle_panelpartspane_000500(layout, parts, 70, multi);
    __schedule_barrier();
    __nop();
    if (!left)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *right = cro_target_Battle_panelpartspane_000500(layout, parts, 69, multi);
    __schedule_barrier();
    __nop();
    if (!right)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned panes[38];
    cro_target_Battle_panelcopy_000490(panes, cro_address_Battle_066114, sizeof(panes));
    panes[3] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 57, multi));
    panes[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 59, multi));
    panes[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 67, multi));
    panes[6] = reinterpret_cast<unsigned>(cro_target_Battle_panelpane_001358(layout, parts, 65, multi));
    panes[7] = reinterpret_cast<unsigned>(cro_target_Battle_panelpartspane_000500(layout, parts, 61, multi));
    void *image_parts = cro_target_Battle_panelpartspane_000500(layout, parts, 62, multi);
    panes[8] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, image_parts, 209, multi));
    panes[21] = reinterpret_cast<unsigned>(animation);
    panes[25] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 22, multi));
    panes[26] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 20, multi));
    panes[27] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 24, multi));
    panes[34] = reinterpret_cast<unsigned>(right);
    panes[32] = reinterpret_cast<unsigned>(animation);
    void *left_picture = cro_target_Battle_panelparts_000658(layout, 161);
    panes[36] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, left_picture, 218, multi));
    void *right_picture = cro_target_Battle_panelparts_000658(layout, 162);
    panes[37] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, right_picture, 218, multi));
    cro_target_Battle_paneldetailsinit_0a4460(view->details, &config, panes, view->resource);
    cro_target_Battle_panelsetpage_0656dc(&view->pages, 0);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0x65828. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_stat_panel_layout_fields_065828(BattleStatPanel *view, unsigned option)
{
    const unsigned *table = cro_address_Battle_0660f4;
    __schedule_barrier();
    unsigned resource_info[3] = {reinterpret_cast<unsigned>(view->layout), table[233], table[234]};
    __schedule_barrier();
    unsigned work_info[5] = {table[235], table[236], table[237], reinterpret_cast<unsigned>(view->layout), table[239]};
    __schedule_barrier();
    cro_target_Battle_panelcreate_001488(view, view->heap, 0, 32, resource_info, 1, work_info, 1, view->message_data, view->words, 0, 0, 8);
    void *animation = cro_target_Battle_panelanimation_000d90(view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *layout = cro_target_Battle_panellayout_000650(view, 0);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *multi = cro_target_Battle_panelmultires_0004d8(animation, 0);
    cro_target_Battle_panelpageinit_0a396c(&view->pages, view, 0, 0, &view->heap);
    void *first = cro_target_Battle_panelparts_000658(layout, 74);
    __schedule_barrier();
    __nop();
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *second = cro_target_Battle_panelparts_000658(layout, 122);
    __schedule_barrier();
    __nop();
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *third = cro_target_Battle_panelparts_000658(layout, 125);
    __schedule_barrier();
    __nop();
    if (!third)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattlePanelButtonInfo buttons[9];
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0660f8, sizeof(buttons));
    buttons[0].pane = first;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(layout, first, 170, multi);
    reinterpret_cast<unsigned *>(&buttons[0])[7] = cro_address_Battle_0660fc;
    reinterpret_cast<unsigned *>(&buttons[0])[8] = cro_address_Battle_0660fc;
    buttons[1].pane = second;
    buttons[1].bounds = cro_target_Battle_panelbounding_001490(layout, second, 192, multi);
    buttons[2].pane = third;
    buttons[2].bounds = cro_target_Battle_panelbounding_001490(layout, third, 192, multi);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&view->pages.next_button);
    previous->id = 3;
    buttons[3] = *previous;
    next->id = 4;
    buttons[4] = *next;
    for (unsigned index = 0; index < 4; ++index) {
        BattlePanelButtonInfo *entry = reinterpret_cast<BattlePanelButtonInfo *>(
            reinterpret_cast<unsigned char *>(&view->pages.entries[index]) + 36);
        entry->id = index + 5;
        buttons[index + 5] = *entry;
    }
    void *work = cro_target_Battle_panellayoutwork_001498(animation, 0);
    cro_target_Battle_panelcreatebuttons_0014a0(view, view->heap, work, buttons, 9);
    cro_target_Battle_panelbuttonenable_0014a8(view, 1, 0, 0);
    cro_target_Battle_panelbuttonenable_0014a8(view, 2, 0, 0);
    cro_target_Battle_panelsetlistener_0014b0(view, &view->listener);
    if (view->sound_enabled) {
        unsigned sounds[9];
        sounds[0] = table[129];
        sounds[1] = cro_address_Battle_066100;
        sounds[2] = cro_address_Battle_066100;
        sounds[3] = table[132];
        sounds[4] = table[133];
        sounds[5] = cro_address_Battle_066100;
        sounds[6] = cro_address_Battle_066100;
        sounds[7] = cro_address_Battle_066100;
        sounds[8] = cro_address_Battle_066100;
        void *manager = cro_target_Battle_panelbuttons_0010c8(view);
        for (unsigned i = 0; i < 9; ++i)
            cro_target_Battle_panelsound_0014b8(manager, i, sounds[i]);
    }

    BattleStatPanelStatDescription descriptions[7];
    cro_target_Battle_panelcopy_000490(descriptions, cro_address_Battle_066104, sizeof(descriptions));
#pragma unroll(7)
    for (unsigned i = 0; i < 7; ++i)
        descriptions[i].words[3] = cro_target_Battle_panelreadstat_0903c4(view->participant, i + 1);
    void *heap = static_cast<BattleStatPanelHeap *>(view->heap)->heap;
    void *storage = cro_target_Battle_panelallocatearray_000798(364, heap);
    __schedule_barrier();
    __nop();
    if (storage)
        storage = cro_target_Battle_panelarrayctor_000238(storage, cro_address_Battle_066108, 52, 7);
    BattleStatPanelStat *stats = static_cast<BattleStatPanelStat *>(storage);
    view->stats = stats;
    for (unsigned i = 0; i < 7; ++i) {
        BattleStatPanelStat &stat = stats[i];
        stat.view = view;
        stat.layout_index = 0;
        stat.description = descriptions[i];
        void *utility = cro_target_Battle_panelanimation_000d90(view);
        __schedule_barrier();
        __nop();
        if (!utility)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.layout = cro_target_Battle_panellayout_000650(view, 0);
        if (!stat.layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.pane = cro_target_Battle_panelparts_000658(stat.layout, stat.description.words[2]);
        if (!stat.pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        stat.multi_resource = cro_target_Battle_panelmultires_0004d8(utility, 0);
        if (!stat.multi_resource)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        cro_target_Battle_paneltextmessage_0014c0(stat.view, stat.layout_index, stat.description.words[0], stat.description.words[1]);
        cro_target_Battle_panelstatupdate_0a4288(&stat, stat.description.words[3]);
    }
    void *parts = cro_target_Battle_panelparts_000658(layout, 132);
    __schedule_barrier();
    __nop();
    if (!parts)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetails *details = static_cast<BattleStatPanelDetails *>(
        cro_target_Battle_panelallocate_000210(60, static_cast<BattleStatPanelHeap *>(view->heap)->heap));
    if (details) {
        details->methods = cro_address_Battle_06610c;
        details->words[0] = 0;
        details->words[1] = 0;
        details->words[2] = 0;
        details->words[3] = 0;
        details->words[4] = ~0u;
        details->flags[0] = 0;
        details->flags[1] = 1;
        details->flags[2] = 0;
        details->flags[3] = 1;
        details->field_01c = 0;
        for (unsigned i = 0; i < 2; ++i)
            details->types[i] = 18;
        details->reserved_030[0] = 0;
        details->reserved_030[1] = 0;
        details->reserved_030[2] = 0;
        details->colors[0] = 65535;
        details->colors[1] = 65535;
        details->colors[2] = 65535;
    }
    view->details = details;
    if (!details)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    BattleStatPanelDetailConfig config;
    config.view = 0;
    config.heap = 0;
    config.reserved_008[0] = 0;
    config.reserved_008[1] = 0;
    config.index = -1;
    config.flags[0] = 0;
    config.flags[1] = 1;
    config.flags[2] = 0;
    config.flags[3] = 1;
    config.participant = 0;
    config.types[0] = 18;
    config.types[1] = 18;
    config.heap = view->heap;
    config.view = view;
    config.index = 0;
    config.participant = view->participant;
    config.flags[0] = view->mode;
    config.flags[1] = view->flag;
    config.flags[2] = view->flag_0b8;
    config.flags[3] = option;
    config.value = static_cast<unsigned short>(view->halfword_low | (view->halfword_high << 8));
    void *left = cro_target_Battle_panelpartspane_000500(layout, parts, 70, multi);
    __schedule_barrier();
    __nop();
    if (!left)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *right = cro_target_Battle_panelpartspane_000500(layout, parts, 69, multi);
    __schedule_barrier();
    __nop();
    if (!right)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned panes[38];
    cro_target_Battle_panelcopy_000490(panes, cro_address_Battle_066114, sizeof(panes));
    panes[3] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 57, multi));
    panes[4] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 59, multi));
    panes[5] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, parts, 67, multi));
    panes[6] = reinterpret_cast<unsigned>(cro_target_Battle_panelpane_001358(layout, parts, 65, multi));
    panes[7] = reinterpret_cast<unsigned>(cro_target_Battle_panelpartspane_000500(layout, parts, 61, multi));
    void *image_parts = cro_target_Battle_panelpartspane_000500(layout, parts, 62, multi);
    panes[8] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, image_parts, 209, multi));
    panes[21] = reinterpret_cast<unsigned>(animation);
    panes[25] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 22, multi));
    panes[26] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 20, multi));
    panes[27] = reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(layout, left, 24, multi));
    panes[34] = reinterpret_cast<unsigned>(right);
    panes[32] = reinterpret_cast<unsigned>(animation);
    void *left_picture = cro_target_Battle_panelparts_000658(layout, 161);
    panes[36] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, left_picture, 218, multi));
    void *right_picture = cro_target_Battle_panelparts_000658(layout, 162);
    panes[37] = reinterpret_cast<unsigned>(cro_target_Battle_panelpicture_000530(layout, right_picture, 218, multi));
    cro_target_Battle_paneldetailsinit_0a4460(view->details, &config, panes, view->resource);
    cro_target_Battle_panelsetpage_0656dc(&view->pages, 0);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0xa3420. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_initialize_stat_resource_wrapper_layout_capture_0a3420(BattleStatPageResource * incoming_wrapper, void * incoming_view, void * incoming_button_owner, int incoming_layout_index, void * incoming_first, void * incoming_second)
{
    BattleStatPageResource * wrapper = incoming_wrapper;
    __schedule_barrier();
    void * view = incoming_view;
    __schedule_barrier();
    void * button_owner = incoming_button_owner;
    __schedule_barrier();
    int layout_index = incoming_layout_index;
    __schedule_barrier();
    void * first = incoming_first;
    __schedule_barrier();
    void * second = incoming_second;
    __schedule_barrier();
    wrapper->archive = 0;
    wrapper->child = 0;
    wrapper->view = 0;
    wrapper->button_owner = 0;
    wrapper->layout_index = 0;
    wrapper->first_resource = 0;
    wrapper->second_resource = 0;
    wrapper->animation = 0;
    wrapper->reserved_024 = 0;
    wrapper->selection = -1;
    wrapper->visible = 1;
    wrapper->enabled = 1;
    wrapper->mode = 0;
    cro_target_Battle_statpagebaseinit_06620c(wrapper, view, button_owner, layout_index, first, second);
    void *entry = cro_target_Battle_panelparts_000658(wrapper->archive, 0);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    struct Scratch {
        BattlePanelButtonInfo buttons[7];
        union {
            BattlePanelButtonInfo temporary;
            signed char sound_ids[8];
        };
    } scratch;
    BattlePanelButtonInfo *buttons = scratch.buttons;
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a367c, 252);
    buttons[0].pane = entry;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(wrapper->archive, entry, 174, first);
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 0, 4);
    buttons[1] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 1, 5);
    buttons[2] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 2, 6);
    buttons[3] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 3, 7);
    buttons[4] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 4, 8);
    buttons[5] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 5, 9);
    buttons[6] = scratch.temporary;
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, second, wrapper->archive, buttons, 7);
    if (wrapper->mode) {
        void *render = cro_target_Battle_panelbuttons_0010c8(button_owner);
        cro_target_Battle_panelsound_0014b8(render, 0, 0x50007);
        struct SoundIds { signed char values[8]; };
        *reinterpret_cast<SoundIds *>(scratch.sound_ids) = *reinterpret_cast<const SoundIds *>(cro_address_Battle_0a3684);
        for (unsigned index = 0; index < 6; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.sound_ids[index], 0x50006);
    }
    cro_target_Battle_statpageattach_0014b0(wrapper->button_owner, wrapper);
}

// CRO file offset 0xa3420. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_stat_resource_wrapper_layout_fields_0a3420(BattleStatPageResource *wrapper, void *view, void *button_owner,
    int layout_index, void *first, void *second)
{
    wrapper->archive = 0;
    __schedule_barrier();
    wrapper->child = 0;
    __schedule_barrier();
    wrapper->view = 0;
    __schedule_barrier();
    wrapper->button_owner = 0;
    wrapper->layout_index = 0;
    wrapper->first_resource = 0;
    wrapper->second_resource = 0;
    wrapper->animation = 0;
    wrapper->reserved_024 = 0;
    wrapper->selection = -1;
    wrapper->visible = 1;
    wrapper->enabled = 1;
    wrapper->mode = 0;
    cro_target_Battle_statpagebaseinit_06620c(wrapper, view, button_owner, layout_index, first, second);
    void *entry = cro_target_Battle_panelparts_000658(wrapper->archive, 0);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    struct Scratch {
        BattlePanelButtonInfo buttons[7];
        union {
            BattlePanelButtonInfo temporary;
            signed char sound_ids[8];
        };
    } scratch;
    BattlePanelButtonInfo *buttons = scratch.buttons;
    cro_target_Battle_panelcopy_000490(buttons, cro_address_Battle_0a367c, 252);
    buttons[0].pane = entry;
    buttons[0].bounds = cro_target_Battle_panelbounding_001490(wrapper->archive, entry, 174, first);
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 0, 4);
    buttons[1] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 1, 5);
    buttons[2] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 2, 6);
    buttons[3] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 3, 7);
    buttons[4] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 4, 8);
    buttons[5] = scratch.temporary;
    cro_target_Battle_statpagebutton_066118(&scratch.temporary, view, 5, 9);
    buttons[6] = scratch.temporary;
    cro_target_Battle_statpagecleanup_001448(button_owner);
    cro_target_Battle_statpagedrawsetup_0014a0(button_owner, second, wrapper->archive, buttons, 7);
    if (wrapper->mode) {
        void *render = cro_target_Battle_panelbuttons_0010c8(button_owner);
        cro_target_Battle_panelsound_0014b8(render, 0, 0x50007);
        struct SoundIds { signed char values[8]; };
        *reinterpret_cast<SoundIds *>(scratch.sound_ids) = *reinterpret_cast<const SoundIds *>(cro_address_Battle_0a3684);
        for (unsigned index = 0; index < 6; ++index)
            cro_target_Battle_panelsound_0014b8(render, scratch.sound_ids[index], 0x50006);
    }
    cro_target_Battle_statpageattach_0014b0(wrapper->button_owner, wrapper);
}

// CRO file offset 0xa55f8. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_initialize_copy_panel_layout_capture_0a55f8(BattleCopyPanel * incoming_view)
{
    BattleCopyPanel * view = incoming_view;
    __schedule_barrier();
    const unsigned *defaults = cro_address_Battle_0a5800;
    BattleCopyTextDefaults text;
    text.resource = view->archive_resource;
    text.options[0] = defaults[45];
    text.options[1] = defaults[46];
    BattleCopyLayoutDefaults layout;
    layout.options[0] = defaults[47];
    layout.options[1] = defaults[48];
    layout.options[2] = defaults[49];
    layout.resource = view->archive_resource;
    layout.tail = defaults[51];
    cro_target_Battle_copyinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_panelanimation_000d90(view);
    void *panel = cro_target_Battle_panelmultires_0004d8(handle, 0);
    void *archive = cro_target_Battle_panellayoutwork_001498(handle, 0);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_copychannels_0a65fc(view->channel, view, 0, panel, view->context, view->input_mode);
    cro_target_Battle_statpageattach_0014b0(view, view->channel);
    void *entry = cro_target_Battle_panelparts_000658(archive, 3);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->details_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 16, panel);
    if (!view->details_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->primary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 12, panel);
    if (!view->primary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->secondary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 14, panel);
    if (!view->secondary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(handle, view->secondary_channel, 87);
    const unsigned count = 6;
    unsigned index = 0;
    do {
        cro_target_Battle_copyslotprepare_0a5a04(view, index);
        ++index;
    } while (index < count);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0xa55f8. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_copy_panel_layout_fields_0a55f8(BattleCopyPanel *view)
{
    const unsigned *defaults = cro_address_Battle_0a5800;
    __schedule_barrier();
    BattleCopyTextDefaults text;
    __schedule_barrier();
    text.resource = view->archive_resource;
    __schedule_barrier();
    text.options[0] = defaults[45];
    text.options[1] = defaults[46];
    BattleCopyLayoutDefaults layout;
    layout.options[0] = defaults[47];
    layout.options[1] = defaults[48];
    layout.options[2] = defaults[49];
    layout.resource = view->archive_resource;
    layout.tail = defaults[51];
    cro_target_Battle_copyinitialize_001488(view, view->context, 0, 32, &text, 1, &layout, 1, view->layout_id, view->archive_id, 0, 8);
    void *handle = cro_target_Battle_panelanimation_000d90(view);
    void *panel = cro_target_Battle_panelmultires_0004d8(handle, 0);
    void *archive = cro_target_Battle_panellayoutwork_001498(handle, 0);
    if (!archive)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_copychannels_0a65fc(view->channel, view, 0, panel, view->context, view->input_mode);
    cro_target_Battle_statpageattach_0014b0(view, view->channel);
    void *entry = cro_target_Battle_panelparts_000658(archive, 3);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->details_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 16, panel);
    if (!view->details_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->primary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 12, panel);
    if (!view->primary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    view->secondary_channel = cro_target_Battle_paneltextbox_0004e8(archive, entry, 14, panel);
    if (!view->secondary_channel)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statdetailtext_001530(handle, view->secondary_channel, 87);
    const unsigned count = 6;
    unsigned index = 0;
    do {
        cro_target_Battle_copyslotprepare_0a5a04(view, index);
        ++index;
    } while (index < count);
    cro_target_Battle_panelvisible_001468(view, 0);
}

// CRO file offset 0xa396c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_initialize_stat_page_layout_fields_0a396c(BattleStatPanelPage *page, BattleStatPanel *view, unsigned archive_index,
    unsigned panel_index, BattleStatPanelData *data)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!data)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    page->data = data;
    __schedule_barrier();
    page->view = view;
    __schedule_barrier();
    for (unsigned index = 0; index < 4; ++index) {
        const BattleStatPageRowTemplate *definition = &cro_address_Battle_0a3df0[index];
        BattleStatPageRow *row = reinterpret_cast<BattleStatPageRow *>(&page->entries[index]);
        void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
        if (!view)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (!heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->animation = cro_target_Battle_panelanimation_000d90(view);
        if (!row->animation)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *archive = cro_target_Battle_panellayout_000650(view, archive_index);
        if (!archive)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *panel = cro_target_Battle_panelmultires_0004d8(row->animation, 0);
        void *text = cro_target_Battle_panelallocate_000210(16, heap);
        if (text)
            text = cro_target_Battle_statpagetextctor_000260(text, 24, heap);
        row->text = text;
        row->pane = cro_target_Battle_statpageentry_000550(archive, definition->pane);
        if (!row->pane)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->label = cro_target_Battle_statpagelabel_001b30(archive, definition->label);
        if (!row->label)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->number = cro_target_Battle_statpagelabel_001b30(archive, definition->number);
        if (!row->number)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        void *entry = cro_target_Battle_panelparts_000658(archive, definition->entry);
        if (!entry)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        row->button.pane = entry;
        row->button.bounds = cro_target_Battle_panelbounding_001490(archive, entry, definition->bounds, panel);
        row->button.reserved[0] = definition->animations[0];
        row->button.reserved[2] = definition->animations[2];
        row->button.reserved[4] = definition->animations[4];
        row->button.reserved[3] = definition->animations[3];
        row->button.source = reinterpret_cast<void *>(definition->animations[5]);
        row->button.reserved[1] = definition->animations[1];
        float position[3];
        cro_target_Battle_statpageposition_001c38(position, row->animation, entry);
        row->position[0] = position[0];
        row->position[1] = position[1];
        row->position[2] = position[2];
    }
    BattleStatPageValueList *list = reinterpret_cast<BattleStatPageValueList *>(data->entries);
    unsigned count = list->count;
    __schedule_barrier();
    void *heap = static_cast<BattleStatPanelHeap *>(*reinterpret_cast<void **>(data))->heap;
    const BattleStatPageValue **values = static_cast<const BattleStatPageValue **>(cro_target_Battle_panelallocatearray_000798(count * 4, heap));
    page->values = reinterpret_cast<const unsigned *>(values);
    for (unsigned index = 0; index < count; ++index)
        values[index] = &reinterpret_cast<BattleStatPageValueList *>(data->entries)->records[count - index - 1];
    void *animation = cro_target_Battle_panelanimation_000d90(page->view);
    void *archive = cro_target_Battle_panellayout_000650(page->view, archive_index);
    void *panel = cro_target_Battle_panelmultires_0004d8(animation, panel_index);
    BattlePanelButtonInfo *previous = reinterpret_cast<BattlePanelButtonInfo *>(&page->previous_button);
    BattlePanelButtonInfo *next = reinterpret_cast<BattlePanelButtonInfo *>(&page->next_button);
    void *entry = cro_target_Battle_panelparts_000658(archive, 160);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->pane = entry;
    previous->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!previous->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    previous->reserved[0] = 136;
    previous->reserved[1] = 137;
    previous->reserved[2] = 138;
    previous->reserved[3] = 141;
    previous->reserved[4] = 140;
    previous->source = reinterpret_cast<void *>(139);
    entry = cro_target_Battle_panelparts_000658(archive, 159);
    if (!entry)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->pane = entry;
    next->bounds = cro_target_Battle_panelbounding_001490(archive, entry, 201, panel);
    if (!next->bounds)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    next->reserved[0] = 127;
    next->reserved[1] = 128;
    next->reserved[2] = 129;
    next->reserved[3] = 132;
    next->reserved[4] = 131;
    next->source = reinterpret_cast<void *>(130);
    page->page_count = 0;
    unsigned size = data->entries->count;
    if (size) {
        if (size != 1)
            page->page_count = (size - 1) >> 2;
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, static_cast<float>(page->page_count + 1), 1);
    } else {
        cro_target_Battle_panelanimationframe_001470(animation, 0, 3, 0, 0.0f, 1);
    }
    page->page = 0;
}

// CRO file offset 0x75958. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_refresh_scene_position_layout_capture_075958(ScenePositionRefresh * incoming_state, unsigned incoming_slot, void * incoming_attachment)
{
    ScenePositionRefresh * state = incoming_state;
    __schedule_barrier();
    void * attachment = incoming_attachment;
    __schedule_barrier();
    unsigned slot = incoming_slot;
    __schedule_barrier();
    const unsigned char *base = reinterpret_cast<const unsigned char *>(state);
    const ScenePositionRefresh *slot_state = reinterpret_cast<const ScenePositionRefresh *>(
        base + slot * sizeof(ScenePositionRefreshEntry *));
    ScenePositionRefreshEntry *entry = slot_state->entry;

    const float one = 1.0f;
    __schedule_barrier();
    const float zero = 0.0f;
    __schedule_barrier();
    ScenePositionVector position;
    ScenePositionVector scale;
    volatile ScenePositionVector *position_fields = &position;
    volatile ScenePositionVector *scale_fields = &scale;
    position_fields->x = zero;
    position_fields->y = zero;
    position_fields->z = zero;
    scale_fields->x = one;
    scale_fields->y = one;
    scale_fields->z = one;
    int heading;
    cro_target_Battle_refreshposition_079be8(state, slot, &position, &heading);
    ScenePositionVector rotation;
    const volatile int *resolved_heading = &heading;
    const float angle = *resolved_heading;
    volatile ScenePositionVector *rotation_fields = &rotation;
    rotation_fields->x = zero;
    rotation_fields->y = angle;
    rotation_fields->z = zero;
    entry->methods->select_update_mode(entry, 5);
    if (attachment) {
        const unsigned position_handle = entry->methods->get_position_handle(entry);
        unsigned scene = state->methods->get_scene(state);
        cro_target_Battle_animateposition_000f78(
            state->scene, scene, entry, position_handle, &position, attachment, 0);
        const unsigned rotation_handle = entry->methods->get_rotation_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animaterotation_000f28(
            state->scene, scene, entry, rotation_handle, &rotation, attachment, 0);
        const unsigned scale_handle = entry->methods->get_scale_handle(entry);
        scene = state->methods->get_scene(state);
        cro_target_Battle_animatescale_000ef0(
            state->scene, scene, entry, scale_handle, &scale, attachment, 0);
    } else {
        ScenePositionVector argument;
        scene_copy_position(&argument, &position);
        entry->methods->set_position(entry, &argument);
        entry->methods->set_rotation(entry, &rotation);
        scene_copy_position(&argument, &scale);
        entry->methods->set_scale(entry, &argument);
    }
}

// CRO file offset 0xa40d0. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_dispatch_stat_page_button_layout_fields_0a40d0(BattleStatPanel *view, unsigned button)
{
    BattleStatPageListener **listener = reinterpret_cast<BattleStatPageListener **>(&view->reserved_088[1]);
    __schedule_barrier();
    if (!*listener)
        return 1;
    BattleStatPageEvent event;
    __schedule_barrier();
    event.type = 0;
    __schedule_barrier();
    event.fields[0] = 0;
    event.index = -1;
    for (unsigned i = 1; i < 6; ++i)
        event.fields[i] = 0;
    event.position[0] = 0.0f;
    event.position[1] = 0.0f;
    event.position[2] = 0.0f;
    event.button = button;
    if (button == 1 || button == 2) {
        void *render = cro_target_Battle_panelbuttons_0010c8(view);
        float position[3];
        cro_target_Battle_statpagebuttonposition_001160(position, render, button);
        event.position[0] = position[0];
        event.position[1] = position[1];
        event.position[2] = position[2];
    } else {
        unsigned ids[4];
        ids[0] = cro_address_Battle_0a4284[44];
        ids[1] = cro_address_Battle_0a4284[45];
        ids[2] = cro_address_Battle_0a4284[46];
        ids[3] = cro_address_Battle_0a4284[47];
        for (unsigned index = 0; index < 4; ++index) {
            if (ids[index] == button) {
                BattleStatPanelPage *page = &view->pages;
                unsigned slot = page->page * 4 + index;
                if (page->data->entries->count <= slot)
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                const unsigned *record;
                if (page->data->entries->count > slot)
                    record = reinterpret_cast<const unsigned *>(page->values[slot]);
                else {
                    cro_target_Battle_responder_000188(0, 0, 0, 0);
                    record = reinterpret_cast<const unsigned *>(page->values[0]);
                }
                struct Payload { unsigned words[8]; };
                *reinterpret_cast<Payload *>(&event.type) = *reinterpret_cast<const Payload *>(record);
                void *render = cro_target_Battle_panelbuttons_0010c8(view);
                float position[3];
                cro_target_Battle_statpagebuttonposition_001160(position, render, button);
                event.position[0] = position[0];
                event.position[1] = position[1];
                event.position[2] = position[2];
                break;
            }
        }
    }
    return (*listener)->methods->dispatch(*listener, view, &event) ? 0 : 1;
}

// CRO file offset 0xa4d1c. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_initialize_stat_extra_view_layout_capture_0a4d1c(BattleStatExtraView * incoming_view)
{
    BattleStatExtraView * view = incoming_view;
    __schedule_barrier();
    cro_target_Battle_statinitialize_065828(&view->base, 1);
    void *layout = cro_target_Battle_panelanimation_000d90(&view->base);
    if (!layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(layout, 0, 1, 1, 1);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 1, 1, 0);
    cro_target_Battle_panelbuttonenable_0014a8(&view->base, 2, 1, 0);
    struct ButtonConfigs { BattleStatExtraButtonConfig entries[2]; };
    ButtonConfigs config = *reinterpret_cast<const ButtonConfigs *>(cro_address_Battle_0a5084);
    for (int index = 0; index < 2; ++index) {
        void *heap = static_cast<BattleStatPanelHeap *>(view->base.heap)->heap;
        BattleStatExtraButton *button = static_cast<BattleStatExtraButton *>(cro_target_Battle_panelallocate_000210(28, heap));
        if (button) {
            button->view = 0;
            button->reserved_008 = 0;
            button->layout = 0;
            button->group = 0;
            button->visible = 0;
            button->animation = 65535;
            button->id = 9;
        }
        view->buttons[index] = button;
        if (!button)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button = view->buttons[index];
        if (!static_cast<BattleStatPanelHeap *>(view->base.heap)->heap)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        button->view = &view->base;
        button->group = 0;
        button->animation = config.entries[index].animation;
        button->id = config.entries[index].id;
        button->layout = cro_target_Battle_panelanimation_000d90(&view->base);
        if (!button->layout)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
    }
    BattleStatExtraButton *button = view->buttons[0];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned move = cro_target_Battle_panelreadstat_0903c4(view->base.participant, 16);
    unsigned show = 0;
    if (move) {
        cro_target_Battle_statmove_001b98(layout, 0, move);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 4);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    button = view->buttons[1];
    if (!button)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    unsigned item = *reinterpret_cast<const unsigned short *>(static_cast<const unsigned char *>(view->base.participant) + 18);
    show = 0;
    if (item) {
        cro_target_Battle_statitem_001ba0(layout, 0, item, 1);
        cro_target_Battle_statbuttonlabel_0015f8(layout, button->group, button->animation, 5);
        show = 1;
    }
    if (!button->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_statbuttonvisibility_000690(button->layout, button->group, button->animation, show);
    cro_target_Battle_panelbuttonenable_0014a8(button->view, button->id, show, 0);
    button->visible = show;
    BattleStatDetailsRuntime *details = static_cast<BattleStatDetailsRuntime *>(view->base.details);
    void *details_layout = cro_target_Battle_panelanimation_000d90(details->configuration.view);
    if (!details_layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelanimationstart_0004c8(details_layout, details->configuration.index, details->colors[0], 1, 1);
    cro_target_Battle_stathealthvisible_001c90(details->health, 1);
    cro_target_Battle_statdetailstatusmode_001c60(details->status, 1);
}

// CRO file offset 0xa4288. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_update_stat_page_modifier_layout_capture_0a4288(BattleStatPanelStat * incoming_stat, int incoming_stage)
{
    BattleStatPanelStat * stat = incoming_stat;
    __schedule_barrier();
    int stage = incoming_stage;
    __schedule_barrier();
    if (!stat->view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    void *animation = cro_target_Battle_panelanimation_000d90(stat->view);
    if (!animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(stat->pane), 1);
    int count = 0;
    if (stage < 6) {
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[5], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[7], 1, 1);
        count = 6 - stage;
    } else if (stage > 6) {
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[4], 1, 1);
        cro_target_Battle_panelanimationstart_0004c8(animation, stat->layout_index, stat->description.words[6], 1, 1);
        count = stage - 6;
    }
    struct ComponentIds { unsigned ids[6]; };
    ComponentIds components = *reinterpret_cast<const ComponentIds *>(cro_address_Battle_0a4418 + 240);
    const unsigned *component_ids = components.ids;
    for (int index = 0; index < 6; ++index) {
        void *component = cro_target_Battle_panelpane_001358(stat->layout, stat->pane, component_ids[index], stat->multi_resource);
        if (!component)
            cro_target_Battle_responder_000188(0, 0, 0, 0);
        if (count != 0 && count > index)
            cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(component), 1);
        else
            cro_target_Battle_panelpanevisible_0004c0(animation, reinterpret_cast<unsigned>(component), 0);
    }
}

// CRO file offset 0x6a008. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_build_choice_packet_layout_fields_06a008(void *manager, void *heap, void *owner,
    const ChoicePacketPosition *origin, ChoicePacketRoute route,
    ChoicePacketDuration duration, float adjustment)
{
    const unsigned mode = route.mode;
    __schedule_barrier();
    const ChoicePacketPosition *target = route.target;
    __schedule_barrier();
    float delta_x = target->x.value - origin->x.value;
    __schedule_barrier();
    float delta_z = target->z.value - origin->z.value;
    const float lifetime = duration.value;
    const unsigned char zero = 0;
    __schedule_barrier();
    const float angle = cro_target_Battle_heading_000960(delta_x, delta_z);
    const float heading = angle * -0.024543693f;

    ChoicePacketPayload *payload = cro_target_Battle_packet_000ed8(
        manager, cro_address_Battle_06a1dc, 28, 48)->payload;
    payload->owner = owner;
    const float distance_squared = delta_x * delta_x + delta_z * delta_z;
    payload->origin.x.bits = origin->x.bits;
    payload->origin.y.bits = origin->y.bits;
    payload->origin.z.bits = origin->z.bits;
    payload->height = target->y.bits;
    payload->distance = sqrtf(distance_squared);

    if (mode == 0)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1e8>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 1)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1ec>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 2)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1f0>(heap, heading, adjustment, lifetime, zero);
    else if (mode == 3)
        payload->action = make_choice_packet_action<cro_address_Battle_06a1e4>(heap, heading, adjustment, lifetime, zero);
}
