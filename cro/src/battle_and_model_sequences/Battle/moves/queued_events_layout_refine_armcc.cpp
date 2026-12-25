#include "../../../Battle/moves/queued_events_armcc.cpp"

// CRO file offset 0x95808. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_queue_motion_heading_layout_fields_095808(void *queue, void *heap, void *owner, const CommandVector *target,
    const CommandVector *origin, unsigned mode, MotionDuration duration, float delta)
{
    const float dx = target->x - origin->x;
    __schedule_barrier();
    const float dz = target->z - origin->z;
    __schedule_barrier();
    const float heading = cro_target_Battle_heading_000960(dx, dz) * -0.02454369328916072845458984375f;
    __schedule_barrier();
    MotionHeadingPayload *payload = cro_target_Battle_queueheading_000ed8(queue, cro_address_Battle_0959e0, 28, 48)->payload;
    payload->owner = owner;
    volatile unsigned *position = reinterpret_cast<volatile unsigned *>(&payload->origin);
    position[0] = field<unsigned>(origin, 0);
    position[1] = field<unsigned>(origin, 4);
    position[2] = field<unsigned>(origin, 8);
    payload->height = target->y;
    payload->horizontal_distance = __sqrtf(dx * dx + dz * dz);
    if (mode == 0) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959ec>(heap, heading, delta, duration);
    } else if (mode == 1) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959f0>(heap, heading, delta, duration);
    } else if (mode == 2) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959f4>(heap, heading, delta, duration);
    } else if (mode == 3) {
        payload->interpolator = make_heading_interpolator<cro_address_Battle_0959e8>(heap, heading, delta, duration);
    }
}

// CRO file offset 0x94f8c. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_queue_named_model_motion_layout_capture_094f8c(void * incoming_input, ModelCommandView * incoming_view, const ModelCommandRange * incoming_range)
{
    void * input = incoming_input;
    __schedule_barrier();
    ModelCommandView * view = incoming_view;
    __schedule_barrier();
    const ModelCommandRange * range = incoming_range;
    __schedule_barrier();
    const unsigned duration = range->end - range->start;
    const unsigned group = range->target_group;
    void *heap = view->methods->allocator(view);
    CommandVector position;
    clear_command_vector(position);
    NamedCommand name;
    unsigned selector;
    float scale;
    cro_target_Battle_readname_0011e8(input, name.name, 32, 1);
    cro_target_Battle_readword_0005b0(input, &selector, 1);
    cro_target_Battle_readvector_000ee8(input, &position, 1);
    cro_target_Battle_readfloat_000f18(input, &scale, 1);
    const NamedMotionVector motion = {position, scale};
    int count;
    void **targets = cro_target_Battle_listpositiontargets_06dc18(view->position_targets, group, &count);
    NamedMotionOrigin origin;
    for (int index = 0; index < count; ++index) {
        void *target = targets[index];
        if (duration) {
            cro_target_Battle_readmotionorigin_0011b8(&origin, target, name.name, selector);
            cro_target_Battle_queuenamedmotion_0010f0(view->position_controller, heap, target,
                name.name, selector, &origin, &motion, duration);
        } else {
            cro_target_Battle_setnamedmotion_0010e8(target, name.name, selector, &motion);
            __nop();
            __nop();
        }
    }
}
