#include "../../leaf_fields.hpp"

using cro::field;
typedef unsigned char Byte;

struct CameraOwner {
    Byte reserved_00[24];
    Byte active;
    Byte reserved_19[7];
    void *context;
    void *environment;
    void *camera_node;
    void *animation;
    void *draw_environment;
    void *camera;
    Byte reserved_38[56];
    Byte initialized;
    Byte reserved_71[3];
    float transform[7];
    Byte pending;
};
struct CameraResourceNode;
struct EnvironmentData { unsigned storage[7]; };
struct MotionData { unsigned storage[3]; };

extern "C" int cro_address_Battle_07347c;
extern "C" void *cro_address_Battle_073480;
extern "C" void *cro_address_Battle_073484;
extern "C" void cro_target_Battle_assert_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_releasecamera_073490(CameraOwner *, unsigned);
extern "C" void cro_target_Battle_preparecamera_0334a4(void *);
extern "C" void cro_target_Battle_constructenvironment_0011c8(EnvironmentData *);
extern "C" void cro_target_Battle_setenvironment_0011d0(EnvironmentData *, const char *);
extern "C" CameraResourceNode *cro_target_Battle_createresource_0011d8(void *, void *);
extern "C" void *cro_target_Battle_createdrawenv_000d10(void *, CameraResourceNode *);
extern "C" void cro_target_Battle_constructmotion_001688(MotionData *);
extern "C" void cro_target_Battle_setmotion_001690(MotionData *, const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned, void *);
extern "C" void *cro_target_Battle_constructcamera_001698(void *);
extern "C" void cro_target_Battle_createcamera_0016a0(void *, void *, void *, void *, unsigned);
extern "C" void cro_target_Battle_cameramotion_0016a8(void *, CameraResourceNode *);
extern "C" void cro_target_Battle_destroymotion_0016b0(MotionData *);
extern "C" void cro_target_Battle_destroyenvironment_0011e0(EnvironmentData *);

template <typename Method>
static inline Method method(void *object, unsigned offset)
{
    return field<Method>(field<void *>(object, 0), offset);
}

static __forceinline CameraResourceNode *create_camera_resource(void *allocator, void *data)
{
    if (cro_address_Battle_07347c == 0) {
        if (cro_address_Battle_073480 != 0)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        if (allocator == 0)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        cro_address_Battle_073480 = allocator;
    }
    ++cro_address_Battle_07347c;
    CameraResourceNode *node = cro_target_Battle_createresource_0011d8(cro_address_Battle_073484, data);
    const int remaining = --cro_address_Battle_07347c;
    if (remaining == 0)
        cro_address_Battle_073480 = 0;
    if (remaining < 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    return node;
}

// CRO file offset 0x731c0. Create the draw environment, motion resource, and animated camera.
extern "C" void battle_create_animated_camera(CameraOwner *owner, const char *environment,
    const char *motion, unsigned use_alternate_allocator)
{
    void *context = owner->context;
    void *table = field<void *>(context, 0);
    void *heap;
    void *allocator;
    typedef void *(*GetHeap)(void *);
    if (use_alternate_allocator) {
        heap = field<GetHeap>(table, 336)(context);
        allocator = field<void *>(owner->context, 88);
    } else {
        heap = field<GetHeap>(table, 324)(context);
        allocator = field<void *>(owner->context, 104);
    }
    cro_target_Battle_releasecamera_073490(owner, 0);
    void *camera_context = owner->context;
    __schedule_barrier();
    __nop();
    cro_target_Battle_preparecamera_0334a4(camera_context);
    struct CameraData {
        EnvironmentData environment;
        MotionData motion;
    } data;
    EnvironmentData &env_data = data.environment;
    MotionData &motion_data = data.motion;
    cro_target_Battle_constructenvironment_0011c8(&env_data);
    cro_target_Battle_setenvironment_0011d0(&env_data, environment);
    CameraResourceNode *env = create_camera_resource(allocator, &env_data);
    owner->environment = env;
    void *draw_env = cro_target_Battle_createdrawenv_000d10(allocator, env);
    owner->draw_environment = draw_env;
    void ****env_children = field<void ****>(draw_env, 524);
    if (*env_children == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    owner->camera_node = ***field<void ****>(draw_env, 524);
    cro_target_Battle_constructmotion_001688(&motion_data);
    cro_target_Battle_setmotion_001690(&motion_data, motion);
    CameraResourceNode *animation = create_camera_resource(allocator, &motion_data);
    owner->animation = animation;
    void *camera = cro_target_Battle_allocate_000210(180, heap);
    if (camera)
        camera = cro_target_Battle_constructcamera_001698(camera);
    owner->camera = camera;
    cro_target_Battle_createcamera_0016a0(camera, allocator, heap, owner->draw_environment, 0);
    cro_target_Battle_cameramotion_0016a8(owner->camera, static_cast<CameraResourceNode *>(owner->animation));
    volatile float *position = owner->transform;
    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    position[3] = 0.0f;
    __schedule_barrier();
    position[4] = 1.0f;
    position[5] = 1.0f;
    position[6] = 1.0f;
    owner->pending = 0;
    owner->active = 0;
    owner->initialized = 1;
    cro_target_Battle_destroymotion_0016b0(&motion_data);
    cro_target_Battle_destroyenvironment_0011e0(&env_data);
}

struct SceneModel;
struct ModelScene {
    void *methods;
    Byte reserved_004[212];
    void *slot_context;
    Byte reserved_0dc[4];
    void *position_controller;
    Byte reserved_0e4[12];
    SceneModel *models[6];
    Byte reserved_108[270];
    Byte selected;
    Byte secondary_selected;
    Byte members[6];
    Byte saved_members[6];
    unsigned selection_parameter;
    Byte reserved_228[36];
    int selection_phase;
    Byte reserved_250[27];
    Byte transition_requested;
    Byte alternate_animation;
    Byte reserved_26d[103];
    Byte model_ready;
    Byte reserved_2d5[27];
    Byte requested_slot;
};
struct ModelSlotReference {
    SceneModel *model;
    unsigned slot;
};

// CRO file offset 0x737cc. Forward the stored model and its byte-size slot number.
extern "C" unsigned battle_query_scene_model_slot(ModelScene *scene)
{
    const ModelSlotReference &reference = field<ModelSlotReference>(scene, 776);
    SceneModel *model = reference.model;
    const unsigned slot = static_cast<Byte>(reference.slot);
    return method<unsigned (*)(SceneModel *, unsigned)>(model, 180)(model, slot);
}

extern "C" void cro_target_Battle_beginslot_0749ac(ModelScene *);
extern "C" unsigned cro_target_Battle_pollslot_0746ac(ModelScene *);
extern "C" void cro_target_Battle_finishslot_077c18(void *);
extern "C" void cro_target_Battle_resetslots_078664(ModelScene *);
extern "C" void cro_target_Battle_startcommand_0782a8(ModelScene *, unsigned);
extern "C" unsigned cro_target_Battle_ready_078044(ModelScene *, unsigned);
extern "C" void cro_target_Battle_selectanimation_0785c4(ModelScene *, unsigned);
typedef unsigned (*ModelQuery)(SceneModel *);

// CRO file offset 0x737e4. Poll the model-selection transition.
extern "C" unsigned battle_poll_model_selection(ModelScene *scene)
{
    const int phase = scene->selection_phase;
    const int ready_phase = 4;
    switch (phase) {
    case 0:
        if (scene->transition_requested) {
            cro_target_Battle_beginslot_0749ac(scene);
            scene->selection_phase = 1;
        } else if (scene->model_ready == 1) {
            SceneModel *model = scene->models[scene->requested_slot];
            if (method<ModelQuery>(model, 160)(model))
                scene->selection_phase = 2;
            else
                scene->selection_phase = ready_phase;
        } else {
            scene->selection_phase = ready_phase;
        }
        break;
    case 1:
        if (cro_target_Battle_pollslot_0746ac(scene)) {
            cro_target_Battle_finishslot_077c18(scene->slot_context);
            return 1;
        }
        break;
    case 2: {
        volatile ModelScene *fields = scene;
        fields->saved_members[0] = fields->members[0];
        __schedule_barrier();
        fields->saved_members[1] = fields->members[1];
        __schedule_barrier();
        fields->saved_members[2] = fields->members[2];
        __schedule_barrier();
        fields->saved_members[3] = fields->members[3];
        __schedule_barrier();
        fields->saved_members[4] = fields->members[4];
        __schedule_barrier();
        fields->saved_members[5] = fields->members[5];
        cro_target_Battle_resetslots_078664(scene);
        const Byte selected = scene->requested_slot;
        scene->selected = selected;
        scene->secondary_selected = selected;
        scene->members[0] = selected;
        scene->selection_parameter = method<unsigned (*)(ModelScene *)>(scene, 188)(scene);
        cro_target_Battle_startcommand_0782a8(scene, 1183);
        static_cast<volatile ModelScene *>(scene)->selection_phase = 3;
        break;
    }
    case 3:
        if (cro_target_Battle_ready_078044(scene, 0)) {
            cro_target_Battle_resetslots_078664(scene);
            const Byte a = scene->saved_members[0];
            const Byte b = scene->saved_members[1];
            const Byte c = scene->saved_members[2];
            const Byte d = scene->saved_members[3];
            const Byte e = scene->saved_members[4];
            const Byte f = scene->saved_members[5];
            __schedule_barrier();
            volatile ModelScene *fields = scene;
            fields->members[0] = a;
            fields->members[1] = b;
            fields->members[2] = c;
            fields->members[3] = d;
            fields->members[4] = e;
            fields->members[5] = f;
            fields->selected = a;
            fields->selection_phase = ready_phase;
            fields->secondary_selected = a;
        }
        break;
    case 4:
        if (scene->alternate_animation)
            cro_target_Battle_selectanimation_0785c4(scene, 24);
        else
            cro_target_Battle_selectanimation_0785c4(scene, 23);
        scene->selection_phase = 5;
        break;
    case 5:
        if (cro_target_Battle_ready_078044(scene, 0))
            return 1;
        break;
    case 100:
        return 1;
    }
    return 0;
}

struct SceneVector {
    float x, y, z;
};

struct ModelPositionRequest {
    Byte slot;
    Byte comparison_slot;
    unsigned short reserved_02;
    unsigned anchor;
    SceneVector offset;
    int interpolation_percent;
    unsigned mirror_offset;
    unsigned apply_scale;
    unsigned read_rotation;
    unsigned rotate_offset;
    Byte refresh_model;
};

extern "C" void cro_target_Battle_refreshmodel_0469a0(SceneModel *);
extern "C" void cro_target_Battle_readanchor_074b40(SceneModel *, unsigned, SceneVector *);
extern "C" unsigned cro_target_Battle_mirror_076348(ModelScene *, unsigned, unsigned);
extern "C" float cro_target_Battle_modelscale_073a6c(SceneModel *);
extern "C" float cro_target_Battle_modelbase_0739f0(SceneModel *);
extern "C" void cro_target_Battle_memberposition_079be8(ModelScene *, unsigned, SceneVector *, int *);
extern "C" void cro_target_Battle_sincos_000868(float *, float *, float);
extern "C" unsigned cro_target_Battle_skyboxpart_001168(void *, unsigned);

static inline void clear_vector(volatile SceneVector *vector, float value)
{
    vector->x = value;
    vector->y = value;
    vector->z = value;
}

static inline void rotate_scene_offset(float &x, float &z, float heading)
{
    float sine, cosine;
    cro_target_Battle_sincos_000868(&sine, &cosine, -heading * 0.7111111283302307f);
    const float rotated_x = x * cosine - z * sine;
    const float rotated_z = x * sine + z * cosine;
    x = rotated_x;
    z = rotated_z;
}

// CRO file offset 0x73bb0. Resolve a model-relative position, rotation, and scale.
extern "C" void battle_resolve_model_position(ModelScene *scene, const ModelPositionRequest *request,
    SceneVector *position, SceneVector *rotation, SceneVector *scale, bool adjusted_scale)
{
    clear_vector(rotation, 0.0f);
    clear_vector(scale, 1.0f);
    SceneModel *model = scene->models[request->slot];
    SceneVector origin;
    SceneVector offset;
    if (request->anchor != 16 && request->anchor != 50) {
        if (!model || !method<ModelQuery>(model, 160)(model))
            return;
        clear_vector(&origin, 0.0f);
        if (request->refresh_model) {
            cro_target_Battle_refreshmodel_0469a0(model);
            method<void (*)(SceneModel *)>(model, 180)(model);
        }
        cro_target_Battle_readanchor_074b40(model, request->anchor, &origin);
        offset = request->offset;
        if (request->mirror_offset && cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot))
            offset.x = -offset.x;
        const float factor = adjusted_scale ? cro_target_Battle_modelscale_073a6c(model)
                                            : cro_target_Battle_modelbase_0739f0(model);
        if (request->read_rotation)
            *rotation = *method<const SceneVector *(*)(SceneModel *)>(model, 84)(model);
        if (request->rotate_offset)
            rotate_scene_offset(offset.x, offset.z, method<float (*)(SceneModel *)>(model, 88)(model));
        if (request->apply_scale) {
            offset.y *= factor;
            offset.x *= factor;
            offset.z *= factor;
            clear_vector(scale, factor);
        }
    } else {
        clear_vector(&origin, 0.0f);
        int heading;
        cro_target_Battle_memberposition_079be8(scene, request->slot, &origin, &heading);
        if (request->read_rotation)
            rotation->y = static_cast<float>(heading);
        offset = request->offset;
        if (request->mirror_offset && cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot))
            offset.x = -offset.x;
        if (request->rotate_offset)
            rotate_scene_offset(offset.x, offset.z, static_cast<float>(heading));
        if (model && method<ModelQuery>(model, 160)(model)) {
            const float factor = adjusted_scale ? cro_target_Battle_modelscale_073a6c(model)
                                                : cro_target_Battle_modelbase_0739f0(model);
            if (request->apply_scale) {
                offset.y *= factor;
                offset.x *= factor;
                offset.z *= factor;
                clear_vector(scale, factor);
            }
        }
        if (request->anchor == 50 && model && method<ModelQuery>(model, 160)(model)) {
            float height;
            if (cro_target_Battle_skyboxpart_001168(field<void *>(model, 160), 3))
                height = 200.0f;
            else {
                SceneVector anchor;
                clear_vector(&anchor, 0.0f);
                cro_target_Battle_readanchor_074b40(model, 15, &anchor);
                height = anchor.y;
            }
            offset.y += height;
        }
    }
    position->x = origin.x + offset.x;
    position->y = origin.y + offset.y;
    position->z = origin.z + offset.z;
}

extern "C" void cro_target_Battle_resolvemodel_073bb0(ModelScene *, const ModelPositionRequest *, SceneVector *, SceneVector *, SceneVector *, bool);
extern "C" void cro_target_Battle_moveobject_000f78(void *, void *, void *, const SceneVector *,
    const SceneVector *, unsigned, unsigned);

// CRO file offset 0x74128. Apply the resolved model transform and optional position interpolation.
extern "C" void battle_apply_model_position(ModelScene *scene, void *target, unsigned duration,
    const ModelPositionRequest *request)
{
    SceneModel *model = scene->models[request->slot];
    if (!model || !method<ModelQuery>(model, 160)(model))
        return;
    struct PositionResult {
        SceneVector position, scale, rotation;
    } result;
    SceneVector &position = result.position;
    SceneVector &scale = result.scale;
    SceneVector &rotation = result.rotation;
    clear_vector(&position, 0.0f);
    clear_vector(&rotation, 0.0f);
    clear_vector(&scale, 0.0f);
    cro_target_Battle_resolvemodel_073bb0(scene, request, &position, &rotation, &scale, false);
    if (request->mirror_offset) {
        const unsigned mirror = cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot);
        if (mirror)
            method<void (*)(void *, unsigned)>(target, 144)(target, 1);
        else
            method<void (*)(void *, unsigned)>(target, 144)(target, 0);
    }
    typedef const SceneVector *(*GetPosition)(void *);
    if (request->interpolation_percent != 100) {
        const SceneVector *current = method<GetPosition>(target, 12)(target);
        const float fraction = static_cast<float>(request->interpolation_percent) * 0.01f;
        const float x = (position.x - current->x) * fraction;
        const float y = (position.y - current->y) * fraction;
        const float z = (position.z - current->z) * fraction;
        current = method<GetPosition>(target, 12)(target);
        position.x = current->x + x;
        position.y = current->y + y;
        position.z = current->z + z;
    }
    if (request->read_rotation)
        method<void (*)(void *, const SceneVector *)>(target, 96)(target, &rotation);
    if (request->apply_scale) {
        SceneVector value;
        volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&value);
        const volatile unsigned *source = reinterpret_cast<const volatile unsigned *>(&scale);
        copy[0] = source[0];
        copy[1] = source[1];
        copy[2] = source[2];
        method<void (*)(void *, const SceneVector *, unsigned)>(target, 76)(target, &value, 1);
    }
    if (duration) {
        const SceneVector *current = method<GetPosition>(target, 12)(target);
        void *heap = method<void *(*)(ModelScene *)>(scene, 324)(scene);
        cro_target_Battle_moveobject_000f78(scene->position_controller, heap, target, current, &position, duration, 0);
    } else {
        SceneVector value;
        volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&value);
        const volatile unsigned *source = reinterpret_cast<const volatile unsigned *>(&position);
        copy[0] = source[0];
        copy[1] = source[1];
        copy[2] = source[2];
        method<void (*)(void *, const SceneVector *)>(target, 16)(target, &value);
    }
}

struct ModelSetupState {
    Byte reserved_000[4];
    void *source;
    Byte reserved_008[4];
    void *context;
    Byte reserved_010[128];
    void *primary;
    void *secondary;
    void *secondary_copy;
    void *scene_parameter;
    void *graphics_context;
    void *resource_parameter;
    unsigned slot;
    Byte slot_type;
    Byte reserved_0ad[4];
    Byte refresh_required;
    Byte reserved_0b2[854];
    void *models;
    void *transition;
    Byte reserved_410[24];
    void *resources;
    Byte reserved_42c[204];
    void *primary_resource;
    void *secondary_resource;
    Byte reserved_500[120];
    unsigned identifiers[6];
};
extern "C" void cro_target_Battle_resetmodelset_061878(void *);
extern "C" void *cro_target_Battle_constructmodelset_052a84(void *);
extern "C" void cro_target_Battle_registermodelset_000f08(void *, void *);
extern "C" unsigned cro_target_Battle_lookupmodel_08e194(void *, unsigned);
extern "C" void *cro_target_Battle_getmodel_0627b4(void *, unsigned);
extern "C" void cro_target_Battle_refreshentry_098af0(void *);
extern "C" void cro_target_Battle_preparemodelset_051d9c(void *, void *);
extern "C" void cro_target_Battle_refreshmodelset_06be00(void *);
extern "C" void cro_target_Battle_finishmodelset_06d4f4(void *, unsigned);

// CRO file offset 0x743c4. Set up the model set and synchronize the six slot identifiers.
extern "C" void battle_initialize_model_set(ModelSetupState *state, unsigned slot)
{
    cro_target_Battle_resetmodelset_061878(state->resources);
    void *models = state->models;
    if (models) {
        if (state->refresh_required == 1) {
            __nop();
            cro_target_Battle_refreshmodelset_06be00(models);
            __nop();
            __nop();
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    } else {
        void *context = state->context;
        void *created = cro_target_Battle_allocate_000210(332, field<void *>(context, 4));
        if (created)
            created = cro_target_Battle_constructmodelset_052a84(created);
        cro_target_Battle_registermodelset_000f08(context, created);
        field<void *>(created, 20) = context;
        state->models = created;
        const unsigned check_count = 2;
        for (unsigned index = 0; index < check_count; ++index) {
            void *source = state->source;
            void *slots = method<void *(*)(void *)>(source, 48)(source);
            const unsigned model = cro_target_Battle_lookupmodel_08e194(slots, static_cast<Byte>(index));
            if (model != state->identifiers[index]) {
                void *resource = cro_target_Battle_getmodel_0627b4(state->resources, index);
                __nop();
                __nop();
                cro_target_Battle_refreshentry_098af0(resource);
            }
        }
        for (unsigned index = 0; index < 6; ++index) {
            void *source = state->source;
            void *slots = method<void *(*)(void *)>(source, 48)(source);
            state->identifiers[index] = cro_target_Battle_lookupmodel_08e194(slots, static_cast<Byte>(index));
        }
        state->scene_parameter = field<void *>(state->source, 12);
        __schedule_barrier();
        state->graphics_context = field<void *>(field<void *>(state->source, 176), 1216);
        state->primary = state->primary_resource;
        state->secondary = state->secondary_resource;
        state->resource_parameter = state->resources;
        state->secondary_copy = state->secondary_resource;
        void *resource = cro_target_Battle_getmodel_0627b4(state->resources, slot);
        state->slot_type = static_cast<Byte>(field<unsigned>(resource, 0));
        state->slot = slot;
        cro_target_Battle_preparemodelset_051d9c(state->models, &state->primary);
        __nop();
        __nop();
    }
    void *transition = state->transition;
    if (transition)
        cro_target_Battle_finishmodelset_06d4f4(transition, 1);
}


extern "C" void battle_stage_resolve_model_position(ModelScene *incoming_scene, const ModelPositionRequest *incoming_request, SceneVector *incoming_position, SceneVector *incoming_rotation, SceneVector *incoming_scale, bool incoming_adjusted_scale)
{
    ModelScene *scene = incoming_scene;
    const ModelPositionRequest *request = incoming_request;
    SceneVector *position = incoming_position;
    SceneVector *rotation = incoming_rotation;
    SceneVector *scale = incoming_scale;
    bool adjusted_scale = incoming_adjusted_scale;
    __schedule_barrier();

    clear_vector(rotation, 0.0f);
    clear_vector(scale, 1.0f);
    SceneModel *model = scene->models[request->slot];
    SceneVector origin;
    SceneVector offset;
    if (request->anchor != 16 && request->anchor != 50) {
        if (!model || !method<ModelQuery>(model, 160)(model))
            return;
        clear_vector(&origin, 0.0f);
        if (request->refresh_model) {
            cro_target_Battle_refreshmodel_0469a0(model);
            method<void (*)(SceneModel *)>(model, 180)(model);
        }
        cro_target_Battle_readanchor_074b40(model, request->anchor, &origin);
        offset = request->offset;
        if (request->mirror_offset && cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot))
            offset.x = -offset.x;
        const float factor = adjusted_scale ? cro_target_Battle_modelscale_073a6c(model)
                                            : cro_target_Battle_modelbase_0739f0(model);
        if (request->read_rotation)
            *rotation = *method<const SceneVector *(*)(SceneModel *)>(model, 84)(model);
        if (request->rotate_offset)
            rotate_scene_offset(offset.x, offset.z, method<float (*)(SceneModel *)>(model, 88)(model));
        if (request->apply_scale) {
            offset.y *= factor;
            offset.x *= factor;
            offset.z *= factor;
            clear_vector(scale, factor);
        }
    } else {
        clear_vector(&origin, 0.0f);
        int heading;
        cro_target_Battle_memberposition_079be8(scene, request->slot, &origin, &heading);
        if (request->read_rotation)
            rotation->y = static_cast<float>(heading);
        offset = request->offset;
        if (request->mirror_offset && cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot))
            offset.x = -offset.x;
        if (request->rotate_offset)
            rotate_scene_offset(offset.x, offset.z, static_cast<float>(heading));
        if (model && method<ModelQuery>(model, 160)(model)) {
            const float factor = adjusted_scale ? cro_target_Battle_modelscale_073a6c(model)
                                                : cro_target_Battle_modelbase_0739f0(model);
            if (request->apply_scale) {
                offset.y *= factor;
                offset.x *= factor;
                offset.z *= factor;
                clear_vector(scale, factor);
            }
        }
        if (request->anchor == 50 && model && method<ModelQuery>(model, 160)(model)) {
            float height;
            if (cro_target_Battle_skyboxpart_001168(field<void *>(model, 160), 3))
                height = 200.0f;
            else {
                SceneVector anchor;
                clear_vector(&anchor, 0.0f);
                cro_target_Battle_readanchor_074b40(model, 15, &anchor);
                height = anchor.y;
            }
            offset.y += height;
        }
    }
    position->x = origin.x + offset.x;
    position->y = origin.y + offset.y;
    position->z = origin.z + offset.z;
}

extern "C" void battle_stage_initialize_model_set(ModelSetupState *incoming_state, unsigned incoming_slot)
{
    ModelSetupState *state = incoming_state;
    unsigned slot = incoming_slot;
    __schedule_barrier();

    cro_target_Battle_resetmodelset_061878(state->resources);
    void *models = state->models;
    if (models) {
        if (state->refresh_required == 1) {
            __nop();
            cro_target_Battle_refreshmodelset_06be00(models);
            __nop();
            __nop();
        } else {
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        }
    } else {
        void *context = state->context;
        void *created = cro_target_Battle_allocate_000210(332, field<void *>(context, 4));
        if (created)
            created = cro_target_Battle_constructmodelset_052a84(created);
        cro_target_Battle_registermodelset_000f08(context, created);
        field<void *>(created, 20) = context;
        state->models = created;
        const unsigned check_count = 2;
        for (unsigned index = 0; index < check_count; ++index) {
            void *source = state->source;
            void *slots = method<void *(*)(void *)>(source, 48)(source);
            const unsigned model = cro_target_Battle_lookupmodel_08e194(slots, static_cast<Byte>(index));
            if (model != state->identifiers[index]) {
                void *resource = cro_target_Battle_getmodel_0627b4(state->resources, index);
                __nop();
                __nop();
                cro_target_Battle_refreshentry_098af0(resource);
            }
        }
        for (unsigned index = 0; index < 6; ++index) {
            void *source = state->source;
            void *slots = method<void *(*)(void *)>(source, 48)(source);
            state->identifiers[index] = cro_target_Battle_lookupmodel_08e194(slots, static_cast<Byte>(index));
        }
        state->scene_parameter = field<void *>(state->source, 12);
        __schedule_barrier();
        state->graphics_context = field<void *>(field<void *>(state->source, 176), 1216);
        state->primary = state->primary_resource;
        state->secondary = state->secondary_resource;
        state->resource_parameter = state->resources;
        state->secondary_copy = state->secondary_resource;
        void *resource = cro_target_Battle_getmodel_0627b4(state->resources, slot);
        state->slot_type = static_cast<Byte>(field<unsigned>(resource, 0));
        state->slot = slot;
        cro_target_Battle_preparemodelset_051d9c(state->models, &state->primary);
        __nop();
        __nop();
    }
    void *transition = state->transition;
    if (transition)
        cro_target_Battle_finishmodelset_06d4f4(transition, 1);
}

extern "C" void battle_stage_create_animated_camera(CameraOwner *incoming_owner, const char *incoming_environment, const char *incoming_motion, unsigned incoming_use_alternate_allocator)
{
    CameraOwner *owner = incoming_owner;
    const char *motion = incoming_motion;
    const char *environment = incoming_environment;
    unsigned use_alternate_allocator = incoming_use_alternate_allocator;
    __schedule_barrier();

    void *context = owner->context;
    void *table = field<void *>(context, 0);
    void *heap;
    void *allocator;
    typedef void *(*GetHeap)(void *);
    if (use_alternate_allocator) {
        heap = field<GetHeap>(table, 336)(context);
        allocator = field<void *>(owner->context, 88);
    } else {
        heap = field<GetHeap>(table, 324)(context);
        allocator = field<void *>(owner->context, 104);
    }
    cro_target_Battle_releasecamera_073490(owner, 0);
    void *camera_context = owner->context;
    __schedule_barrier();
    __nop();
    cro_target_Battle_preparecamera_0334a4(camera_context);
    struct CameraData {
        EnvironmentData environment;
        MotionData motion;
    } data;
    EnvironmentData &env_data = data.environment;
    MotionData &motion_data = data.motion;
    cro_target_Battle_constructenvironment_0011c8(&env_data);
    cro_target_Battle_setenvironment_0011d0(&env_data, environment);
    CameraResourceNode *env = create_camera_resource(allocator, &env_data);
    owner->environment = env;
    void *draw_env = cro_target_Battle_createdrawenv_000d10(allocator, env);
    owner->draw_environment = draw_env;
    void ****env_children = field<void ****>(draw_env, 524);
    if (*env_children == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    owner->camera_node = ***field<void ****>(draw_env, 524);
    cro_target_Battle_constructmotion_001688(&motion_data);
    cro_target_Battle_setmotion_001690(&motion_data, motion);
    CameraResourceNode *animation = create_camera_resource(allocator, &motion_data);
    owner->animation = animation;
    void *camera = cro_target_Battle_allocate_000210(180, heap);
    if (camera)
        camera = cro_target_Battle_constructcamera_001698(camera);
    owner->camera = camera;
    cro_target_Battle_createcamera_0016a0(camera, allocator, heap, owner->draw_environment, 0);
    cro_target_Battle_cameramotion_0016a8(owner->camera, static_cast<CameraResourceNode *>(owner->animation));
    volatile float *position = owner->transform;
    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    position[3] = 0.0f;
    __schedule_barrier();
    position[4] = 1.0f;
    position[5] = 1.0f;
    position[6] = 1.0f;
    owner->pending = 0;
    owner->active = 0;
    owner->initialized = 1;
    cro_target_Battle_destroymotion_0016b0(&motion_data);
    cro_target_Battle_destroyenvironment_0011e0(&env_data);
}

extern "C" void battle_stage_apply_model_position(ModelScene *incoming_scene, void *incoming_target, unsigned incoming_duration, const ModelPositionRequest *incoming_request)
{
    ModelScene *scene = incoming_scene;
    void *target = incoming_target;
    unsigned duration = incoming_duration;
    const ModelPositionRequest *request = incoming_request;
    __schedule_barrier();

    SceneModel *model = scene->models[request->slot];
    if (!model || !method<ModelQuery>(model, 160)(model))
        return;
    struct PositionResult {
        SceneVector position, scale, rotation;
    } result;
    SceneVector &position = result.position;
    SceneVector &scale = result.scale;
    SceneVector &rotation = result.rotation;
    clear_vector(&position, 0.0f);
    clear_vector(&rotation, 0.0f);
    clear_vector(&scale, 0.0f);
    cro_target_Battle_resolvemodel_073bb0(scene, request, &position, &rotation, &scale, false);
    if (request->mirror_offset) {
        const unsigned mirror = cro_target_Battle_mirror_076348(scene, request->slot, request->comparison_slot);
        if (mirror)
            method<void (*)(void *, unsigned)>(target, 144)(target, 1);
        else
            method<void (*)(void *, unsigned)>(target, 144)(target, 0);
    }
    typedef const SceneVector *(*GetPosition)(void *);
    if (request->interpolation_percent != 100) {
        const SceneVector *current = method<GetPosition>(target, 12)(target);
        const float fraction = static_cast<float>(request->interpolation_percent) * 0.01f;
        const float x = (position.x - current->x) * fraction;
        const float y = (position.y - current->y) * fraction;
        const float z = (position.z - current->z) * fraction;
        current = method<GetPosition>(target, 12)(target);
        position.x = current->x + x;
        position.y = current->y + y;
        position.z = current->z + z;
    }
    if (request->read_rotation)
        method<void (*)(void *, const SceneVector *)>(target, 96)(target, &rotation);
    if (request->apply_scale) {
        SceneVector value;
        volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&value);
        const volatile unsigned *source = reinterpret_cast<const volatile unsigned *>(&scale);
        copy[0] = source[0];
        copy[1] = source[1];
        copy[2] = source[2];
        method<void (*)(void *, const SceneVector *, unsigned)>(target, 76)(target, &value, 1);
    }
    if (duration) {
        const SceneVector *current = method<GetPosition>(target, 12)(target);
        void *heap = method<void *(*)(ModelScene *)>(scene, 324)(scene);
        cro_target_Battle_moveobject_000f78(scene->position_controller, heap, target, current, &position, duration, 0);
    } else {
        SceneVector value;
        volatile unsigned *copy = reinterpret_cast<volatile unsigned *>(&value);
        const volatile unsigned *source = reinterpret_cast<const volatile unsigned *>(&position);
        copy[0] = source[0];
        copy[1] = source[1];
        copy[2] = source[2];
        method<void (*)(void *, const SceneVector *)>(target, 16)(target, &value);
    }
}


extern "C" void battle_volatile_fields_create_animated_camera(CameraOwner *owner, const char *environment,
    const char *motion, unsigned use_alternate_allocator)
{
    void *context = owner->context;
    void *table = field<void * volatile>(context, 0);
    void *heap;
    void *allocator;
    typedef void *(*GetHeap)(void *);
    if (use_alternate_allocator) {
        heap = field<GetHeap>(table, 336)(context);
        allocator = field<void *>(owner->context, 88);
    } else {
        heap = field<GetHeap>(table, 324)(context);
        allocator = field<void *>(owner->context, 104);
    }
    cro_target_Battle_releasecamera_073490(owner, 0);
    void *camera_context = owner->context;
    __schedule_barrier();
    __nop();
    cro_target_Battle_preparecamera_0334a4(camera_context);
    struct CameraData {
        EnvironmentData environment;
        MotionData motion;
    } data;
    EnvironmentData &env_data = data.environment;
    MotionData &motion_data = data.motion;
    cro_target_Battle_constructenvironment_0011c8(&env_data);
    cro_target_Battle_setenvironment_0011d0(&env_data, environment);
    CameraResourceNode *env = create_camera_resource(allocator, &env_data);
    owner->environment = env;
    void *draw_env = cro_target_Battle_createdrawenv_000d10(allocator, env);
    owner->draw_environment = draw_env;
    void ****env_children = field<void **** volatile>(draw_env, 524);
    if (*env_children == 0)
        cro_target_Battle_assert_000188(0, 0, 0, 0);
    owner->camera_node = ***field<void **** volatile>(draw_env, 524);
    cro_target_Battle_constructmotion_001688(&motion_data);
    cro_target_Battle_setmotion_001690(&motion_data, motion);
    CameraResourceNode *animation = create_camera_resource(allocator, &motion_data);
    owner->animation = animation;
    void *camera = cro_target_Battle_allocate_000210(180, heap);
    if (camera)
        camera = cro_target_Battle_constructcamera_001698(camera);
    owner->camera = camera;
    cro_target_Battle_createcamera_0016a0(camera, allocator, heap, owner->draw_environment, 0);
    cro_target_Battle_cameramotion_0016a8(owner->camera, static_cast<CameraResourceNode *>(owner->animation));
    volatile float *position = owner->transform;
    position[0] = 0.0f;
    position[1] = 0.0f;
    position[2] = 0.0f;
    position[3] = 0.0f;
    __schedule_barrier();
    position[4] = 1.0f;
    position[5] = 1.0f;
    position[6] = 1.0f;
    owner->pending = 0;
    owner->active = 0;
    owner->initialized = 1;
    cro_target_Battle_destroymotion_0016b0(&motion_data);
    cro_target_Battle_destroyenvironment_0011e0(&env_data);
}
