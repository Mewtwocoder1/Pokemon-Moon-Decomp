#include "../../../Battle/moves/queued_events_armcc.cpp"

static __forceinline void clear_choice_setup_shared_zero(ChoiceSetupArguments &args, unsigned empty)
{
    args.primary = empty;
    args.identifier = empty;
    args.owner = reinterpret_cast<ChoiceSetupOwner *>(empty);
    args.model_category = empty;
    args.mode = empty;
    args.model_flag = empty;
    args.detail = empty;
    args.model_identifier = empty;
    args.context = reinterpret_cast<void *>(empty);
    args.status = empty;
    args.detail_flag = empty;
    args.detail_value = empty;
    args.category = empty;
    args.has_details = empty;
    args.slots[0].side = empty;
    args.slots[0].participant = reinterpret_cast<void *>(empty);
    args.slots[0].summary = reinterpret_cast<void *>(empty);
    args.slots[1].side = empty;
    args.slots[1].participant = reinterpret_cast<void *>(empty);
    args.slots[1].summary = reinterpret_cast<void *>(empty);
    args.slots[2].side = empty;
    args.slots[2].participant = reinterpret_cast<void *>(empty);
    args.slots[2].summary = reinterpret_cast<void *>(empty);
    args.slots[3].side = empty;
    args.slots[3].participant = reinterpret_cast<void *>(empty);
    args.slots[3].summary = reinterpret_cast<void *>(empty);
}

static __forceinline void clear_choice_setup_paired_links(ChoiceSetupArguments &args, unsigned empty)
{
    args.primary = empty;
    args.identifier = empty;
    args.owner = reinterpret_cast<ChoiceSetupOwner *>(empty);
    args.model_category = empty;
    args.mode = empty;
    args.model_flag = empty;
    args.detail = empty;
    args.model_identifier = empty;
    args.context = reinterpret_cast<void *>(empty);
    args.status = empty;
    args.detail_flag = empty;
    args.detail_value = empty;
    args.category = empty;
    args.has_details = empty;
    args.slots[0].side = empty;
    args.slots[0].participant = reinterpret_cast<void *>(empty);
    args.slots[0].summary = reinterpret_cast<void *>(empty);
    args.slots[1].side = empty;
    args.slots[1].participant = reinterpret_cast<void *>(empty);
    args.slots[1].summary = reinterpret_cast<void *>(empty);
    args.slots[2].side = empty;
    args.slots[2].participant = reinterpret_cast<void *>(empty);
    args.slots[2].summary = reinterpret_cast<void *>(empty);
    args.slots[3].side = empty;
    args.slots[3].participant = reinterpret_cast<void *>(empty);
    args.slots[3].summary = reinterpret_cast<void *>(empty);
}

// CRO file offset 0x93e88. Construct the choice view with its common initial record.
extern "C" void battle_construct_double_choice_shared_zero(ChoiceSetupOwner *owner, ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    if (!info)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!heap)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupLinks links = {info, context, heap};
    owner->links = links;
    ChoiceSetupModel *model = info->model;
    if (!model)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupArguments args;
    unsigned side = 0;
    __schedule_barrier();
    clear_choice_setup_shared_zero(args, side);
    cro_target_Battle_fillchoice_069510(owner, &args, request_context);
    args.mode = 1;
    ChoiceSetupList *list = model->first_side;
    if (list->count != (1 == 1 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 0;
        if (id != 0) {
            if (1 == 1 && id == 2)
                slot = 1;
            else
                cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    list = model->second_side;
    if (1 != 2 && list->count != (1 == 1 || 1 == 3 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    ChoiceSetupNode *second_node = list->sentinel->next;
    if (second_node != list->sentinel) side = 1;
    __schedule_barrier();
    for (ChoiceSetupNode *node = second_node; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 1;
        if (1 == 0) {
            if (id != 1)
                cro_target_Battle_invalid_0001b8(0, 0, 0);
            slot = 3;
        } else if (id == 1) {
            if (1 == 1 || 1 == 3)
                slot = 3;
        } else if (id == 3) {
            slot = 2;
        } else if (1 == 2 && id == 2) {
            slot = 3;
        } else {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    void *memory = cro_target_Battle_allocchoice_000210(0x474, heap->allocator);
    ChoiceSetupView *view = static_cast<ChoiceSetupView *>(memory);
    if (memory)
        view = cro_target_Battle_constructchoice_0680cc(memory, &args);
    __schedule_barrier();
    owner->view = view;
    if (!view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (1 == 1)
        owner->view->methods->activate(owner->view);
    ChoiceSetupAdapter *adapter = static_cast<ChoiceSetupAdapter *>(cro_target_Battle_allocchoice_000210(8, heap->allocator));
    if (adapter) {
        ChoiceSetupView *linked_view = owner->view;
        adapter->methods = &cro_address_Battle_0941cc;
        if (!linked_view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        ChoiceSetupAdapterMethods *const selected_methods = &cro_address_Battle_0941d0;
        __schedule_barrier();
        ChoiceSetupAdapter initialized = {selected_methods, linked_view};
        *adapter = initialized;
    }
    __schedule_barrier();
    owner->adapter = adapter;
    if (!adapter)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (1 != 1)
        owner->view->methods->activate(owner->view);
    cro_target_Battle_setchoice_067ff0(owner->view, 0, 0);
}

// CRO file offset 0x94394. Construct the choice view with its common initial record.
extern "C" void battle_construct_asymmetric_choice_shared_zero(ChoiceSetupOwner *owner, ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    if (!info)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!heap)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupLinks links = {info, context, heap};
    owner->links = links;
    ChoiceSetupModel *model = info->model;
    if (!model)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupArguments args;
    unsigned side = 0;
    __schedule_barrier();
    clear_choice_setup_shared_zero(args, side);
    cro_target_Battle_fillchoice_069510(owner, &args, request_context);
    args.mode = 2;
    ChoiceSetupList *list = model->first_side;
    if (list->count != (2 == 1 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 0;
        if (id != 0) {
            if (2 == 1 && id == 2)
                slot = 1;
            else
                cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    list = model->second_side;
    if (2 != 2 && list->count != (2 == 1 || 2 == 3 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    ChoiceSetupNode *second_node = list->sentinel->next;
    if (second_node != list->sentinel) side = 1;
    __schedule_barrier();
    for (ChoiceSetupNode *node = second_node; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 1;
        if (2 == 0) {
            if (id != 1)
                cro_target_Battle_invalid_0001b8(0, 0, 0);
            slot = 3;
        } else if (id == 1) {
            if (2 == 1 || 2 == 3)
                slot = 3;
        } else if (id == 3) {
            slot = 2;
        } else if (2 == 2 && id == 2) {
            slot = 3;
        } else {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    void *memory = cro_target_Battle_allocchoice_000210(0x474, heap->allocator);
    ChoiceSetupView *view = static_cast<ChoiceSetupView *>(memory);
    if (memory)
        view = cro_target_Battle_constructchoice_0680cc(memory, &args);
    __schedule_barrier();
    owner->view = view;
    if (!view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (2 == 1)
        owner->view->methods->activate(owner->view);
    ChoiceSetupAdapter *adapter = static_cast<ChoiceSetupAdapter *>(cro_target_Battle_allocchoice_000210(8, heap->allocator));
    if (adapter) {
        ChoiceSetupView *linked_view = owner->view;
        adapter->methods = &cro_address_Battle_0946a8;
        if (!linked_view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        ChoiceSetupAdapterMethods *const selected_methods = &cro_address_Battle_0946ac;
        __schedule_barrier();
        ChoiceSetupAdapter initialized = {selected_methods, linked_view};
        *adapter = initialized;
    }
    __schedule_barrier();
    owner->adapter = adapter;
    if (!adapter)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (2 != 1)
        owner->view->methods->activate(owner->view);
    cro_target_Battle_setchoice_067ff0(owner->view, 0, 0);
}

// CRO file offset 0x94764. Construct the choice view with its common initial record.
extern "C" void battle_construct_single_choice_shared_zero(ChoiceSetupOwner *owner, ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *heap, void *request_context)
{
    if (!info)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!heap)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupLinks links = {info, context, heap};
    owner->links = links;
    ChoiceSetupModel *model = info->model;
    if (!model)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupArguments args;
    unsigned side = 0;
    __schedule_barrier();
    clear_choice_setup_shared_zero(args, side);
    cro_target_Battle_fillchoice_069510(owner, &args, request_context);
    args.mode = 0;
    ChoiceSetupList *list = model->first_side;
    if (list->count != (0 == 1 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 0;
        if (id != 0) {
            if (0 == 1 && id == 2)
                slot = 1;
            else
                cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    list = model->second_side;
    if (0 != 2 && list->count != (0 == 1 || 0 == 3 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    ChoiceSetupNode *second_node = list->sentinel->next;
    if (second_node != list->sentinel) side = 1;
    __schedule_barrier();
    for (ChoiceSetupNode *node = second_node; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 1;
        if (0 == 0) {
            if (id != 1)
                cro_target_Battle_invalid_0001b8(0, 0, 0);
            slot = 3;
        } else if (id == 1) {
            if (0 == 1 || 0 == 3)
                slot = 3;
        } else if (id == 3) {
            slot = 2;
        } else if (0 == 2 && id == 2) {
            slot = 3;
        } else {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    void *memory = cro_target_Battle_allocchoice_000210(0x474, heap->allocator);
    ChoiceSetupView *view = static_cast<ChoiceSetupView *>(memory);
    if (memory)
        view = cro_target_Battle_constructchoice_0680cc(memory, &args);
    __schedule_barrier();
    owner->view = view;
    if (!view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (0 == 1)
        owner->view->methods->activate(owner->view);
    ChoiceSetupAdapter *adapter = static_cast<ChoiceSetupAdapter *>(cro_target_Battle_allocchoice_000210(8, heap->allocator));
    if (adapter) {
        ChoiceSetupView *linked_view = owner->view;
        adapter->methods = &cro_address_Battle_094a58;
        if (!linked_view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        ChoiceSetupAdapterMethods *const selected_methods = &cro_address_Battle_094a5c;
        __schedule_barrier();
        ChoiceSetupAdapter initialized = {selected_methods, linked_view};
        *adapter = initialized;
    }
    __schedule_barrier();
    owner->adapter = adapter;
    if (!adapter)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (0 != 1)
        owner->view->methods->activate(owner->view);
    cro_target_Battle_setchoice_067ff0(owner->view, 0, 0);
}

// CRO file offset 0x94394. Construct the choice view with its common initial record.
extern "C" void battle_construct_asymmetric_choice_paired_links(ChoiceSetupOwner *owner, ChoiceSetupInfo *info, void *context, ChoiceSetupHeap *volatile heap, void *request_context)
{
    if (!info)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!heap)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!context)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    struct ChoiceSetupPair { ChoiceSetupInfo *info; void *context; };
    ChoiceSetupPair links = {info, context};
    owner->links.heap = heap;
    *reinterpret_cast<ChoiceSetupPair *>(&owner->links) = links;
    ChoiceSetupModel *model = info->model;
    if (!model)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    ChoiceSetupArguments args;
    unsigned side = 0;
    __schedule_barrier();
    clear_choice_setup_paired_links(args, side);
    cro_target_Battle_fillchoice_069510(owner, &args, request_context);
    args.mode = 2;
    ChoiceSetupList *list = model->first_side;
    if (list->count != (2 == 1 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    for (ChoiceSetupNode *node = list->sentinel->next; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 0;
        if (id != 0) {
            if (2 == 1 && id == 2)
                slot = 1;
            else
                cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    list = model->second_side;
    if (2 != 2 && list->count != (2 == 1 || 2 == 3 ? 2u : 1u))
        cro_target_Battle_invalid_0001b8(0, 0, 0);
    ChoiceSetupNode *second_node = list->sentinel->next;
    if (second_node != list->sentinel) side = 1;
    __schedule_barrier();
    for (ChoiceSetupNode *node = second_node; node != list->sentinel; node = node->next) {
        const unsigned id = node->slot;
        unsigned slot = 1;
        if (2 == 0) {
            if (id != 1)
                cro_target_Battle_invalid_0001b8(0, 0, 0);
            slot = 3;
        } else if (id == 1) {
            if (2 == 1 || 2 == 3)
                slot = 3;
        } else if (id == 3) {
            slot = 2;
        } else if (2 == 2 && id == 2) {
            slot = 3;
        } else {
            cro_target_Battle_invalid_0001b8(0, 0, 0);
        }
        set_choice_setup_slot(owner, model, args.slots[slot], side, id);
    }
    void *memory = cro_target_Battle_allocchoice_000210(0x474, heap->allocator);
    ChoiceSetupView *view = static_cast<ChoiceSetupView *>(memory);
    if (memory)
        view = cro_target_Battle_constructchoice_0680cc(memory, &args);
    __schedule_barrier();
    owner->view = view;
    if (!view)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (2 == 1)
        owner->view->methods->activate(owner->view);
    ChoiceSetupAdapter *adapter = static_cast<ChoiceSetupAdapter *>(cro_target_Battle_allocchoice_000210(8, heap->allocator));
    if (adapter) {
        ChoiceSetupView *linked_view = owner->view;
        adapter->methods = &cro_address_Battle_0946a8;
        if (!linked_view)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        ChoiceSetupAdapterMethods *const selected_methods = &cro_address_Battle_0946ac;
        __schedule_barrier();
        ChoiceSetupAdapter initialized = {selected_methods, linked_view};
        *adapter = initialized;
    }
    __schedule_barrier();
    owner->adapter = adapter;
    if (!adapter)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (2 != 1)
        owner->view->methods->activate(owner->view);
    cro_target_Battle_setchoice_067ff0(owner->view, 0, 0);
}
