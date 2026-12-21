#include "battle_scene_geometry_armcc.cpp"
struct YawFrame {float zero, one, pitch, yaw, far_pitch, far_yaw, unit, radius, sine, cosine;
    Vec3 near_direction;};
struct YawPair {float cosine, sine;};

static __declspec(noinline) __value_in_regs YawPair read_yaw_pair(YawFrame *frame, float yaw)
{
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, yaw);
    YawPair result = {frame->cosine, frame->sine};
    return result;
}

// CRO file offset 0x32f20. Complete the near-side yaw X component.
extern "C" void battle_scene_near_yaw_x_accumulate(YawFrame *frame, float partial, float one, float pitch, float yaw, float far_pitch, float far_yaw, float unit, float radius)
{
    volatile YawFrame *live = frame;
    live->one = one;
    live->pitch = pitch;
    live->yaw = yaw;
    live->far_pitch = far_pitch;
    live->far_yaw = far_yaw;
    live->unit = unit;
    live->near_direction.x = partial;
    YawPair terms = read_yaw_pair(frame, yaw);
    partial += radius * terms.cosine;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, far_pitch);
    frame->near_direction.x = partial;
    live->one = one;
    live->pitch = pitch;
    live->yaw = yaw;
    live->far_pitch = far_pitch;
    live->far_yaw = far_yaw;
    live->unit = unit;
}
