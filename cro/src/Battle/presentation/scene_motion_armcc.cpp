#include "../../leaf_fields.hpp"

typedef unsigned char Byte;
using cro::field;

struct MotionVector {
    float x, y, z;
};

struct SceneMotionAxis {
    const void *methods;
    float start;
    float target;
    float current;
    unsigned elapsed;
    unsigned duration;
    Byte complete;
};

struct SceneMotion {
    const void *methods;
    MotionVector start;
    MotionVector target;
    MotionVector current;
    unsigned elapsed;
    unsigned duration;
    Byte complete;
    SceneMotionAxis *axes[3];
};

struct SceneMotionTransform {
    Byte reserved_00[56];
    Byte dirty;
    Byte reserved_39[3];
    MotionVector position;
    MotionVector rotation;
    Byte reserved_54[12];
    float scale;
    float parameter_a;
    float parameter_b;
    float heading;
};

struct SceneMotionOwner {
    Byte reserved[180];
    SceneMotionTransform *transform;
};

struct SceneMotionPayload {
    SceneMotionOwner *owner;
    SceneMotion *position;
    SceneMotion *rotation;
    SceneMotionAxis *scale;
    SceneMotionAxis *heading;
};

struct SceneMotionPacket {
    unsigned reserved[4];
    SceneMotionPayload *payload;
};

extern "C" const Byte cro_address_Battle_07687c[];
extern "C" const Byte cro_address_Battle_076884[];
extern "C" const Byte cro_address_Battle_076888[];
extern "C" const Byte cro_address_Battle_076898[];
extern "C" const Byte cro_address_Battle_07689c[];
extern "C" const Byte cro_address_Battle_0769ac[];
extern "C" SceneMotionPacket *cro_target_Battle_queue_000ed8(void *, const Byte *, unsigned, unsigned);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" SceneMotion *cro_target_Battle_constructmotion_06fef8(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetmotion_06e0e4(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetmotion_06def8(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);
extern "C" void cro_target_Battle_resetmotion_06dd0c(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *);

template <void (*Reset)(SceneMotion *, const MotionVector *, const MotionVector *, unsigned, void *), const Byte *Methods>
static __forceinline SceneMotion *allocate_scene_motion(void *heap, const MotionVector *start,
    const MotionVector *target, unsigned frames)
{
    SceneMotion *motion = static_cast<SceneMotion *>(cro_target_Battle_allocate_000210(sizeof(SceneMotion), heap));
    const void *methods = Methods;
    if (motion) {
        volatile SceneMotion *fields = motion;
        volatile MotionVector *start_fields = &fields->start;
        start_fields->x = 0.0f;
        start_fields->y = 0.0f;
        start_fields->z = 0.0f;
        fields->target.x = 0.0f;
        fields->target.y = 0.0f;
        fields->target.z = 0.0f;
        fields->current.x = 0.0f;
        fields->current.y = 0.0f;
        fields->current.z = 0.0f;
        fields->elapsed = 0;
        fields->complete = 1;
        fields->methods = methods;
        fields->axes[0] = 0;
        fields->axes[1] = 0;
        fields->axes[2] = 0;
        Reset(motion, start, target, frames, heap);
    }
    return motion;
}

union MotionAngle {
    float value;
    int signed_bits;
    unsigned bits;
};

static inline float wrap_motion_heading(float source, float target)
{
    MotionAngle difference, positive_limit, negative_limit;
    difference.value = source - target;
    positive_limit.value = 3.1415927410125732f;
    negative_limit.value = -3.1415927410125732f;
    if (difference.signed_bits > positive_limit.signed_bits)
        source -= 6.2831854820251465f;
    else if (difference.bits > negative_limit.bits)
        source += 6.2831854820251465f;
    return source;
}

static inline void read_motion_vector(MotionVector *destination, const MotionVector *source)
{
    volatile unsigned *output = reinterpret_cast<volatile unsigned *>(destination);
    const volatile unsigned *input = reinterpret_cast<const volatile unsigned *>(source);
    output[0] = input[0];
    output[1] = input[1];
    output[2] = input[2];
}

// CRO file offset 0x7647c. Queue the selected position, rotation, scale and heading interpolators.
extern "C" void battle_queue_scene_motion(void *manager, void *heap, SceneMotionOwner *owner,
    const MotionVector *position, const MotionVector *rotation, unsigned frames, unsigned mode,
    float scale, float heading)
{
    SceneMotionPayload *payload = cro_target_Battle_queue_000ed8(
        manager, cro_address_Battle_07687c, sizeof(SceneMotionPayload), 48)->payload;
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

struct SceneAnimation;

template <typename Method>
static inline Method scene_method(void *object, unsigned offset)
{
    return field<Method>(field<void *>(object, 0), offset);
}

struct SceneAnimationView {
    void *methods;
    Byte reserved_004[176];
    void *controller;
    unsigned slot;
    Byte reserved_0bc[35];
    signed char condition_mode;
    Byte reserved_0e0[37];
    Byte variant;
};

extern "C" int cro_target_Battle_readstat_0903c4(void *, unsigned);
extern "C" unsigned cro_target_Battle_statcolor_0003d8(unsigned, unsigned);
extern "C" unsigned cro_target_Battle_checkanimation_0008d8(SceneAnimationView *, unsigned);
extern "C" unsigned cro_target_Battle_currentanimation_0009d8(SceneAnimationView *);
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_updateanimation_0009a0(SceneAnimationView *, unsigned, unsigned);

// CRO file offset 0x76a64. Update the model's animation condition from its participant's stats.
extern "C" void battle_update_model_condition(SceneAnimationView *view, int enabled)
{
    if (view->condition_mode == enabled)
        return;
    if (!scene_method<unsigned (*)(SceneAnimationView *)>(view, 160)(view))
        return;
    if (!enabled) {
        view->condition_mode = 0;
        return;
    }
    void *controller = view->controller;
    const unsigned slot = static_cast<Byte>(view->slot);
    void *participant = scene_method<void *(*)(void *, unsigned)>(controller, 44)(controller, slot);
    const unsigned maximum = static_cast<unsigned>(static_cast<float>(cro_target_Battle_readstat_0903c4(participant, 14)));
    const unsigned current = static_cast<unsigned>(static_cast<float>(cro_target_Battle_readstat_0903c4(participant, 13)));
    const unsigned color = cro_target_Battle_statcolor_0003d8(current, maximum);
    if (cro_target_Battle_checkanimation_0008d8(view, 0) && cro_target_Battle_currentanimation_0009d8(view))
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    if (!view->variant && color != 2 && color != 3) {
        view->condition_mode = 1;
        cro_target_Battle_updateanimation_0009a0(view, 0, 0);
    } else {
        cro_target_Battle_updateanimation_0009a0(view, 1, 0);
    }
}

extern "C" void cro_target_Battle_finishtransition_06d4f4(void *, unsigned);
extern "C" void cro_target_Battle_refreshmodel_061ed4(void *, unsigned);
extern "C" void cro_target_Battle_updatetransition_09b1b8(void *);
extern "C" void cro_target_Battle_resettransition_09b150(void *);

struct ModelTransitionState {
    Byte reserved_000[1024];
    void *model;
    Byte reserved_404[8];
    void *transition;
    Byte reserved_410[385];
    Byte active;
};

// CRO file offset 0x76b84. Start or reset the active model transition.
extern "C" void battle_update_model_transition(ModelTransitionState *state, unsigned active)
{
    void *transition = state->transition;
    if (!transition)
        return;
    if (active) {
        state->active = 1;
        cro_target_Battle_finishtransition_06d4f4(transition, 1);
        void *model = state->model;
        if (model)
            cro_target_Battle_refreshmodel_061ed4(model, 0);
        cro_target_Battle_updatetransition_09b1b8(state->transition);
    } else {
        cro_target_Battle_resettransition_09b150(transition);
    }
}

struct ScenePanelOwner {
    void *methods;
    void *controller;
    Byte reserved_008[1316];
    void *active_panels[4];
    Byte reserved_53c[8];
    void *detail_panels[4];
    Byte reserved_554[16];
    void *level_panels[4];
};

extern "C" void cro_target_Battle_refreshdetail_028cb4(void *);
extern "C" unsigned cro_target_Battle_getlevel_07c0c8(void *);
extern "C" void cro_target_Battle_setpanellevel_0430d8(void *, unsigned);
extern "C" void cro_target_Battle_refreshpanel_043168(void *);

// CRO file offset 0x77c44. Update the four detail panels and the formation-specific level panels.
extern "C" void battle_refresh_formation_panels(ScenePanelOwner *owner)
{
    for (int i = 0; i < 4; ++i) {
        if (owner->detail_panels[i])
            cro_target_Battle_refreshdetail_028cb4(owner->detail_panels[i]);
    }
    void *controller = owner->controller;
    typedef unsigned (*GetMode)(void *);
    if (scene_method<GetMode>(controller, 124)(controller) == 2) {
        for (int i = 0; i < 4; ++i) {
            unsigned level;
            if (i == 0) {
                controller = owner->controller;
                level = cro_target_Battle_getlevel_07c0c8(scene_method<void *(*)(void *)>(controller, 48)(controller));
            } else {
                controller = owner->controller;
                level = cro_target_Battle_getlevel_07c0c8(scene_method<void *(*)(void *, unsigned)>(controller, 56)(controller, i - 1));
            }
            __schedule_barrier();
            cro_target_Battle_setpanellevel_0430d8(owner->level_panels[i], level);
        }
        for (int i = 0; i < 4; ++i) {
            if (owner->level_panels[i])
                cro_target_Battle_refreshpanel_043168(owner->level_panels[i]);
        }
    }
}

extern "C" unsigned cro_target_Battle_pollpanel_062f40(void *);
extern "C" void cro_target_Battle_playsound_07b6e0(void *, unsigned, unsigned, int);

// CRO file offset 0x77d0c. Poll the active panels and play the update sound when any changes.
extern "C" void battle_poll_formation_panels(ScenePanelOwner *owner)
{
    unsigned changed = cro_target_Battle_pollpanel_062f40(owner->active_panels[0]);
    changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[1]);
    __schedule_barrier();
    typedef unsigned (*GetMode)(void *);
    void *controller = owner->controller;
    if (scene_method<GetMode>(controller, 124)(controller) == 1) {
        changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[2]);
        changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[3]);
    } else {
        controller = owner->controller;
        if (scene_method<GetMode>(controller, 124)(controller) == 3) {
            changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[3]);
        } else {
            controller = owner->controller;
            if (scene_method<GetMode>(controller, 124)(controller) == 2) {
                changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[2]);
                changed |= cro_target_Battle_pollpanel_062f40(owner->active_panels[3]);
            }
        }
    }
    if (changed)
        cro_target_Battle_playsound_07b6e0(owner->controller, 0x5005e, 0, -1);
}

extern "C" void *cro_target_Battle_getpositionhelper_000568(void *);

// CRO file offset 0x77dbc. Update the position helper's mode when its enabled flag changes.
extern "C" void battle_set_position_helper_enabled(void *state, int enabled)
{
    if (field<signed char>(state, 511) == enabled)
        return;
    field<Byte>(state, 511) = static_cast<Byte>(enabled);
    if (enabled) {
        void *helper = cro_target_Battle_getpositionhelper_000568(state);
        void *pending = field<void *>(helper, 76);
        const unsigned mode = 3;
        __schedule_barrier();
        if (pending) {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
            return;
        }
        field<Byte>(helper, 68) = mode;
    } else {
        void *helper = cro_target_Battle_getpositionhelper_000568(state);
        field<Byte>(helper, 68) = 0;
    }
}

extern "C" void cro_target_Battle_deriveposition_0362cc(void *, MotionVector *, MotionVector *, float *);
extern "C" void cro_target_Battle_queuemotion_07647c(void *, void *, SceneMotionOwner *, const MotionVector *,
    const MotionVector *, unsigned, unsigned, float, float);
extern "C" void cro_target_Battle_refreshobject_0016e0(void *);
extern "C" void cro_target_Battle_applyobject_0016e8(void *);
extern "C" void cro_target_Battle_updatetransform_07930c(SceneMotionTransform *, const MotionVector *, const MotionVector *);
extern "C" void cro_target_Battle_settransform_07646c(SceneMotionTransform *, float);

// CRO file offset 0x77e28. Reset the scene transform immediately or queue an interpolation over frames.
extern "C" void battle_reset_scene_transform(SceneMotionOwner *owner, unsigned frames)
{
    MotionVector position, rotation;
    volatile MotionVector *initial = &position;
    initial->x = 0.0f;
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


extern "C" void battle_stage_reset_scene_transform(SceneMotionOwner *incoming_owner, unsigned incoming_frames)
{
    unsigned frames = incoming_frames;
    SceneMotionOwner *owner = incoming_owner;
    __schedule_barrier();

    MotionVector position, rotation;
    volatile MotionVector *initial = &position;
    initial->x = 0.0f;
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


extern "C" void battle_case_order_queue_scene_motion(void *manager, void *heap, SceneMotionOwner *owner,
    const MotionVector *position, const MotionVector *rotation, unsigned frames, unsigned mode,
    float scale, float heading)
{
    SceneMotionPayload *payload = cro_target_Battle_queue_000ed8(
        manager, cro_address_Battle_07687c, sizeof(SceneMotionPayload), 48)->payload;
    payload->owner = owner;
    MotionVector initial_position, initial_rotation;
    const volatile float *heading_parameter = &heading;
    read_motion_vector(&initial_position, &owner->transform->position);
    read_motion_vector(&initial_rotation, &owner->transform->rotation);
    const float initial_scale = owner->transform->scale;
    if (scale == 0.0f)
        scale = initial_scale;
    switch (mode) {
    case 3:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06dd0c, cro_address_Battle_0769ac>(
            heap, &initial_rotation, rotation, frames);
        break;
    
case 2:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06def8, cro_address_Battle_07689c>(
            heap, &initial_rotation, rotation, frames);
        break;
    
case 1:
        payload->position = allocate_scene_motion<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_position, position, frames);
        payload->rotation = allocate_scene_motion<cro_target_Battle_resetmotion_06e0e4, cro_address_Battle_076898>(
            heap, &initial_rotation, rotation, frames);
        break;
    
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
