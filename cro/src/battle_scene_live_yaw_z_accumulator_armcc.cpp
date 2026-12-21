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

static __declspec(noinline) __value_in_regs YawPair read_yaw_pair_state_zero_1_0(YawFrame *frame, float yaw, float one, float pitch, float far_yaw)
{
    frame->one = one;
    frame->pitch = pitch;
    frame->far_yaw = far_yaw;
    return read_yaw_pair(frame, yaw);
}

// CRO file offset 0x32f24. Complete the near-side yaw Z component.
extern "C" void battle_scene_near_yaw_z_accumulate(YawFrame *frame, float one, float pitch, float partial, float yaw, float far_pitch, float far_yaw, float unit, float radius)
{
    volatile YawFrame *live = frame;
    live->one = one;
    live->pitch = pitch;
    live->yaw = yaw;
    live->far_pitch = far_pitch;
    live->far_yaw = far_yaw;
    live->unit = unit;
    live->near_direction.z = partial;
    YawPair terms = read_yaw_pair_state_zero_1_0(frame, yaw, one, pitch, far_yaw);
    __schedule_barrier();
    partial -= radius * terms.sine;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, far_pitch);
    frame->near_direction.z = partial;
    live->one = one;
    live->pitch = pitch;
    live->yaw = yaw;
    live->far_pitch = far_pitch;
    live->far_yaw = far_yaw;
    live->unit = unit;
}
