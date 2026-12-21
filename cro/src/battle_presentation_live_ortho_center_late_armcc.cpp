#include "battle_presentation_manager_scratch_armcc.cpp"
struct OrthoCoefficients {float depth, vertical, half_height, depth_translation;};
static __declspec(noinline) __value_in_regs OrthoCoefficients prepare_ortho_coefficients(PresentationScratch *scratch, float width, float height, float near_plane, float far_plane)
{
    cro_target_Battle_identity_0717e4(&scratch->ortho.matrix);
    OrthoCoefficients terms = {1.0f/(far_plane - near_plane), 2.0f / height, 1.0f / height, (far_plane + near_plane)/(far_plane - near_plane)};
    scratch->ortho.identity.values[0] = width;
    return terms;
}
static __declspec(noinline) void store_ortho_coefficients(Matrix4 *matrix, float depth, float vertical, float half_height, float depth_translation, float translate_x, float horizontal, float zero)
{
    matrix->values[0] = horizontal;
    matrix->values[1] = zero;
    matrix->values[2] = zero;
    matrix->values[3] = translate_x;
    matrix->values[4] = zero;
    matrix->values[5] = vertical;
    matrix->values[6] = zero;
    matrix->values[7] = -(zero * half_height);
    matrix->values[8] = zero;
    matrix->values[9] = zero;
    matrix->values[10] = depth;
    matrix->values[11] = depth_translation;
    matrix->values[12] = zero;
    matrix->values[13] = zero;
    matrix->values[14] = zero;
    matrix->values[15] = 1.0f;
}

// CRO file offset 0x4e774. Form the horizontal orthographic center translation.
extern "C" void battle_ortho_horizontal_center_translation_live(PresentationScratch *scratch, const volatile float *half_width, float width, float height, float near_plane, float far_plane, float zero)
{
    volatile Matrix4 &live = scratch->ortho.identity;
    live.values[0] = width;
    live.values[5] = height;
    live.values[10] = near_plane;
    live.values[11] = far_plane;
    OrthoCoefficients terms = prepare_ortho_coefficients(scratch, width, height, near_plane, far_plane);
    const float coefficient = *half_width;
    const float translate_x = -(zero * coefficient);
    store_ortho_coefficients(&scratch->ortho.matrix, terms.depth, terms.vertical, terms.half_height, terms.depth_translation, translate_x, 2.0f / width, 0.0f);
    live.values[5] = height;
}
