#include "battle_numerics_armcc.cpp"

struct ProjectionSourceFields {float fov, aspect, near_plane, far_plane, sine, cosine;};

struct ProjectionTermValues {float translation, vertical, depth, range;};

static __declspec(noinline) __value_in_regs ProjectionTermValues calculate_projection_terms(ProjectionSourceFields *frame, float fov, float near_plane, float far_plane)
{
    frame->fov = fov;
    frame->near_plane = near_plane;
    frame->far_plane = far_plane;
    cro_target_Battle_projectiontrig_000868(&frame->sine, &frame->cosine, fov * 0.5f * 40.7436638f);
    const float range = 1.0f/(far_plane - near_plane);
    ProjectionTermValues terms = {far_plane * near_plane * range, frame->cosine / frame->sine, far_plane * range, range};
    return terms;
}

static __declspec(noinline) void store_projection_terms(BattleProjectionMatrix *matrix, float translation, float vertical, float depth, float horizontal)
{
    matrix->values[0] = horizontal;
    matrix->values[5] = vertical;
    matrix->values[10] = depth;
    matrix->values[11] = translation;
}

// CRO file offset 0x71970. Divide the vertical projection scale by the aspect ratio.
extern "C" void battle_projection_horizontal_aspect_live(ProjectionSourceFields *frame, BattleProjectionMatrix *matrix, float aspect, float fov, float near_plane, float far_plane)
{
    volatile ProjectionSourceFields *live = frame;
    live->fov = fov;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    ProjectionTermValues terms = calculate_projection_terms(frame, fov, near_plane, far_plane);
    const float horizontal = terms.vertical / aspect;
    store_projection_terms(matrix, terms.translation, terms.vertical, terms.depth, horizontal);
    live->fov = fov;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}
