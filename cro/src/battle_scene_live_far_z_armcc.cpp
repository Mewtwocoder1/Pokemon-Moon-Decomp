#include "battle_scene_geometry_armcc.cpp"

#pragma O3

namespace {
struct SceneDirection {
    float x, y, z;
    __declspec(noinline) SceneDirection(float pitch, float yaw, float radius, float zero, float unit) {
        float sine, cosine;
        cro_target_Battle_sincos_000868(&sine, &cosine, pitch * unit);
        float height = radius * sine + zero * cosine;
        float horizontal = radius * cosine - zero * sine;
        cro_target_Battle_sincos_000868(&sine, &cosine, yaw * unit);
        z = zero * cosine - horizontal * sine;
        y = height;
        x = zero * sine + horizontal * cosine;
    }
};
}

// CRO file offset 0x32fa8. Keep signed far Z across the placement query.
extern "C" void battle_scene_far_z_copy_live(void *scene, float one, float default_yaw)
{
    if (field<unsigned>(scene, 780) != 0 || field<Byte>(field<void *>(scene, 188), 32) == 0)
        return;
    float radius = default_yaw;
    float zero = 0.0f, near_yaw = radius, far_pitch = 50.0f;
    float near_pitch = 7.5f, far_yaw = 40.0f;
    unsigned hide = 0;
    if (method<PointerQuery>(scene, 40)(scene) && field<Byte>(method<PointerQuery>(scene, 40)(scene), 3) == 1) {
        float height;
        if (cro_target_Battle_hasanchor_000870(field<void *>(field<void *>(scene, 188), 64), 1)) {
            const Vec3 *anchor = cro_target_Battle_anchor_000878(field<void *>(field<void *>(scene, 188), 64));
            field<Vec3>(scene, 428) = *anchor;
            height = anchor->y;
        } else height = field<float>(scene, 432);
        int first, second, third;
        method<TripleQuery>(scene, 268)(scene, &first, &second, &third);
        int value = 0;
        if (unsigned(first - 5) <= 16)
            value = int(float(first - 13) * 50.0f);
        far_yaw = bounded(float(value) * -55.0f, -45.0f, 45.0f);
        near_yaw = bounded(float(value) * -40.0f, -35.0f, 35.0f);
        if (height > zero) {
            far_pitch = bounded(30.0f + height * 110.0f, 30.0f, 70.0f);
            near_pitch = bounded(height * 30.0f, zero, 15.0f);
        } else {
            far_pitch = bounded(30.0f - height * 140.0f, 30.0f, 50.0f);
            float scale = (20.0f - (far_pitch - 30.0f)) * -0.05f;
            far_yaw *= scale;
            near_pitch = bounded(height * -30.0f, zero, 15.0f);
            near_yaw *= (20.0f - near_pitch) * -0.05f;
        }
    }

    const float radians = 0.01745329238474369f, unit = 40.7436637878418f;
    float sine, cosine;
    near_pitch *= radians;
    near_yaw *= radians;
    far_pitch *= radians;
    far_yaw *= radians;
    radius = one;
    // The first vector supplies the far model, the second supplies the near model.
    const SceneDirection directions[2] = {
        SceneDirection(far_pitch, far_yaw, radius, zero, unit),
        SceneDirection(near_pitch, near_yaw, radius, zero, unit)
    };
    const float far_z = -directions[0].z;
    const float far_y = -directions[0].y;
    const float far_x = -directions[0].x;
    const float near_z = -directions[1].z;
    const float near_y = -directions[1].y;
    const float near_x = -directions[1].x;

    for (int index = 0; index < 4; ++index) {
        float work_far_z = far_z, work_far_x = far_x, work_near_z = near_z, work_near_x = near_x;
        if (method<ValueQuery>(scene, 124)(scene) == 2) {
            int angle = 180 - index * 90;
            cro_target_Battle_sincos_000868(&sine, &cosine, float(angle) * radians * unit);
            work_far_x = far_z * sine + far_x * cosine;
            work_far_z = far_z * cosine - far_x * sine;
            cro_target_Battle_sincos_000868(&sine, &cosine, float(angle) * radians * unit);
            work_near_x = near_z * sine + near_x * cosine;
            work_near_z = near_z * cosine - near_x * sine;
        } else if ((index & 1) == 0) {
            work_near_x = -work_near_x;
            work_far_x = -work_far_x;
        }
        void *model = slot(field<void *>(scene, 176), index, 920);
        if (model) {
            void *actor = slot(scene, index, 256);
            if (actor) {
                if (field<Byte>(actor, 816)) field<Vec3>(model, 264) = field<Vec3>(actor, 820);
                else {
                    Vec3 near_position = {work_near_z, near_y, work_near_x};
                    field<Vec3>(model, 264) = near_position;
                }
            }
        }
        void *actor = slot(scene, Byte(index), 240);
        if (actor && method<ValueQuery>(actor, 232)(actor)) {
            void *part = cro_target_Battle_model_000880(field<void *>(field<void *>(scene, 176), 912), field<void *>(slot(scene, Byte(index), 240), 196));
            model = cro_target_Battle_modelpart_000888(part, 0);
            actor = slot(scene, Byte(index), 240);
            if (field<Byte>(actor, 241)) field<Vec3>(model, 264) = field<Vec3>(actor, 244);
            else {
                Vec3 far_position = {work_far_z, far_y, work_far_x};
                field<Vec3>(model, 264) = far_position;
            }
        }
    }

    for (int index = 0; index < 4; ++index) {
        void *actor = slot(scene, index, 256);
        if (actor) {
            Vec4 color = {one, one, one, one};
            cro_target_Battle_setcolor_000890(actor, 5, &color);
        }
        actor = slot(scene, Byte(index), 240);
        if (actor && method<ValueQuery>(actor, 232)(actor))
            cro_target_Battle_enable_000898(field<void *>(slot(scene, Byte(index), 240), 160), hide);
    }
}
