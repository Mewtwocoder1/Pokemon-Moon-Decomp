#include "battle_scene_geometry_armcc.cpp"
struct DefaultAngles {float first_pitch, near_yaw, far_yaw, far_pitch;};
struct SceneAngleInputs {float first_pitch, near_yaw, far_yaw, far_pitch, zero, one, unit, near_x, near_y, near_z, far_x, far_y, far_z;};
struct SceneDefaultFrame {DefaultAngles defaults;
    SceneAngleInputs retained;
    float sine, cosine;};

static __declspec(noinline) __value_in_regs DefaultAngles read_scene_default_angles(SceneDefaultFrame *frame)
{
    return frame->defaults;
}

// CRO file offset 0x32ec8. Convert the far-side pitch to radians.
extern "C" void battle_scene_far_pitch_radians_live(SceneDefaultFrame *frame, float first_pitch, float near_yaw, float far_yaw, float zero, float one, float unit, float near_x, float near_y, float near_z, float far_x, float far_y, float far_z, float radians)
{
    volatile SceneAngleInputs *live = &frame->retained;
    live->first_pitch = first_pitch;
    live->near_yaw = near_yaw;
    live->far_yaw = far_yaw;
    live->zero = zero;
    live->one = one;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
    live->far_x = far_x;
    live->far_y = far_y;
    live->far_z = far_z;
    DefaultAngles defaults = read_scene_default_angles(frame);
    live->far_yaw = far_yaw;
    __schedule_barrier();
    const float far_pitch_radians = defaults.far_pitch * radians;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, defaults.first_pitch * 0.01745329238474369f * 40.7436637878418f);
    frame->defaults.far_pitch = far_pitch_radians;
    live->first_pitch = first_pitch;
    live->near_yaw = near_yaw;
    live->zero = zero;
    live->one = one;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
    live->far_x = far_x;
    live->far_y = far_y;
    live->far_z = far_z;
}
