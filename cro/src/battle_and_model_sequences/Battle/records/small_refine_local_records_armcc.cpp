#include "../../../Battle/records/local_records_armcc.cpp"

// CRO file offset 0x6d118. battle_resolve_choice_asset_id source with original operation scheduling.
extern "C" unsigned battle_refine_06d118_rescheduled(const ChoiceAssetLookup *lookup, unsigned id, unsigned slot)
{
    const unsigned override_id = 0xc0299;
    unsigned variant = id;
    variant -= 0xc0000;
    
    variant -= 0x260;
    if (id == override_id) {
        if (lookup->table_enabled == 1) {
            unsigned ids[18];
            cro_target_Battle_assetcopy_000490(ids, cro_address_Battle_06d1b4, sizeof(ids));
            return ids[lookup->table_index];
        }
        return id;
    }
    if (variant > 4)
        return id;

    unsigned selected = lookup->variants[slot];
    if (selected == 1)
        return 0xc0263;
    if (selected == 2)
        return 0xc0262;
    if (selected == 3)
        return 0xc0261;
    if (selected != 4)
        return 0xc0264;
    return 0xc0260;
}

// CRO file offset 0x899fc. battle_initialize_slot_records source with original operation scheduling.
extern "C" void battle_refine_0899fc_staged(BattleSlotRecordOwner *owner, void *battle, unsigned kind)
{
    owner->battle = battle;
    __schedule_barrier();
    owner->kind = static_cast<signed char>(kind);
    __schedule_barrier();
    cro_target_Battle_setslotcommandkind_07c378(owner->commands, kind);
    __schedule_barrier();
    cro_target_Battle_resetslotcolors_0439d4(owner->colors);
    __schedule_barrier();
    cro_target_Battle_resetslotanimations_041134(owner->animations);
    __schedule_barrier();

    owner->counters[0] = 0;
    __schedule_barrier();
    owner->counters[1] = 0;
    __schedule_barrier();
    owner->counters[2] = 0;
    __schedule_barrier();
    owner->counters[3] = 0;
    __schedule_barrier();
    move_active_slot_records(owner);
}

// CRO file offset 0x60a34. battle_item_choice_set_state source with original operation scheduling.
extern "C" void battle_refine_060a34_captured(BattleItemChoiceController * incoming_controller, unsigned incoming_state)
{
    BattleItemChoiceController * controller = incoming_controller;
    __schedule_barrier();
    unsigned state = incoming_state;
    __schedule_barrier();

    controller->state = state;
    if (state == 1) {
        if (cro_target_Battle_itembagready_0012e0(controller->scene->bag))
            cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 1);
    } else if (state == 2) {
        BattleItemConfirmSelection *selection = &controller->scene->selection;
        BattleItemConfirmConfiguration *config = &controller->scene->confirm;
        controller->first_result = selection->first_result;
        controller->second_result = selection->second_result;
        controller->third_result = selection->third_result;
        if (controller->scene->frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        ChoiceInputHeap *heap = controller->scene->heap;
        void *memory = cro_target_Battle_inputalloc_000210(64, heap->allocator);
        BattleConfirmFrame *frame = memory ? cro_target_Battle_itemconfirmctor_061080(memory) : 0;
        cro_target_Battle_inputregisterchild_000f08(heap, reinterpret_cast<ChoiceInputChild *>(frame));
        frame->owner = heap;
        controller->scene->frame = frame;
        if (!frame)
            cro_target_Battle_four_000188(0, 0, 0, 0);
        BattleItemChoiceScene *scene = controller->scene;
        config->heap = scene->heap_primary;
        config->alternate_heap = scene->heap_secondary;
        config->scene = cro::field<void *>(controller->scene->services, 12);
        config->trainer = scene_item_trainer(controller->scene);
        config->load = controller->scene->load;
        config->entry = &controller->scene->selection.entries[selection->selected];
        config->first_result = selection->first_result;
        config->selected = selection->selected;
        config->secondary_heap = scene->heap_secondary;
        config->ready = 1;
        return cro_target_Battle_itemconfirmbind_060e94(static_cast<BattleConfirmFrame *>(controller->scene->frame), &controller->scene->confirm);
    } else if (state == 3) {
        controller->second_result = ~0u;
        controller->first_result = 0;
        controller->third_result = ~0u;
        if (controller->scene->bag)
            cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 2);
    } else if (state == 4 && controller->scene->bag) {
        cro_target_Battle_itembagmode_0012d8(controller->scene->bag, 2);
    }
}

// CRO file offset 0x67470. battle_release_actor_view source with original operation scheduling.
extern "C" void battle_refine_067470_captured(ChoiceActorReleaseView * incoming_view)
{
    ChoiceActorReleaseView * view = incoming_view;
    __schedule_barrier();

    const unsigned char *methods = cro_address_Battle_067548;
    ChoiceActorReleaseResource *child = view->child;
    __schedule_barrier();
    const unsigned char *responder = methods + 104;
    const unsigned char *listener = methods + 140;
    view->methods = methods;
    view->responder_methods = responder;
    view->listener_methods = listener;
    if (child) {
        child->methods->destroy(child);
        view->child = 0;
    }
    if (!view->message_window)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (view->message_window) {
        view->message_window->methods->destroy(view->message_window);
        view->message_window = 0;
    }
    if (!view->cursor)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    if (view->cursor) {
        view->cursor->methods->destroy(view->cursor);
        view->cursor = 0;
    }
    cro_target_Battle_actorreleasebuttons_001448(view);
    ChoiceActorReleaseView *const owner = view;
    __schedule_barrier();
    __nop();
    cro_target_Battle_actorreleaselayout_001450(owner);
    cro_target_Battle_actorviewdtor_001460(view);
}

// CRO file offset 0x6d05c. battle_reorient_choice_transform source with original operation scheduling.
extern "C" void battle_refine_06d05c_rescheduled(float *components, unsigned mode)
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
    
    components[7] = first_w;
    components[0] = second_x;
    components[1] = second_y;
    components[2] = second_z;
    components[3] = second_w;
    components[4] = first_x;
    components[5] = first_y;
    components[6] = first_z;
}
