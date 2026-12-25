#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_schedule_construct_single_choice_view(ChoiceSetupOwner *incoming_owner, ChoiceSetupInfo *incoming_info, void *incoming_context, ChoiceSetupHeap *incoming_heap, void *incoming_request_context)
{
    void *request_context = incoming_request_context;
    void *context = incoming_context;
    ChoiceSetupHeap *heap = incoming_heap;
    ChoiceSetupOwner *owner = incoming_owner;
    ChoiceSetupInfo *info = incoming_info;
    __schedule_barrier();

    construct_choice_setup<0, &cro_address_Battle_094a58, &cro_address_Battle_094a5c>(
        owner, info, context, heap, request_context);
}

extern "C" void battle_sequence_body_position_queued_secondary_model(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned group = range->target_group;
    __schedule_barrier();
    const unsigned duration = range->end - range->start;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    Byte relative;
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    void *const heap = view->methods->allocator(view);
    SceneCommandModel *model = field<SceneCommandModel *>(view, 272 + group * sizeof(void *));
    if (relative) {
        const CommandVector *origin = model->methods->position(model);
        position.x += origin->x;
        position.y += origin->y;
        position.z += origin->z;
    }
    if (duration) {
        const CommandVector *origin = model->methods->position(model);
        cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, origin,
            &position, duration, 0);
    } else {
        CommandVector immediate = position;
        model->methods->set_position(model, &immediate);
    }
}

extern "C" void battle_sequence_body_set_queued_model_transform(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned group = range->target_group;
    __schedule_barrier();
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned property;
    float start, end;
    cro_target_Battle_readword_0005b0(input, &property, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readfloat_000f18(input, &start, 1);
    cro_target_Battle_readfloat_000f18(input, &end, 1);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        SceneCommandModel *model = models[index];
        model->transform_enabled = 1;
        model->transform_property = property;
        model->translation = position;
        model->transform_start = start;
        model->transform_end = end;
    }
}

extern "C" void battle_sequence_body_queue_group_position(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    __schedule_barrier();
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned mode;
    Byte relative, rotate;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, models[index], duration, mode, &position,
            static_cast<signed char>(rotate), static_cast<signed char>(relative));
}

extern "C" void battle_sequence_body_position_queued_choice_models(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    __schedule_barrier();
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned mode;
    Byte first, second;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &first, 1);
    cro_target_Battle_readbyte_000e80(input, &second, 1);
    int count;
    void **models = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, models[index], duration, mode, &position,
            static_cast<signed char>(second), static_cast<signed char>(first));
}

extern "C" void battle_schedule_bind_queued_model_resource(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    __schedule_barrier();

    const unsigned group = range->target_group;
    unsigned key;
    NamedCommand command;
    unsigned slot;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    key = cro_target_Battle_resolvemodelkey_07b3f8(view, key, 0);
    void *resource = cro_target_Battle_readmodelresource_001240(field<void *>(view, 236), 87, key, 0);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *model = targets[index];
        void *model_resource = cro_target_Battle_getmodelresource_000998(model);
        __nop();
        const int entry = cro_target_Battle_findmodelentry_001248(model_resource, command.name);
        if (entry == -1) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            continue;
        }
        void *parts = cro_target_Battle_getmodelparts_000ed0(model);
        Byte *part = field<Byte *>(parts, 232) + entry * 688;
        if (slot >= 3)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        field<void *>(part, 60 + slot * 4) = resource;
    }
}

extern "C" void battle_sequence_body_bind_queued_model_resource(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned group = range->target_group;
    __schedule_barrier();
    unsigned key;
    NamedCommand command;
    unsigned slot;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    key = cro_target_Battle_resolvemodelkey_07b3f8(view, key, 0);
    void *resource = cro_target_Battle_readmodelresource_001240(field<void *>(view, 236), 87, key, 0);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *model = targets[index];
        void *model_resource = cro_target_Battle_getmodelresource_000998(model);
        __nop();
        const int entry = cro_target_Battle_findmodelentry_001248(model_resource, command.name);
        if (entry == -1) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            continue;
        }
        void *parts = cro_target_Battle_getmodelparts_000ed0(model);
        Byte *part = field<Byte *>(parts, 232) + entry * 688;
        if (slot >= 3)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        field<void *>(part, 60 + slot * 4) = resource;
    }
}

extern "C" void battle_sequence_body_queue_position_level(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    __schedule_barrier();
    const unsigned group = range->target_group;
    float level;
    cro_target_Battle_readfloat_000f18(input, &level, 1);
    void *heap = view->methods->allocator(view);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionlevel_067f74(view->position_controller, heap, view, targets[index], duration, level);
}

extern "C" void battle_sequence_body_queue_attachment_position_level(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    __schedule_barrier();
    const unsigned group = range->target_group;
    float level;
    cro_target_Battle_readfloat_000f18(input, &level, 1);
    void *heap = view->methods->allocator(view);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionlevel_067f74(view->position_controller, heap, view, targets[index], duration, level);
}

extern "C" void battle_schedule_bind_queued_paired_model_resource(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    __schedule_barrier();

    const unsigned group = range->target_group;
    unsigned key, variant, slot;
    NamedCommand command;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &variant, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &slot, 1);
    key = cro_target_Battle_resolvepairedresource_07b22c(view, key, variant);
    void *resource = cro_target_Battle_readmodelresource_001240(field<void *>(view, 236), 87, key, 0);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *model = targets[index];
        void *model_resource = cro_target_Battle_getmodelresource_000998(model);
        __nop();
        int entry = cro_target_Battle_findmodelentry_001248(model_resource, command.name);
        if (entry != -1) {
            void *parts = cro_target_Battle_getmodelparts_000ed0(model);
            Byte *part = field<Byte *>(parts, 232) + entry * 688;
            if (slot >= 3)
                cro_target_Battle_assert_000188(0, 0, 0, 0);
            field<void *>(part, 60 + slot * 4) = resource;
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    }
}

extern "C" void battle_sequence_queue_attachment_group_position(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    CommandVector position;
    clear_command_vector(position);
    unsigned mode;
    signed char relative, rotate;
    cro_target_Battle_readword_0005b0(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&relative), 1);
    cro_target_Battle_readbyte_000e80(input, reinterpret_cast<Byte *>(&rotate), 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index)
        cro_target_Battle_positionchoice_0696bc(view, targets[index], duration, mode, &position, rotate, relative);
}

extern "C" void battle_sequence_update_queued_tracking_target(CameraTaskHandle *incoming_handle, CameraTrackingTask *incoming_task)
{
    CameraTaskHandle *handle = incoming_handle;
    __schedule_barrier();
    CameraTrackingTask *task = incoming_task;
    __schedule_barrier();

    update_queued_camera_tracking<false>(handle, task);
}

extern "C" void battle_sequence_update_queued_tracking_origin(CameraTaskHandle *incoming_handle, CameraTrackingTask *incoming_task)
{
    CameraTaskHandle *handle = incoming_handle;
    __schedule_barrier();
    CameraTrackingTask *task = incoming_task;
    __schedule_barrier();

    update_queued_camera_tracking<true>(handle, task);
}

extern "C" void battle_sequence_set_queued_model_state(void *incoming_input, ModelCommandView *incoming_view)
{
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    unsigned key, enabled;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &enabled, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const Byte *state = reinterpret_cast<const Byte *>(view) + 512;
    __schedule_barrier();
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        if (enabled) {
            cro_target_Battle_setmodelstate_06d254(model, field<signed char>(state, 212));
            __nop();
            __nop();
        } else {
            __nop();
            cro_target_Battle_clearmodelstate_04686c(model);
        }
    }
}

extern "C" void battle_sequence_queue_indexed_model_move(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    clear_command_vector(move.position);
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    move.parameters[1] = 0;
    move.parameters[2] = 0;
    move.parameters[3] = 0;
    move.parameters[4] = 0;
    move.flags = 0;
    move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, 0);
    move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
    cro_target_Battle_modelmove_074128(view, field<void *>(view, 272 + 4*group), duration, &move);
}

extern "C" void battle_evaluate_if_queue_paired_model_move(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    struct PairedMoveScratch {
        unsigned reserved_00[2];
        unsigned reference_key, target_key;
        QueuedModelMove move;
        unsigned reserved_3c[4];
    } scratch;
    clear_command_vector(scratch.move.position);
    cro_target_Battle_readword_0005b0(input, &scratch.target_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.reference_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.move.position, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[1], 1);
    scratch.move.parameters[2] = 0;
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.move.flags, 1);
    int count = 1;
    const bool condition = (scratch.reference_key == 1);
    __schedule_barrier();
    if (condition)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        scratch.move.slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.reference_key, index);
        scratch.move.comparison = cro_target_Battle_comparisonslot_06ae28(view, scratch.reference_key);
        unsigned target = cro_target_Battle_resolvemodelslot_07b448(view, scratch.target_key, index);
        cro_target_Battle_modelmove_074128(view, view->slots[target], duration, &scratch.move);
    }
}
