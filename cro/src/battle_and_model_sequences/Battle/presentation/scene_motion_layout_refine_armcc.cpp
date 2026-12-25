#include "../../../Battle/presentation/scene_motion_armcc.cpp"

// CRO file offset 0x7647c. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_queue_scene_motion_layout_staged_07647c(void * incoming_manager, void * incoming_heap, SceneMotionOwner * incoming_owner, const MotionVector * incoming_position, const MotionVector * incoming_rotation, unsigned incoming_frames, unsigned incoming_mode, float incoming_scale, float incoming_heading)
{
    void * heap = incoming_heap;
    SceneMotionOwner * owner = incoming_owner;
    const MotionVector * position = incoming_position;
    void * manager = incoming_manager;
    const MotionVector * rotation = incoming_rotation;
    unsigned frames = incoming_frames;
    unsigned mode = incoming_mode;
    float scale = incoming_scale;
    float heading = incoming_heading;
    __schedule_barrier();

    SceneMotionPayload *payload = cro_target_Battle_queue_000ed8(
        manager, cro_address_Battle_07687c, sizeof(SceneMotionPayload), 48)->payload;
    __schedule_barrier();
    payload->owner = owner;
    MotionVector initial_position, initial_rotation;
    const volatile float *heading_parameter = &heading;
    read_motion_vector(&initial_position, &owner->transform->position);
    read_motion_vector(&initial_rotation, &owner->transform->rotation);
    const float initial_scale = owner->transform->scale;
    if (scale == 0.0f)
        scale = initial_scale;
    switch (mode) {
    case 0: {
        SceneMotion *motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
        if (motion)
            motion = cro_target_Battle_constructmotion_06fef8(motion, &initial_position, position, frames, heap);
        payload->position = motion;
        motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
        if (motion)
            motion = cro_target_Battle_constructmotion_06fef8(motion, &initial_rotation, rotation, frames, heap);
        payload->rotation = motion;
        break;
    }
    case 1:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_rotation, rotation, frames);
        break;
    case 2:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_rotation, rotation, frames);
        break;
    case 3:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_rotation, rotation, frames);
        break;
    }
    SceneMotionAxis *axis = static_cast<SceneMotionAxis *>(cro_target_Battle_allocate_000210(sizeof(SceneMotionAxis), heap));
    if (axis) {
        volatile SceneMotionAxis *fields = axis;
        fields->start = initial_scale;
        fields->current = initial_scale;
        fields->target = scale;
        fields->duration = frames;
        fields->elapsed = 0;
        fields->complete = 0;
        fields->methods = cro_address_Battle_076888;
    }
    payload->scale = axis;
    scale = wrap_motion_heading(owner->transform->heading, *heading_parameter);
    axis = static_cast<SceneMotionAxis *>(cro_target_Battle_allocate_000210(sizeof(SceneMotionAxis), heap));
    if (axis) {
        volatile SceneMotionAxis *fields = axis;
        fields->methods = cro_address_Battle_076884;
        fields->start = scale;
        fields->current = scale;
        fields->target = *heading_parameter;
        fields->duration = frames;
        fields->elapsed = 0;
        fields->complete = 0;
        fields->methods = cro_address_Battle_076888;
    }
    payload->heading = axis;
}

// CRO file offset 0x77e28. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_reset_scene_transform_layout_fields_077e28(SceneMotionOwner *owner, unsigned frames)
{
    MotionVector position, rotation;
    __schedule_barrier();
    volatile MotionVector *initial = &position;
    __schedule_barrier();
    initial->x = 0.0f;
    __schedule_barrier();
    initial->y = 0.0f;
    initial->z = 0.0f;
    initial = &rotation;
    initial->x = 0.0f;
    initial->y = 0.0f;
    initial->z = 0.0f;
    float scale;
    cro_target_Battle_deriveposition_0362cc(owner, &position, &rotation, &scale);
    volatile SceneMotionOwner *fields = owner;
    volatile SceneMotionTransform *transform = fields->transform;
    transform->parameter_a = 16.0f;
    transform->dirty = 1;
    transform = fields->transform;
    transform->parameter_b = 6000.0f;
    transform->dirty = 1;
    if (frames) {
        void *heap = scene_method<void *(*)(SceneMotionOwner *)>(owner, 324)(owner);
        cro_target_Battle_queuemotion_07647c(field<void *>(owner, 224), heap, owner,
            &position, &rotation, frames, 0, scale, 0.0f);
        return;
    }
    if (field<Byte>(owner, 756)) {
        void *model = field<void *>(owner, 256 + 4 * field<unsigned>(owner, 760));
        if (field<void *>(model, 692) && field<Byte>(model, 803)) {
            cro_target_Battle_refreshobject_0016e0(model);
            cro_target_Battle_applyobject_0016e8(model);
        }
        scene_method<void (*)(void *, unsigned)>(model, 260)(model, 4);
        field<Byte>(owner, 756) = 0;
    }
    cro_target_Battle_updatetransform_07930c(owner->transform, &position, &rotation);
    owner->transform->scale = scale;
    owner->transform->dirty = 1;
    cro_target_Battle_settransform_07646c(owner->transform, 0.0f);
    for (int i = 0; i < 4; ++i) {
        void *model = field<void *>(owner, 240 + 4 * i);
        if (model && field<Byte>(model, 233)) {
            field<Byte>(model, 233) = 0;
            model = field<void *>(owner, 240 + 4 * i);
            scene_method<void (*)(void *, float, float, float)>(model, 32)(model, 0.0f, 0.0f, 0.0f);
        }
    }
}
