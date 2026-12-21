#include "battle_scene_geometry_armcc.cpp"

#pragma O3

static __declspec(noinline) float angle_in_turns(float degrees, float turns_per_degree)
{
    return degrees * turns_per_degree;
}

// CRO file offset 0x32ecc. Copy the unit radius for the near rotation
// while retaining the original unit vector for the far rotation.
extern "C" void battle_scene_unit_radius(Vec3 *directions,
    float near_pitch, float near_yaw, float far_pitch, float far_yaw,
    float turns_per_degree, float units_per_turn,
    float near_x, float near_y, float near_z, float far_x, float far_y, float far_z)
{
    const float zero = 0.0f;
    const float one = 1.0f;
    float sine, cosine;
    near_pitch = angle_in_turns(near_pitch, turns_per_degree);
    far_pitch = angle_in_turns(far_pitch, turns_per_degree);
    near_yaw = angle_in_turns(near_yaw, turns_per_degree);
    far_yaw = angle_in_turns(far_yaw, turns_per_degree);

    {
        float height = zero, lateral = zero, radius = one;
        if (near_pitch != one) {
            cro_target_Battle_sincos_000868(&sine, &cosine, near_pitch * units_per_turn);
            height = radius * sine + zero * cosine;
            radius = radius * cosine - zero * sine;
        }
        if (near_yaw != one) {
            cro_target_Battle_sincos_000868(&sine, &cosine, near_yaw * units_per_turn);
            lateral = zero * cosine - radius * sine;
            radius = zero * sine + radius * cosine;
        }
        Vec3 direction = {radius * near_x, height * near_y, lateral * near_z};
        directions[0] = direction;
    }

    {
        float height = zero, lateral = zero, radius = one;
        if (far_pitch != one) {
            cro_target_Battle_sincos_000868(&sine, &cosine, far_pitch * units_per_turn);
            height = radius * sine + zero * cosine;
            radius = radius * cosine - zero * sine;
        }
        if (far_yaw != one) {
            cro_target_Battle_sincos_000868(&sine, &cosine, far_yaw * units_per_turn);
            lateral = zero * cosine - radius * sine;
            radius = zero * sine + radius * cosine;
        }
        Vec3 direction = {radius * far_x, height * far_y, lateral * far_z};
        directions[1] = direction;
    }
}
