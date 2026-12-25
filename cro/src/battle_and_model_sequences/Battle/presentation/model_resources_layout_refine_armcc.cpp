#include "../../../Battle/presentation/model_resources_armcc.cpp"

// CRO file offset 0x73bb0. Preserve the recovered layout and stage its argument captures.
extern "C" void battle_resolve_model_position_layout_capture_073bb0(ModelScene * incoming_scene, const ModelPositionRequest * incoming_request, SceneVector * incoming_position, SceneVector * incoming_rotation, SceneVector * incoming_scale, bool incoming_adjusted_scale)
{
    const ModelPositionRequest * request = incoming_request;
    __schedule_barrier();
    SceneVector * rotation = incoming_rotation;
    __schedule_barrier();
    ModelScene * scene = incoming_scene;
    __schedule_barrier();
    SceneVector * position = incoming_position;
    __schedule_barrier();
    SceneVector * scale = incoming_scale;
    __schedule_barrier();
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

// CRO file offset 0x73bb0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_resolve_model_position_layout_staged_073bb0(ModelScene * incoming_scene, const ModelPositionRequest * incoming_request, SceneVector * incoming_position, SceneVector * incoming_rotation, SceneVector * incoming_scale, bool incoming_adjusted_scale)
{
    const ModelPositionRequest * request = incoming_request;
    SceneVector * rotation = incoming_rotation;
    ModelScene * scene = incoming_scene;
    SceneVector * position = incoming_position;
    SceneVector * scale = incoming_scale;
    bool adjusted_scale = incoming_adjusted_scale;
    __schedule_barrier();

    clear_vector(rotation, 0.0f);
    __schedule_barrier();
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

// CRO file offset 0x73bb0. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_resolve_model_position_layout_fields_073bb0(ModelScene *scene, const ModelPositionRequest *request,
    SceneVector *position, SceneVector *rotation, SceneVector *scale, bool adjusted_scale)
{
    clear_vector(rotation, 0.0f);
    __schedule_barrier();
    clear_vector(scale, 1.0f);
    __schedule_barrier();
    SceneModel *model = scene->models[request->slot];
    __schedule_barrier();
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

// CRO file offset 0x74128. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_apply_model_position_layout_fields_074128(ModelScene *scene, void *target, unsigned duration,
    const ModelPositionRequest *request)
{
    SceneModel *model = scene->models[request->slot];
    __schedule_barrier();
    if (!model || !method<ModelQuery>(model, 160)(model))
        return;
    struct PositionResult {
        SceneVector position, scale, rotation;
    } result;
    __schedule_barrier();
    SceneVector &position = result.position;
    __schedule_barrier();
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
