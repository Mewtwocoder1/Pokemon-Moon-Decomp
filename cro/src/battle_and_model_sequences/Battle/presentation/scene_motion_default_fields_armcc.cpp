#include "../../../Battle/presentation/scene_motion_armcc.cpp"

template <void (*Reset)(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *), const Byte *Methods>
static __forceinline SceneMotion *allocate_scene_motion_with_defaults(void *heap, const MotionVector *start,
    const MotionVector *target, unsigned frames, float zero, unsigned completed_frames)
{
    SceneMotion *motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
    const void *methods = Methods;
    if (motion) {
        volatile SceneMotion *fields = motion;
        volatile MotionVector *start_fields = &fields->start;
        start_fields->x = zero;
        start_fields->y = zero;
        start_fields->z = zero;
        fields->target.x = zero;
        fields->target.y = zero;
        fields->target.z = zero;
        fields->current.x = zero;
        fields->current.y = zero;
        fields->current.z = zero;
        fields->elapsed = completed_frames;
        fields->complete = 1;
        fields->methods = methods;
        fields->axes[0] = 0;
        fields->axes[1] = 0;
        fields->axes[2] = 0;
        Reset(motion, start, target, frames, heap);
    }
    return motion;
}

// CRO file offsets 0x766ac, 0x767bc and 0x768f0. Initialize the motion completion flag.
extern "C" void battle_queue_motion_with_initial_elapsed(void *manager, void *heap, SceneMotionOwner *owner,
    const MotionVector *position, unsigned mode, const MotionVector *rotation, unsigned frames,
    float scale, float heading, unsigned completed_frames)
{
    const float zero = 0.0f;
    SceneMotionPayload *payload = cro_target_Battle_queue_000ed8(
        manager, cro_address_Battle_07687c, sizeof(SceneMotionPayload), 48)->payload;
    payload->owner = owner;
    MotionVector initial_position, initial_rotation;
    const volatile float *heading_parameter = &heading;
    read_motion_vector(&initial_position, &owner->transform->position);
    read_motion_vector(&initial_rotation, &owner->transform->rotation);
    const float initial_scale = owner->transform->scale;
    if (scale == zero)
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
        payload->position = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_position, position, frames, zero, completed_frames);
        payload->rotation = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_rotation, rotation, frames, zero, completed_frames);
        break;
    case 2:
        payload->position = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_position, position, frames, zero, completed_frames);
        payload->rotation = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_rotation, rotation, frames, zero, completed_frames);
        break;
    case 3:
        payload->position = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_position, position, frames, zero, completed_frames);
        payload->rotation = allocate_scene_motion_with_defaults<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_rotation, rotation, frames, zero, completed_frames);
        break;
    }
    SceneMotionAxis *axis = static_cast<SceneMotionAxis *>(cro_target_Battle_allocate_000210(sizeof(SceneMotionAxis), heap));
    if (axis) {
        volatile SceneMotionAxis *fields = axis;
        fields->start = initial_scale;
        fields->current = initial_scale;
        fields->target = scale;
        fields->duration = frames;
        fields->elapsed = completed_frames;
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
        fields->elapsed = completed_frames;
        fields->complete = 0;
        fields->methods = cro_address_Battle_076888;
    }
    payload->heading = axis;
}
