#include "battle_scene_geometry_armcc.cpp"
struct TurnFrame {float angle, radians, unit, near_y, near_z, far_y, far_z, zero, one, sine, cosine;
    Vec3 near_direction, far_direction;};
struct NearTurnTerms {float angle, sine, cosine;};

static __declspec(noinline) __value_in_regs NearTurnTerms read_near_turn(TurnFrame *frame, float angle)
{
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, angle);
    NearTurnTerms terms = {angle, frame->sine, frame->cosine};
    return terms;
}

static __declspec(noinline) __value_in_regs NearTurnTerms read_near_turn_33254_radians_unit_near_y_near_z_2(TurnFrame *frame, float angle, float radians, float unit)
{
    frame->radians = radians;
    frame->unit = unit;
    return read_near_turn(frame, angle);
}

// CRO file offset 0x3324c. Complete the near-side per-actor horizontal X component.
extern "C" void battle_scene_turn_near_x_accumulate(TurnFrame *frame, float partial, float angle, float radians, float unit, float near_y, float near_z, float horizontal)
{
    volatile TurnFrame *live = frame;
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_y = near_y;
    live->near_z = near_z;
    live->near_direction.x = partial;
    NearTurnTerms terms = read_near_turn(frame, angle);
    __schedule_barrier();
    partial += horizontal * terms.cosine;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, angle);
    frame->near_direction.x = partial;
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_y = near_y;
    live->near_z = near_z;
}

// CRO file offset 0x33254. Complete the near-side per-actor horizontal Z component.
extern "C" void battle_scene_turn_near_z_accumulate(TurnFrame *frame, float partial, float angle, float radians, float unit, float near_y, float near_z, float horizontal)
{
    volatile TurnFrame *live = frame;
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_y = near_y;
    live->near_z = near_z;
    live->near_direction.z = partial;
    NearTurnTerms terms = read_near_turn_33254_radians_unit_near_y_near_z_2(frame, angle , radians, unit);
    __schedule_barrier();
    partial -= horizontal * terms.sine;
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, angle);
    frame->near_direction.z = partial;
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_y = near_y;
    live->near_z = near_z;
}
