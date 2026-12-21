#include "battle_scene_geometry_armcc.cpp"
struct FarTurnFrame {float angle, radians, unit, near_x, near_y, near_z, far_y, far_z, zero, one, sine, cosine;
    Vec3 far_direction;};


struct FarTurnPair {float sine, cosine;};

static __declspec(noinline) __value_in_regs FarTurnPair read_far_turn_pair(FarTurnFrame *frame, float angle)
{
    cro_target_Battle_sincos_000868(&frame->sine, &frame->cosine, angle);
    FarTurnPair terms = {frame->sine, frame->cosine};
    return terms;
}

static __declspec(noinline) __value_in_regs FarTurnPair read_far_turn_pair_state_radians_unit_near_x_near_y_near_z_4(FarTurnFrame *frame, float angle, float unit, float near_x)
{
    frame->unit = unit;
    frame->near_x = near_x;
    return read_far_turn_pair(frame, angle);
}

// CRO file offset 0x33274. Complete the far-side per-actor horizontal Z component.
extern "C" void battle_scene_turn_far_z_accumulate(FarTurnFrame *frame, void *actor, float angle, float radians, float partial, float unit, float near_x, float near_y, float near_z, float far_x)
{
    volatile FarTurnFrame *live = frame;
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
    live->far_direction.z = partial;
    FarTurnPair terms = read_far_turn_pair_state_radians_unit_near_x_near_y_near_z_4(frame, angle, unit, near_x);
    __schedule_barrier();
    partial -= far_x * terms.sine;
    if(method<ValueQuery>(actor, 232)(actor)) {
        frame->far_direction.z = partial;
        live->unit = unit;
        live->near_x = near_x;
    }
    live->angle = angle;
    live->radians = radians;
    live->unit = unit;
    live->near_x = near_x;
    live->near_y = near_y;
    live->near_z = near_z;
}
