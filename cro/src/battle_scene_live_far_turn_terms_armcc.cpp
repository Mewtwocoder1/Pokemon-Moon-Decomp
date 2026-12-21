#include "battle_scene_geometry_armcc.cpp"
struct FarTurnFrame {float angle, radians, unit, near_x, near_y, near_z, far_y, far_z, zero, one, sine, cosine;
    Vec3 far_direction;};
struct FarTurnTerms {float sine, cosine, x, z;};



static __declspec(noinline) __value_in_regs FarTurnTerms read_far_turn_terms(FarTurnFrame *frame, float angle, float far_z)
{
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, angle);
    FarTurnTerms terms = {frame->sine, frame->cosine, far_z * frame->sine, far_z * frame->cosine};
    return terms;
}

static __declspec(noinline) void store_far_turn(FarTurnFrame *frame, float sine, float cosine, float x, float z)
{
    frame->sine = sine;
    frame->cosine = cosine;
    frame->far_direction.x = x;
    frame->far_direction.z = z;
}

// CRO file offset 0x33270. Complete the far-side per-actor horizontal X component.
extern "C" void battle_scene_turn_far_x_accumulate(FarTurnFrame *frame, float angle, float far_z, float radians, float unit, float near_x, float near_y, float near_z, float far_x)
{
    volatile FarTurnFrame *live = frame;
    live->angle = angle;
    live->far_z = far_z;
    live->radians = radians;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
    FarTurnTerms terms = read_far_turn_terms(frame, angle, far_z);
    terms.x += far_x * terms.cosine;
    store_far_turn(frame, terms.sine, terms.cosine, terms.x, terms.z);
    live->angle = angle;
    live->far_z = far_z;
    live->radians = radians;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
}
