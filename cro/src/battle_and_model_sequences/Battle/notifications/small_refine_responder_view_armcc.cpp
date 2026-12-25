#include "../../../Battle/notifications/responder_view_armcc.cpp"

// CRO file offset 0x6620c. battle_initialize_panel_resource source with original operation scheduling.
extern "C" void battle_refine_06620c_staged(BattlePanelResourceOwner *owner, BattleStatPanel *view, unsigned parameter, int layout_index, void *first, void *second)
{
    if (!view)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!second)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (!first)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    if (layout_index == -1)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->layout_index = layout_index;
    __schedule_barrier();
    owner->view = view;
    __schedule_barrier();
    owner->parameter = parameter;
    __schedule_barrier();
    owner->first_resource = first;
    __schedule_barrier();
    owner->second_resource = second;
    __schedule_barrier();
    owner->layout = cro_target_Battle_panellayout_000650(view, layout_index);
    __schedule_barrier();
    if (!owner->layout)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->animation = cro_target_Battle_panelanimation_000d90(owner->view);
    __schedule_barrier();
    if (!owner->animation)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    owner->mode = owner->view->mode;
    __schedule_barrier();
}

// CRO file offset 0x67e10. battle_read_choice_frame_with_default source with original operation scheduling.
extern "C" unsigned battle_refine_067e10_captured(ChoiceFrameView * incoming_view, unsigned incoming_index)
{
    ChoiceFrameView * view = incoming_view;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();

    unsigned base_frame = 0;
    __schedule_barrier();
    if (index < 11) {
        base_frame = view->base_frames[index];
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    }

    __schedule_barrier();
    unsigned additional_frames;
    if (index < 11) {
        const unsigned current_frame = cro_target_Battle_selection_07c358(&view->counters[index]);
        const unsigned start_frame = view->base_frames[index];
        additional_frames = current_frame != 0 && current_frame > start_frame
            ? current_frame - start_frame : 0;
    } else {
        cro_target_Battle_responder_000188(0, 0, 0, 0);
        additional_frames = 0;
    }
    return base_frame + additional_frames;
}

// CRO file offset 0x67e90. battle_enqueue_choice_event source with original operation scheduling.
extern "C" void battle_refine_067e90_captured(ChoiceEventQueue * incoming_queue, const unsigned char * incoming_event)
{
    ChoiceEventQueue * queue = incoming_queue;
    __schedule_barrier();
    const unsigned char * event = incoming_event;
    __schedule_barrier();

    ChoiceEventNode *sentinel = queue->sentinel;
    const unsigned capacity = queue->capacity;
    unsigned index = queue->next_index;
    ChoiceEventNode *node = 0;
    for (unsigned visited = 0; visited < capacity; ++visited) {
        if (!queue->nodes[index].occupied) {
            unsigned next = index + 1;
            queue->next_index = next;
            if (next >= capacity)
                next = 0;
            queue->next_index = next;
            node = &queue->nodes[index];
            break;
        }
        if (++index >= capacity)
            index = 0;
    }
    if (!node)
        cro_target_Battle_responder_000188(0, 0, 0, 0);
    node->occupied = 1;
    node->event = *event;
    node->previous = sentinel;
    node->next = sentinel->next;
    sentinel->next->previous = node;
    sentinel->next = node;
    ++queue->pending;
}
