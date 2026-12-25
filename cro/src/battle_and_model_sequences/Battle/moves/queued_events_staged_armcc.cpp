#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_stage_bind_queued_model_attachments(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned group = range->target_group;
    CommandVector translation, rotation;
    volatile CommandVector &initial_translation = translation;
    volatile CommandVector &initial_rotation = rotation;
    initial_translation.x = 0.0f;
    initial_translation.y = 0.0f;
    initial_translation.z = 0.0f;
    initial_rotation.x = 0.0f;
    initial_rotation.y = 0.0f;
    initial_rotation.z = 0.0f;
    unsigned parent_group;
    NamedCommand command;
    Byte type, first, second;
    cro_target_Battle_readword_0005b0(input, &parent_group, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readbyte_000e80(input, &type, 1);
    cro_target_Battle_readbyte_000e80(input, &first, 1);
    cro_target_Battle_readbyte_000e80(input, &second, 1);
    cro_target_Battle_readvector_000ee8(input, &translation, 1);
    cro_target_Battle_readvector_000ee8(input, &rotation, 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    if (parent_group == ~0u) {
        for (int index = 0; index < count; ++index) {
            AttachmentTarget *target = targets[index];
            target->methods->bind(target, 0, 0, 0, 0, 0);
        }
        return;
    }
    int parent_count = 0;
    void **parents = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, parent_group, &parent_count);
    if (count != parent_count) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    for (int index = 0; index < count; ++index) {
        AttachmentTarget *target = targets[index];
        void *parent = parents[index];
        target->methods->bind(target, parent, command.name, static_cast<signed char>(type),
            static_cast<signed char>(first), static_cast<signed char>(second));
        CommandVector value = translation;
        target->methods->translate(target, &value);
        value = rotation;
        target->methods->rotate(target, &value);
        cro_target_Battle_registerattachment_000a50(field<void *>(view, 220), target);
        cro_target_Battle_setattachmentlayer_000800(field<void *>(view, 220), target, field<unsigned>(parent, 136) + 1);
    }
}

extern "C" void battle_stage_queue_model_move(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    QueuedModelMove move;
    volatile CommandVector &initial = move.position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned key;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &move.position, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        void *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

extern "C" void battle_stage_queue_group_model_move(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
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
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    SceneCommandModel **targets = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        SceneCommandModel *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

extern "C" void battle_stage_queue_attachment_group_move(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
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
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[3], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    for (int index = 0; index < count; ++index) {
        AttachmentTarget *target = targets[index];
        move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
        cro_target_Battle_modelmove_074128(view, target, duration, &move);
    }
}

extern "C" void battle_stage_set_queued_model_relative_offset(void *incoming_input, ModelCommandView *incoming_view)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    __schedule_barrier();

    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned key;
    Byte mode;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readbyte_000e80(input, &mode, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const float angle_scale = 40.743663787841796875f;
    for (int index = 0; index < count; ++index) {
        unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        field<Byte>(model, 241) = mode;
        const float angle = field<ModelHeadingQuery>(model->methods, 88)(model) * angle_scale;
        const float x = position.x, z = position.z;
        float sine, cosine;
        cro_target_Battle_sincos_000868(&cosine, &sine, angle);
        position.x = x * sine - z * cosine;
        position.z = x * cosine + z * sine;
        volatile CommandVector &destination = field<CommandVector>(model, 244);
        destination.x = position.x;
        destination.y = position.y;
        destination.z = position.z;
    }
}

extern "C" void battle_stage_read_queued_notification(void *incoming_state, Byte *incoming_kind, Half *incoming_sequence, Byte *incoming_mode)
{
    Byte *kind = incoming_kind;
    void *state = incoming_state;
    Half *sequence = incoming_sequence;
    Byte *mode = incoming_mode;
    __schedule_barrier();

    const Byte *const flag = static_cast<const Byte *>(state) + 12035;
    __schedule_barrier();
    const unsigned flags = *flag;
    if (flags & 0xf0) {
        if (cro_target_Battle_sharednotificationready_0aa450()) {
            void *shared;
            cro_target_Battle_getsharednotification_0608c0(&shared);
            *kind = cro_target_Battle_sharednotificationkind_0964c8(shared);
            *sequence = field<Half>(shared, 0);
            *mode = cro_target_Battle_sharednotificationmode_0964d4(shared);
        } else {
            *kind = 0;
            *sequence = 0;
            *mode = 42;
        }
    } else if (flags & 15) {
        *kind = 0;
        *sequence = 0;
        *mode = 42;
    } else {
        EventNotification *entry = static_cast<EventNotification *>(state);
        *kind = cro_target_Battle_notificationkind_091c28(entry);
        *sequence = entry->sequence;
        *mode = cro_target_Battle_notificationmode_091c1c(entry);
    }
}

extern "C" void battle_stage_queue_model_group_resource(void *incoming_input, ModelCommandView *incoming_view)
{
    void *input = incoming_input;
    ModelCommandView *view = incoming_view;
    __schedule_barrier();

    unsigned key, resources[4], enabled, channel;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &resources[0], 1);
    cro_target_Battle_readword_0005b0(input, &resources[1], 1);
    cro_target_Battle_readword_0005b0(input, &resources[2], 1);
    cro_target_Battle_readword_0005b0(input, &resources[3], 1);
    cro_target_Battle_readword_0005b0(input, &enabled, 1);
    cro_target_Battle_readword_0005b0(input, &channel, 1);
    if (static_cast<int>(channel) >= 2)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    int count = 1;
    if (key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, key, index);
        SceneCommandModel *model = view->slots[slot];
        unsigned group = cro_target_Battle_modelanimationgroup_07b420(model);
        void *handle = cro_target_Battle_lookupmodelresource_001928(field<void *>(view, 236), 87, resources[group], 0);
        if (channel && !cro_target_Battle_modelready_001930(field<void *>(model, 160), 0)) {
            __nop();
            return;
        }
        cro_target_Battle_applymodelresource_001708(model, handle, channel);
        if (enabled) {
            cro_target_Battle_enablemodelresource_0009a0(model, 1, channel);
            __nop();
            __nop();
        } else {
            cro_target_Battle_enablemodelresource_0009a0(model, 0, channel);
        }
    }
}

extern "C" void battle_stage_bind_queued_paired_model_resource(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    const ModelCommandRange *range = incoming_range;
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

extern "C" void battle_stage_set_queued_action_relative_offset(void *incoming_input, ModelCommandView *incoming_view)
{
    ModelCommandView *view = incoming_view;
    void *input = incoming_input;
    __schedule_barrier();

    struct RelativeOffsetScratch {
        unsigned reserved_00[3];
        unsigned key;
        float cosine, sine;
        CommandVector position;
        Byte mode;
        Byte reserved_25[7];
    } scratch;
    clear_command_vector(scratch.position);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mode, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.position, 1);
    QueuedActionModel *model = cro_target_Battle_getactionmodel_0769b0(view, scratch.key);
    field<Byte>(model, 816) = scratch.mode;
    typedef float (*Heading)(QueuedActionModel *);
    const float angle = field<Heading>(model->methods, 88)(model) * 40.743663787841796875f;
    const float x = scratch.position.x, z = scratch.position.z;
    cro_target_Battle_sincos_000868(&scratch.cosine, &scratch.sine, angle);
    scratch.position.z = x * scratch.cosine + z * scratch.sine;
    field<float>(model, 820) = x * scratch.sine - z * scratch.cosine;
    field<unsigned>(model, 824) = field<unsigned>(&scratch.position, 4);
    field<unsigned>(model, 828) = field<unsigned>(&scratch.position, 8);
}

extern "C" void battle_schedule_bind_queued_model_attachments(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned group = range->target_group;
    __schedule_barrier();
    CommandVector translation, rotation;
    volatile CommandVector &initial_translation = translation;
    volatile CommandVector &initial_rotation = rotation;
    initial_translation.x = 0.0f;
    initial_translation.y = 0.0f;
    initial_translation.z = 0.0f;
    initial_rotation.x = 0.0f;
    initial_rotation.y = 0.0f;
    initial_rotation.z = 0.0f;
    unsigned parent_group;
    NamedCommand command;
    Byte type, first, second;
    cro_target_Battle_readword_0005b0(input, &parent_group, 1);
    cro_target_Battle_readname_0011e8(input, command.name, 32, 1);
    cro_target_Battle_readbyte_000e80(input, &type, 1);
    cro_target_Battle_readbyte_000e80(input, &first, 1);
    cro_target_Battle_readbyte_000e80(input, &second, 1);
    cro_target_Battle_readvector_000ee8(input, &translation, 1);
    cro_target_Battle_readvector_000ee8(input, &rotation, 1);
    int count;
    AttachmentTarget **targets = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &count);
    if (parent_group == ~0u) {
        for (int index = 0; index < count; ++index) {
            AttachmentTarget *target = targets[index];
            target->methods->bind(target, 0, 0, 0, 0, 0);
        }
        return;
    }
    int parent_count = 0;
    void **parents = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, parent_group, &parent_count);
    if (count != parent_count) {
        cro_target_Battle_assert_000188(0, 0, 0, 0);
        return;
    }
    for (int index = 0; index < count; ++index) {
        AttachmentTarget *target = targets[index];
        void *parent = parents[index];
        target->methods->bind(target, parent, command.name, static_cast<signed char>(type),
            static_cast<signed char>(first), static_cast<signed char>(second));
        CommandVector value = translation;
        target->methods->translate(target, &value);
        value = rotation;
        target->methods->rotate(target, &value);
        cro_target_Battle_registerattachment_000a50(field<void *>(view, 220), target);
        cro_target_Battle_setattachmentlayer_000800(field<void *>(view, 220), target, field<unsigned>(parent, 136) + 1);
    }
}

extern "C" void battle_schedule_apply_queued_model_position(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
    const unsigned duration = range->end - range->start;
    __schedule_barrier();
    const unsigned group = range->target_group;
    CommandVector position;
    volatile CommandVector &initial = position;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    Byte relative;
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    void *const heap = view->methods->allocator(view);
    int count;
    SceneCommandModel **models = cro_target_Battle_listmodels_06c9e4(view->model_targets, group, &count);
    for (int index = 0; index < count; ++index) {
        CommandVector destination = position;
        SceneCommandModel *model = models[index];
        if (relative) {
            const CommandVector *current = model->methods->position(model);
            destination.x += current->x;
            destination.y += current->y;
            destination.z += current->z;
        }
        if (duration) {
            const CommandVector *current = model->methods->position(model);
            cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, current,
                &destination, duration, 0);
        } else {
            CommandVector immediate = destination;
            model->methods->set_position(model, &immediate);
        }
    }
}

extern "C" void battle_schedule_position_queued_secondary_model(void *input, ModelCommandView *view, const ModelCommandRange *range)
{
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
