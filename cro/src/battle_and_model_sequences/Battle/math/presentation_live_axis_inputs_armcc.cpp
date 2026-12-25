#include "../presentation/presentation_manager_scratch_armcc.cpp"
struct AxisMatrixInputs {float x, y, z, cosine, sine, complement, zero, tx, ty, xx, yy;};

// CRO file offset 0x4ef60.
extern "C" void battle_axis_matrix_yz_copy_live(Matrix3 *matrix, AxisMatrixInputs *inputs, float z, float y, float x, float complement, float sine, float ty, float yy, float xx, float tx, float cosine, float zero)
{
    const float xz = tx * z;
    const float xy = tx * y;
    const float yz = ty * z;
    const float zz = z * z;
    __schedule_barrier();
    float diagonal_x = cosine;
    float diagonal_y = cosine;
    float diagonal_z = cosine;
    diagonal_x += complement * xx;
    diagonal_y += complement * yy;
    diagonal_z += complement * zz;
    float xy_minus = xy, xy_plus = xy;
    float yz_minus = yz, yz_plus = yz;
    float xz_minus = xz, xz_plus = xz;
    xy_minus -= sine * z;
    xy_plus += sine * z;
    yz_minus -= sine * x;
    yz_plus += sine * x;
    xz_minus -= sine * y;
    xz_plus += sine * y;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->values[11] = zero;
    matrix->values[10] = diagonal_z;
    matrix->values[9] = yz_plus;
    matrix->values[8] = xz_minus;
    matrix->values[7] = zero;
    matrix->values[6] = yz_minus;
    matrix->values[5] = diagonal_y;
    matrix->values[4] = xy_plus;
    matrix->values[3] = zero;
    matrix->values[2] = xz_plus;
    matrix->values[1] = xy_minus;
    matrix->values[0] = diagonal_x;
}
