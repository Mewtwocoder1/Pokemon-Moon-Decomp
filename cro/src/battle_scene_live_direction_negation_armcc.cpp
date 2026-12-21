#include "battle_scene_geometry_armcc.cpp"
struct DirectionState { float near_x, near_y, near_z, far_x, far_y, far_z; unsigned mode; };
static __declspec(noinline) void store_direction_state(DirectionState *state, float near_x, float near_y, float near_z, float far_x, float far_y, float far_z)
{
    state->near_x = near_x;
    state->near_y = near_y;
    state->near_z = near_z;
    state->far_x = far_x;
    state->far_y = far_y;
    state->far_z = far_z;
}

// CRO file offset 0x32fc0. Reverse the near and far X directions for even non-rotating placements.
extern "C" void battle_scene_near_direction_sign_live(void *scene, DirectionState *state, unsigned index, float near_x, float far_x, float near_y, float far_y, float near_z, float far_z)
{
    unsigned mode = method<ValueQuery>(scene, 124)(scene);
    if (mode != 2 && (index & 1) == 0) {
        near_x = -near_x;
        far_x = -far_x;
    }
    store_direction_state(state, near_x, near_y, near_z, far_x, far_y, far_z);
    state->mode = mode;
}
