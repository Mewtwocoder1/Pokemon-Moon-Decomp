#include "../../../Battle/moves/queued_events_armcc.cpp"

extern "C" void battle_capture_position_queued_slot_models(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange *range = incoming_range;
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

extern "C" void battle_capture_queue_attachment_anchor_motion(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange *range = incoming_range;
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

extern "C" void battle_capture_queue_model_anchor_rotation(void *incoming_input, ModelCommandView *incoming_view, const ModelCommandRange *incoming_range)
{
    void *input = incoming_input;
    __schedule_barrier();
    ModelCommandView *view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange *range = incoming_range;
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

extern "C" void battle_capture_read_queued_notification(void *incoming_state, Byte *incoming_kind, Half *incoming_sequence, Byte *incoming_mode)
{
    void *state = incoming_state;
    __schedule_barrier();
    Byte *kind = incoming_kind;
    __schedule_barrier();
    Half *sequence = incoming_sequence;
    __schedule_barrier();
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

extern "C" void battle_capture_reverse_calculate_queued_power(const QueuedPowerInput *incoming_input, QueuedPowerResult *incoming_result)
{
    QueuedPowerResult *result = incoming_result;
    __schedule_barrier();
    const QueuedPowerInput *input = incoming_input;
    __schedule_barrier();

    result->value = 0;
    result->adjusted = 0;
    result->reduced = 0;
    if (!input->full && !input->half)
        return;
    unsigned power = (input->first * input->multiplier) / 5;
    if (!power)
        power = 1;
    if (input->full) {
        result->value = power;
    } else if (input->half) {
        power /= 2;
        if (!power)
            power = 1;
        result->value = power;
        result->reduced = 1;
    }
    const float first = static_cast<unsigned short>(input->first);
    const float second = static_cast<unsigned short>(input->second);
    const float numerator = 10.0f + first * 2.0f;
    const float denominator = first + second + 10.0f;
    float factor = (numerator * numerator * __sqrtf(numerator)) /
        (denominator * denominator * __sqrtf(denominator));
    result->value = static_cast<unsigned>(1.0f + static_cast<float>(result->value) * factor);
    if (!input->unscaled) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value,
            input->attacker == input->defender ? 6144 : 6963);
        result->adjusted = 1;
    }
    if (input->boost) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 6144);
        result->adjusted = 1;
    }
    if (input->reduce) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 4915);
        result->adjusted = 1;
    }
    if (input->level >= 50) {
        result->value = cro_target_Battle_roundfixed_082d6c(result->value, 4915);
        result->adjusted = 1;
    }
}
