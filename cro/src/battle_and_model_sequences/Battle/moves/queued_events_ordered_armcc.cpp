#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_ordered_queue_camera_model_transition(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    QueuedModelMove move;
    CommandVector position, target;
    clear_command_vector(move.position);
    clear_command_vector(position);
    clear_command_vector(target);
    unsigned key, options;
    float extra;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readword_0005b0(input, &move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readvector_000ee8(input, &target, 1);
    cro_target_Battle_readfloat_000f18(input, &extra, 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[0], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[1], 1);
    cro_target_Battle_readword_0005b0(input, &move.parameters[2], 1);
    move.parameters[3] = 0;
    cro_target_Battle_readword_0005b0(input, &move.parameters[4], 1);
    cro_target_Battle_readbyte_000e80(input, &move.flags, 1);
    cro_target_Battle_readword_0005b0(input, &options, 1);
    move.slot = cro_target_Battle_resolvemodelslot_07b448(view, key, 0);
    move.comparison = cro_target_Battle_comparisonslot_06ae28(view, key);
    CommandVector resolved_position, resolved_target, rotation, scale;
    clear_command_vector(resolved_position);
    clear_command_vector(resolved_target);
    clear_command_vector(rotation);
    clear_command_vector(scale);
    move.position = position;
    cro_target_Battle_resolvecameramodel_073bb0(view, &move, &resolved_position, &rotation, &scale, true);
    move.position = target;
    cro_target_Battle_resolvecameramodel_073bb0(view, &move, &resolved_target, &rotation, &scale, true);
    if (move.parameters[0] != 100) {
        const float fraction = static_cast<int>(move.parameters[0]) * 0.01f;
        void *camera = field<void *>(view, 180);
        interpolate_command_vector(resolved_position, field<CommandVector>(camera, 60), fraction);
        interpolate_command_vector(resolved_target, field<CommandVector>(camera, 72), fraction);
    }
    if (duration) {
        void *heap = view->methods->allocator(view);
        cro_target_Battle_animatecamera_07647c(view->position_controller, heap, view, &resolved_position,
            &resolved_target, duration, static_cast<Byte>(options), extra, 0.0f);
    } else {
        cro_target_Battle_resetcamera_073b48(view);
        void *camera = field<void *>(view, 180);
        cro_target_Battle_lookcamera_07930c(camera, &resolved_position, &resolved_target);
        if (extra != 0.0f) {
            field<float>(field<void *>(view, 180), 96) = extra;
            field<Byte>(field<void *>(view, 180), 56) = 1;
        }
    }
}

extern "C" void battle_ordered_construct_double_choice_view(ChoiceSetupOwner *incoming_owner, ChoiceSetupInfo *incoming_info, void *incoming_context, ChoiceSetupHeap *incoming_heap, void *incoming_request_context)
{
    void *request_context = incoming_request_context;
    __schedule_barrier();
    ChoiceSetupHeap *heap = incoming_heap;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    ChoiceSetupInfo *info = incoming_info;
    __schedule_barrier();
    ChoiceSetupOwner *owner = incoming_owner;
    __schedule_barrier();

    construct_choice_setup<1, &cro_address_Battle_0941cc, &cro_address_Battle_0941d0>(
        owner, info, context, heap, request_context);
}

extern "C" void battle_ordered_position_queued_slot_models(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    CommandVector position;
    volatile CommandVector &initial = position;
    const unsigned duration = range->end - range->start;
    initial.x = 0.0f;
    initial.y = 0.0f;
    initial.z = 0.0f;
    unsigned slot_key;
    Byte relative, rotate, mirror;
    cro_target_Battle_readword_0005b0(input, &slot_key, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readbyte_000e80(input, &relative, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    void *const heap = view->methods->allocator(view);
    const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, 0);
    const unsigned comparison = cro_target_Battle_comparisonslot_06ae28(view, slot_key);
    if (mirror && cro_target_Battle_mirror_076348(view, slot, comparison))
        position.x = -position.x;
    int count = 1;
    if (slot_key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    const float heading_scale = 0.7111111283302307f;
    for (int index = 0; index < count; ++index) {
        CommandVector destination = position;
        const unsigned resolved = cro_target_Battle_resolvemodelslot_07b448(view, slot_key, index);
        SceneCommandModel *model = command_model(view, resolved);
        if (rotate) {
            const float heading = field<ModelHeadingQuery>(model->methods, 88)(model);
            const float x = destination.x;
            const float z = destination.z;
            float cosine, sine;
            cro_target_Battle_sincos_000868(&sine, &cosine, -heading * heading_scale);
            destination.x = x * cosine - z * sine;
            destination.z = x * sine + z * cosine;
        }
        if (relative) {
            const CommandVector *origin = model->methods->position(model);
            destination.x += origin->x;
            destination.y += origin->y;
            destination.z += origin->z;
        }
        if (duration) {
            const CommandVector *origin = model->methods->position(model);
            cro_target_Battle_moveobject_000f78(view->position_controller, heap, model, origin,
                &destination, duration, 0);
        } else {
            CommandVector immediate = destination;
            model->methods->set_position(model, &immediate);
        }
    }
}

extern "C" void battle_ordered_apply_queued_camera_anchor(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    CommandVector position, target;
    clear_command_vector(position);
    clear_command_vector(target);
    unsigned key;
    float roll;
    Byte mirror, rotate;
    unsigned easing;
    cro_target_Battle_readword_0005b0(input, &key, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readvector_000ee8(input, &target, 1);
    cro_target_Battle_readfloat_000f18(input, &roll, 1);
    cro_target_Battle_readbyte_000e80(input, &mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &rotate, 1);
    cro_target_Battle_readword_0005b0(input, &easing, 1);
    CommandVector anchor, orientation;
    clear_command_vector(anchor);
    clear_command_vector(orientation);
    cro_target_Battle_resolvecameraanchor_073f90(view, key, &anchor, &orientation);
    unsigned slot = reinterpret_cast<unsigned>(input);
    if (key == 0)
        slot = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
    else if (key == 1 || key == 2)
        slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    if (mirror && cro_target_Battle_mirror_076348(view, slot, slot)) {
        position.x = -position.x;
        target.x = -target.x;
    }
    if (rotate) {
        rotate_queued_camera_offset(position, orientation.y);
        rotate_queued_camera_offset(target, orientation.y);
    }
    position.x += anchor.x;
    position.y += anchor.y;
    position.z += anchor.z;
    target.x += anchor.x;
    target.y += anchor.y;
    target.z += anchor.z;
    if (duration) {
        void *heap = view->methods->allocator(view);
        cro_target_Battle_animatecamera_07647c(view->position_controller, heap, view, &position, &target,
            duration, static_cast<Byte>(easing), roll, 0.0f);
    } else {
        cro_target_Battle_resetcamera_073b48(view);
        void *camera = field<void *>(view, 180);
        cro_target_Battle_lookcamera_07930c(camera, &position, &target);
        if (roll != 0.0f) {
            field<float>(camera, 96) = roll;
            field<Byte>(camera, 56) = 1;
        }
    }
}

extern "C" void battle_ordered_select_queued_paired_camera(void *incoming_input, ModelCommandView *incoming_view)
{
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    struct CameraPairScratch {
        QueuedModelMove move;
        unsigned first, first_key, second_key;
        CommandVector position, scaling, rotation;
        float model_scale, other_scale;
        unsigned presets[3];
    } scratch;
    clear_command_vector(scratch.move.position);
    cro_target_Battle_readword_0005b0(input, &scratch.first, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[0], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[1], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.presets[2], 1);
    cro_target_Battle_readword_0005b0(input, &scratch.first_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.second_key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.method, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.move.position, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[1], 1);
    scratch.move.parameters[2] = 0;
    cro_target_Battle_readword_0005b0(input, &scratch.move.parameters[4], 1);
    scratch.move.parameters[3] = scratch.move.parameters[4];
    cro_target_Battle_readbyte_000e80(input, &scratch.move.flags, 1);
    unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.first_key, 0);
    unsigned partner = cro_target_Battle_resolvemodelslot_07b448(view, scratch.second_key, 0);
    SceneCommandModel *model = view->slots[slot];
    SceneCommandModel *other = view->slots[partner];
    unsigned preset = 1;
    if (cro_target_Battle_hasmodelpart_001168(field<void *>(model, 160), 3)) {
        if (!cro_target_Battle_hasmodelpart_001168(field<void *>(other, 160), 3))
            preset = 2;
    } else {
        if (cro_target_Battle_hasmodelpart_001168(field<void *>(other, 160), 3))
            preset = 0;
    }
    scratch.model_scale = cro_target_Battle_readadjustedscale_073a6c(model);
    scratch.other_scale = cro_target_Battle_readadjustedscale_073a6c(other);
    const float scale = scratch.model_scale > scratch.other_scale ? scratch.model_scale : scratch.other_scale;
    scratch.move.parameters[0] = 0;
    scratch.move.slot = slot;
    scratch.move.comparison = slot;
    scratch.presets[preset] = cro_target_Battle_resolvesecondarykey_07addc(view, scratch.presets[preset], 0);
    clear_command_vector(scratch.position);
    clear_command_vector(scratch.rotation);
    clear_command_vector(scratch.scaling);
    cro_target_Battle_resolvecameramodel_073bb0(view, &scratch.move, &scratch.position, &scratch.rotation, &scratch.scaling, true);
    void *primary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, scratch.first, 0);
    void *secondary = cro_target_Battle_camerapreset_000f20(field<void *>(view, 236), 87, scratch.presets[preset], 0);
    cro_target_Battle_setcamerapreset_0731c0(field<void *>(view, 180), primary, secondary, 0);
    volatile unsigned *destination = &field<unsigned>(field<void *>(view, 180), 116);
    destination[0] = field<unsigned>(&scratch.position, 0);
    destination[1] = field<unsigned>(&scratch.position, 4);
    destination[2] = field<unsigned>(&scratch.position, 8);
    if (scratch.move.parameters[1]) {
        void *camera = field<void *>(view, 180);
        field<Byte>(camera, 144) = cro_target_Battle_mirror_076348(view, scratch.move.slot, scratch.move.comparison);
    }
    void *camera = field<void *>(view, 180);
    field<float>(camera, 128) = scratch.rotation.y * -0.0174532942473888397216796875f;
    CommandVector final_scale = {scale, scale, scale};
    field<CommandVector>(field<void *>(view, 180), 132) = final_scale;
    cro_target_Battle_resetcamera_073b48(view);
}

extern "C" void battle_ordered_bind_queued_model_attachments(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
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

extern "C" void battle_ordered_construct_single_choice_view(ChoiceSetupOwner *incoming_owner, ChoiceSetupInfo *incoming_info, void *incoming_context, ChoiceSetupHeap *incoming_heap, void *incoming_request_context)
{
    void *request_context = incoming_request_context;
    __schedule_barrier();
    ChoiceSetupHeap *heap = incoming_heap;
    __schedule_barrier();
    void *context = incoming_context;
    __schedule_barrier();
    ChoiceSetupInfo *info = incoming_info;
    __schedule_barrier();
    ChoiceSetupOwner *owner = incoming_owner;
    __schedule_barrier();

    construct_choice_setup<0, &cro_address_Battle_094a58, &cro_address_Battle_094a5c>(
        owner, info, context, heap, request_context);
}

extern "C" void battle_ordered_queue_attachment_anchor_motion(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    struct AnchorMotionScratch {
        unsigned reserved_00;
        CommandVector position;
        unsigned reserved_14;
        int count;
        CameraAnchorRows rows;
        void *heap;
        unsigned reserved_50[2];
        unsigned parent_group;
        NamedCommand name;
        unsigned reserved_7c[4];
    } scratch;
    scratch.heap = view->methods->allocator(view);
    cro_target_Battle_readword_0005b0(input, &scratch.parent_group, 1);
    cro_target_Battle_readname_0011e8(input, scratch.name.name, 32, 1);
    AttachmentTarget **attachments = cro_target_Battle_listattachmenttargets_06c8f0(field<void *>(view, 344), group, &scratch.count);
    void **parents = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, scratch.parent_group, &scratch.count);
    for (int index = 0; index < scratch.count; ++index) {
        void *parent = parents[index];
        AttachmentTarget *attachment = attachments[index];
        clear_command_vector(scratch.position);
        typedef const CameraAnchorMatrix *(*Query)(void *, const char *);
        const CameraAnchorMatrix *matrix = field<Query>(field<void *>(parent, 0), 184)(parent, scratch.name.name);
        if (matrix) {
            CameraAnchorRows *destination = cro_target_Battle_initcamerarows_000238(&scratch.rows, cro_address_Battle_097538, 16, 3);
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(destination);
            const unsigned *source = reinterpret_cast<const unsigned *>(&matrix->transform);
            copy[0] = source[0];
            copy[1] = source[1];
            copy[2] = source[2];
            copy[3] = source[3];
            __schedule_barrier();
            copy[4] = source[4];
            copy[5] = source[5];
            copy[6] = source[6];
            copy[7] = source[7];
            __schedule_barrier();
            copy[8] = source[8];
            copy[9] = source[9];
            copy[10] = source[10];
            copy[11] = source[11];
            struct AnchorWords { unsigned x, y, z; };
            AnchorWords anchor = {field<unsigned>(&scratch.rows, 12), field<unsigned>(&scratch.rows, 28), field<unsigned>(&scratch.rows, 44)};
            *reinterpret_cast<AnchorWords *>(&scratch.position) = anchor;
        } else {
            const CommandVector *anchor = command_vector_query(parent, 12)(parent);
            volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&scratch.position);
            copy[0] = field<unsigned>(anchor, 0);
            copy[1] = field<unsigned>(anchor, 4);
            copy[2] = field<unsigned>(anchor, 8);
        }
        const CommandVector *current = command_vector_query(attachment, 12)(attachment);
        cro_target_Battle_moveattachmentposition_000f78(view->position_controller, scratch.heap, attachment,
            current, &scratch.position, duration, 0);
    }
}

extern "C" void battle_ordered_apply_queued_model_position(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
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

extern "C" void battle_ordered_queue_model_anchor_rotation(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    const ModelCommandRange *range = incoming_range;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    const unsigned duration = range->end - range->start;
    struct RotationScratch {
        float cosine, sine;
        CommandVector offset, anchor;
        unsigned anchor_key;
        void *heap;
        unsigned reserved_2c;
        float heading;
        unsigned key;
        unsigned reserved_38;
        CommandVector target, orientation;
        unsigned reserved_54;
        Byte rotate;
        Byte reserved_59[3];
        Byte mirror;
        Byte reserved_5d[3];
        CommandVector initial;
    } scratch;
    clear_command_vector(scratch.offset);
    cro_target_Battle_readword_0005b0(input, &scratch.key, 1);
    cro_target_Battle_readword_0005b0(input, &scratch.anchor_key, 1);
    cro_target_Battle_readvector_000ee8(input, &scratch.offset, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.mirror, 1);
    cro_target_Battle_readbyte_000e80(input, &scratch.rotate, 1);
    cro_target_Battle_readfloat_000f18(input, &scratch.heading, 1);
    scratch.heap = view->methods->allocator(view);
    int count = 1;
    if (scratch.key == 1)
        count = cro_target_Battle_modelslotcount_070790(view, 1);
    clear_command_vector(scratch.anchor);
    clear_command_vector(scratch.orientation);
    cro_target_Battle_resolvecameraanchor_073f90(view, scratch.anchor_key, &scratch.anchor, &scratch.orientation);
    unsigned anchor_slot = reinterpret_cast<unsigned>(input);
    if (scratch.anchor_key == 0) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 0, 0);
        __nop();
    } else if (scratch.anchor_key == 1 || scratch.anchor_key == 2) {
        anchor_slot = cro_target_Battle_resolvemodelslot_07b448(view, 1, 0);
    }
    if (scratch.mirror && cro_target_Battle_mirror_076348(view, anchor_slot, anchor_slot)) {
        scratch.offset.x = -scratch.offset.x;
    }
    if (scratch.rotate) {
        const float x = scratch.offset.x, z = scratch.offset.z;
        const float angle = -(0.7111111283302307f * scratch.orientation.y);
        cro_target_Battle_sincos_000868(&scratch.sine, &scratch.cosine, angle);
        scratch.offset.x = x * scratch.cosine - z * scratch.sine;
        scratch.offset.z = x * scratch.sine + z * scratch.cosine;
    }
    scratch.anchor.x += scratch.offset.x;
    scratch.anchor.y += scratch.offset.y;
    scratch.anchor.z += scratch.offset.z;
    const unsigned positive_half_turn = 0x43340000u;
    const unsigned negative_half_turn = positive_half_turn | (positive_half_turn << 13);
    for (int index = 0; index < count; ++index) {
        const unsigned slot = cro_target_Battle_resolvemodelslot_07b448(view, scratch.key, index);
        SceneCommandModel *model = view->slots[slot];
        clear_command_vector(scratch.target);
        typedef const CommandVector *(*Query)(SceneCommandModel *);
        const CommandVector *rotation = field<Query>(model->methods, 84)(model);
        volatile unsigned *initial = reinterpret_cast<volatile unsigned *>(&scratch.initial);
        initial[0] = field<unsigned>(rotation, 0);
        initial[1] = field<unsigned>(rotation, 4);
        initial[2] = field<unsigned>(rotation, 8);
        const CommandVector *position = model->methods->position(model);
        cro_target_Battle_resolvemodelangles_074a8c(view, position, &scratch.anchor, &scratch.target, 0);
        scratch.target.y += scratch.heading;
        union RotationDifference {
            float value;
            int signed_bits;
            unsigned unsigned_bits;
        } delta = {scratch.target.y - scratch.initial.y};
        if (delta.signed_bits > static_cast<int>(positive_half_turn))
            scratch.target.y -= 360.0f;
        delta.value = scratch.target.y - scratch.initial.y;
        if (delta.unsigned_bits > negative_half_turn)
            scratch.target.y += 360.0f;
        if (duration) {
            cro_target_Battle_animatequeuedrotation_000f28(view->position_controller, scratch.heap, model,
                &scratch.initial, &scratch.target, duration, 0);
        } else {
            typedef void (*Setter)(SceneCommandModel *, const CommandVector *);
            field<Setter>(model->methods, 96)(model, &scratch.target);
        }
    }
}
