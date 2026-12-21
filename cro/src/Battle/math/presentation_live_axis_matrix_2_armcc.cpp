#include "../presentation/presentation_manager_scratch_armcc.cpp"
struct AxisMatrixInputs {float x, y, z, cosine, sine, complement, zero;};

// CRO file offsets 0x4ef44–0x4ef78. Form the axis-angle matrix coefficients.
extern "C" void battle_axis_angle_live_matrix_1352_3(Matrix3 *matrix, AxisMatrixInputs *inputs, float y, float zero, float x, float complement, float sine, float z, float cosine)
{
    volatile AxisMatrixInputs *live = inputs;
    live->y = y;
    live->zero = zero;
    live->x = x;
    live->complement = complement;
    live->sine = sine;
    live->z = z;
    live->cosine = cosine;
    const float tx = complement*x;
    const float ty = complement*y;
    const float xx = x*x;
    const float yy = y*y;
    __schedule_barrier();
    const float xy = tx*y;
    const float yz = ty*z;
    const float xz = tx*z;
    const float zz = z*z;
    float diagonal_x = cosine+complement*xx;
    float diagonal_y = cosine+complement*yy;
    float diagonal_z = cosine+complement*zz;
    const float xy_minus = xy-sine*z, xy_plus = xy+sine*z;
    const float yz_minus = yz-sine*x, yz_plus = yz+sine*x;
    const float xz_minus = xz-sine*y, xz_plus = xz+sine*y;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->values[0] = diagonal_x;
    matrix->values[1] = xy_minus;
    matrix->values[2] = xz_plus;
    matrix->values[3] = zero;
    matrix->values[4] = xy_plus;
    matrix->values[5] = diagonal_y;
    matrix->values[6] = yz_minus;
    matrix->values[7] = zero;
    matrix->values[8] = xz_minus;
    matrix->values[9] = yz_plus;
    matrix->values[10] = diagonal_z;
    matrix->values[11] = zero;
}
