#include "../../../Battle/math/numerics_armcc.cpp"

struct ProjectionSourceFields {float field_of_view, aspect_ratio, near_plane, far_plane, sine, cosine;};

struct ProjectionTermValues {float depth_translation, vertical_scale, depth_scale, inverse_depth_range;};

static __declspec(noinline) __value_in_regs ProjectionTermValues compute_perspective_terms(ProjectionSourceFields *frame, float field_of_view, float near_plane, float far_plane)
{
    frame->field_of_view = field_of_view;
    frame->near_plane = near_plane;
    frame->far_plane = far_plane;
    cro_target_Battle_projectiontrig_000868(&frame->sine, &frame->cosine, field_of_view * 0.5f * 40.7436638f);
    const float inverse_depth_range = 1.0f/(far_plane - near_plane);
    ProjectionTermValues terms = {far_plane * near_plane * inverse_depth_range, frame->cosine / frame->sine, far_plane * inverse_depth_range, inverse_depth_range};
    return terms;
}

static __declspec(noinline) void write_perspective_matrix_terms(BattleProjectionMatrix *matrix, float depth_translation, float vertical_scale, float depth_scale, float horizontal_scale)
{
    matrix->values[0] = horizontal_scale;
    matrix->values[5] = vertical_scale;
    matrix->values[10] = depth_scale;
    matrix->values[11] = depth_translation;
}

// CRO file offset 0x71970. Divide the vertical_scale projection scale by the aspect_ratio ratio.
extern "C" void battle_projection_horizontal_aspect_live(ProjectionSourceFields *frame, BattleProjectionMatrix *matrix, float aspect_ratio, float field_of_view, float near_plane, float far_plane)
{
    volatile ProjectionSourceFields *live = frame;
    live->field_of_view = field_of_view;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    ProjectionTermValues terms = compute_perspective_terms(frame, field_of_view, near_plane, far_plane);
    const float horizontal_scale = terms.vertical_scale / aspect_ratio;
    write_perspective_matrix_terms(matrix, terms.depth_translation, terms.vertical_scale, terms.depth_scale, horizontal_scale);
    live->field_of_view = field_of_view;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
}
