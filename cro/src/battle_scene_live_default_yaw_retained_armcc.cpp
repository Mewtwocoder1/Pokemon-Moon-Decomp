#include "battle_scene_geometry_armcc.cpp"
struct DefaultAngles {float first_pitch, near_yaw, far_yaw, far_pitch;};
struct SceneAngleInputs {float first_pitch, near_yaw, far_yaw, far_pitch, zero, one, unit, near_x, near_y, near_z, far_x, far_y, far_z, radians;};
struct SceneDefaultFrame {DefaultAngles defaults;
    SceneAngleInputs retained;
    float sine, cosine;};

static __declspec(noinline) __value_in_regs DefaultAngles read_scene_default_angles(SceneDefaultFrame *frame)
{
    return frame->defaults;
}

// CRO file offset 0x32ec4. Convert the far-side yaw to radians.
extern "C" void battle_scene_far_yaw_radians_live(SceneDefaultFrame *frame, float first_pitch, float near_yaw, float far_yaw, float far_pitch, float one, float unit, float near_x, float near_y, float near_z, float far_x, float far_y, float far_z, float radians)
{
    volatile SceneAngleInputs *live = &frame->retained;
    live->first_pitch = first_pitch;
    live->near_yaw = near_yaw;
    live->far_yaw = far_yaw;
    live->far_pitch = far_pitch;
    live->one = one;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
    live->far_x = far_x;
    live->far_y = far_y;
    live->far_z = far_z;
    DefaultAngles defaults = read_scene_default_angles(frame);
    const float first_radians = first_pitch * 0.01745329238474369f;
    const float near_radians = near_yaw * 0.01745329238474369f;
    const float far_pitch_radians = far_pitch * 0.01745329238474369f;
    frame->defaults.near_yaw = near_radians;
    frame->defaults.far_pitch = far_pitch_radians;
    const float first_angle = first_radians * unit;
    const float near_angle = near_radians * unit;
    live->near_x = near_x;
    __schedule_barrier();
    const float far_yaw_radians = far_yaw * radians;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, first_angle);
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, near_angle);
    frame->defaults.far_yaw = far_yaw_radians;
    live->first_pitch = first_pitch;
    live->near_yaw = near_yaw;
    live->far_yaw = far_yaw;
    live->far_pitch = far_pitch;
    live->one = one;
    live->unit = unit;
    live->near_y = near_y;
    live->near_z = near_z;
    live->far_x = far_x;
    live->far_y = far_y;
    live->far_z = far_z;
    live->radians = radians;
}
