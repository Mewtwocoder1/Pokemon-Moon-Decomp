#include "../../../Battle/presentation/scene_actions_armcc.cpp"

// CRO file offset 0x78500. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_append_action_listener_layout_staged_078500(ActionList * incoming_list, ActionListener *const * incoming_listener)
{
    ActionList * list = incoming_list;
    ActionListener *const * listener = incoming_listener;
    __schedule_barrier();

    const unsigned capacity = list->capacity;
    __schedule_barrier();
    ActionListNode *head = list->head;
    unsigned index = list->cursor;
    ActionListNode *selected = 0;
    if (capacity) {
        ActionListNode *pool = list->pool;
        unsigned visited = 0;
        const unsigned occupied_offset = 12;
        do {
            if (!field<Byte>(pool, occupied_offset + index * sizeof(ActionListNode))) {
                volatile unsigned *cursor = &list->cursor;
                *cursor = index + 1;
                selected = &pool[index];
                *cursor = index + 1 < capacity ? index + 1 : 0;
                break;
            }
            ++index;
            if (capacity <= index)
                index = 0;
            ++visited;
        } while (capacity > visited);
    }
    if (!selected)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    selected->occupied = 1;
    selected->listener = *listener;
    selected->next = head;
    selected->previous = head->previous;
    head->previous->next = selected;
    head->previous = selected;
    ++list->count;
}
