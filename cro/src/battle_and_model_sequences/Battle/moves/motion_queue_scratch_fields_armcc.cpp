#include "../../../Battle/presentation/scene_motion_armcc.cpp"

struct MotionQueueScratch {
    MotionVector position,rotation;
    const Byte *volatile methods;
};

template <void (*Reset)(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *)>
static __forceinline SceneMotion *construct_motion_in_queue(SceneMotion *motion,void *heap,const MotionVector *start,
    const MotionVector *target,unsigned frames,const Byte *volatile &methods)
{
    if(motion){
        volatile SceneMotion *fields=motion;
        volatile MotionVector *start_fields=&fields->start;
        start_fields->x=0.0f;
        start_fields->y=0.0f;
        start_fields->z=0.0f;
        fields->target.x=0.0f;
        fields->target.y=0.0f;
        fields->target.z=0.0f;
        fields->current.x=0.0f;
        fields->current.y=0.0f;
        fields->current.z=0.0f;
        fields->elapsed=0;
        fields->complete=1;
        fields->methods=methods;
        fields->axes[0]=0;
        fields->axes[1]=0;
        fields->axes[2]=0;
        Reset(motion,start,target,frames,heap);
    }
    return motion;
}

extern "C" void battle_queue_scene_motion_scratch_0(void *manager, void *heap, SceneMotionOwner *owner,
    const MotionVector *position, const MotionVector *rotation, unsigned frames, unsigned mode,
    float scale, float heading)
{
    SceneMotionPayload *payload = cro_target_Battle_queue_000ed8(
        manager, cro_address_Battle_07687c, sizeof(SceneMotionPayload), 48)->payload;
    payload->owner = owner;
    MotionQueueScratch scratch;
    MotionVector &initial_position=scratch.position;
    MotionVector &initial_rotation=scratch.rotation;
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
    case 1: {
        SceneMotion *motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        scratch.methods=cro_address_Battle_076898;
        payload->position=construct_motion_in_queue<cro_target_Battle_resetmotion_06e0e4>(motion,heap,&initial_position,position,frames,scratch.methods);
        motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        payload->rotation=construct_motion_in_queue<cro_target_Battle_resetmotion_06e0e4>(motion,heap,&initial_rotation,rotation,frames,scratch.methods);
        break;
    }
    case 2: {
        SceneMotion *motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        scratch.methods=cro_address_Battle_07689c;
        payload->position=construct_motion_in_queue<cro_target_Battle_resetmotion_06def8>(motion,heap,&initial_position,position,frames,scratch.methods);
        motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        payload->rotation=construct_motion_in_queue<cro_target_Battle_resetmotion_06def8>(motion,heap,&initial_rotation,rotation,frames,scratch.methods);
        break;
    }
    case 3: {
        SceneMotion *motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        scratch.methods=cro_address_Battle_0769ac;
        payload->position=construct_motion_in_queue<cro_target_Battle_resetmotion_06dd0c>(motion,heap,&initial_position,position,frames,scratch.methods);
        motion=static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion),heap));
        payload->rotation=construct_motion_in_queue<cro_target_Battle_resetmotion_06dd0c>(motion,heap,&initial_rotation,rotation,frames,scratch.methods);
        break;
    }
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
