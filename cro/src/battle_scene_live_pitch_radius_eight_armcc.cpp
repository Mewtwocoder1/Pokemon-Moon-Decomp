#include "battle_scene_geometry_armcc.cpp"
struct PitchRadiusFrame {float one, zero, pitch, yaw, far_pitch, far_yaw, unit, radians, sine, cosine, near_radius, near_y, far_radius;};

static __declspec(noinline) void read_pitch_trig(PitchRadiusFrame *frame, float one, float zero, float pitch, float yaw, float far_pitch, float far_yaw, float unit)
{
    frame->one = one;
    frame->zero = zero;
    frame->pitch = pitch;
    frame->yaw = yaw;
    frame->far_pitch = far_pitch;
    frame->far_yaw = far_yaw;
    frame->unit = unit;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, pitch);

}

static __declspec(noinline) void save_pitch_radius(PitchRadiusFrame *frame, float radius)
{
    frame->near_radius = radius;
}

// CRO file offset 0x32ef0. Form the near-side radial component after pitch.
extern "C" void battle_scene_near_pitch_radius_live(PitchRadiusFrame *frame, float radians, float far_pitch, float one, float yaw, float unit, float pitch, float zero, float far_yaw)
{
    volatile PitchRadiusFrame *live = frame;
    live->radians = radians;
    live->far_pitch = far_pitch;
    live->one = one;
    live->yaw = yaw;
    live->unit = unit;
    live->pitch = pitch;
    live->zero = zero;
    live->far_yaw = far_yaw;
    read_pitch_trig(frame, one, zero, pitch, yaw, far_pitch, far_yaw, unit);
    const float cosine = live->cosine;
    __schedule_barrier();
    float radius = one * cosine;
    const float sine = live->sine;
    radius -= zero * sine;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, yaw);
    save_pitch_radius(frame, radius);
    live->radians = radians;
    live->far_pitch = far_pitch;
    live->one = one;
    live->yaw = yaw;
    live->unit = unit;
    live->pitch = pitch;
    live->zero = zero;
    live->far_yaw = far_yaw;
}
