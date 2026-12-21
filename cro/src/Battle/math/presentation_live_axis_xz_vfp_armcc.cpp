#include "../presentation/presentation_manager_scratch_armcc.cpp"
#include <math.h>
struct AxisTerms {float z, y, x, complement;};
struct AxisScratch {float x, y, z, cosine, sine, zero_x, zero_y, zero_z;};
static __declspec(noinline) __value_in_regs AxisTerms normalize_axis(AxisScratch *axis, float cosine)
{
    const float length = sqrtf(axis->x * axis->x + axis->y * axis->y + axis->z * axis->z);
    AxisTerms terms = {axis->z / length, axis->y / length, axis->x / length, 1.0f - cosine};
    return terms;
}

// CRO file offsets 0x4ef4c and 0x4ef64. Form the XZ axis product and retain its independent plus and minus terms.
extern "C" void battle_axis_matrix_xz_live(Matrix3 *matrix, AxisScratch *axis, float cosine, float zero_z, float zero_y, float sine, float zero_x)
{
    volatile AxisScratch *live = axis;
    live->cosine = cosine;
    live->sine = sine;
    live->zero_x = zero_x;
    live->zero_y = zero_y;
    live->zero_z = zero_z;
    AxisTerms terms = normalize_axis(axis, cosine);
    const float x = terms.x, y = terms.y, z = terms.z, complement = terms.complement;
    const float zz = z * z;
    const float xz = complement * x * z;
    const float yz = complement * y * z;
    const float yy = y * y;
    const float xy = complement * x * y;
    const float xx = x * x;
    float diagonal_y = cosine;
    float yz_minus = yz;
    float diagonal_x = cosine;
    float yz_plus = yz;
    float xz_plus = xz;
    float diagonal_z = cosine;
    float xz_minus = xz;
    float xy_plus = xy;
    float xy_minus = xy;
    diagonal_y += complement * yy;
    yz_minus -= sine * x;
    diagonal_x += complement * xx;
    yz_plus += sine * x;
    xz_plus += sine * y;
    diagonal_z += complement * zz;
    xz_minus -= sine * y;
    xy_plus += sine * z;
    xy_minus -= sine * z;
    cro_target_Battle_identity_072bbc(matrix);
    volatile AxisScratch *retained = axis;
    retained->cosine = cosine;
    matrix->values[2] = xz_plus;
    matrix->values[6] = yz_minus;
    matrix->values[8] = xz_minus;
    matrix->values[10] = diagonal_z;
    matrix->values[11] = zero_z;
    matrix->values[3] = zero_x;
    matrix->values[4] = xy_plus;
    matrix->values[9] = yz_plus;
    matrix->values[0] = diagonal_x;
    matrix->values[1] = xy_minus;
    matrix->values[7] = zero_y;
    matrix->values[5] = diagonal_y;
}
