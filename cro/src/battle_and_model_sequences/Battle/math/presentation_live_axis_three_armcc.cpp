#include "../presentation/presentation_manager_scratch_armcc.cpp"
struct AxisMatrixInputs {float x, y, z, cosine, sine, complement, zero_x, zero_y, zero_z, tx, ty, xx, yy;};

// CRO file offset 0x4ef54.
extern "C" void battle_axis_matrix_x_diagonal_live(Matrix3 *matrix, AxisMatrixInputs *inputs, float z, float y, float x, float complement, float sine, float ty, float yy, float xx, float tx, float cosine, float zero_x, float zero_y, float zero_z)
{
    volatile AxisMatrixInputs *live = inputs;
    live->z = z;
    live->y = y;
    live->x = x;
    live->complement = complement;
    live->sine = sine;
    live->ty = ty;
    live->yy = yy;
    live->xx = xx;
    live->tx = tx;
    live->cosine = cosine;
    live->zero_x = zero_x;
    live->zero_y = zero_y;
    live->zero_z = zero_z;
    const float xz = tx * z;
    const float xy = tx * y;
    const float zz = z * z;
    const float yz = ty * z;
    float xz_minus = xz;
    float xz_plus = xz;
    float xy_plus = xy;
    float diagonal_x = cosine;
    float xy_minus = xy;
    float diagonal_y = cosine;
    float diagonal_z = cosine;
    float yz_minus = yz;
    float yz_plus = yz;
    xz_minus -= sine * y;
    xz_plus += sine * y;
    xy_plus += sine * z;
    diagonal_x += complement * xx;
    xy_minus -= sine * z;
    diagonal_y += complement * yy;
    diagonal_z += complement * zz;
    yz_minus -= sine * x;
    yz_plus += sine * x;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->values[4] = xy_plus;
    matrix->values[9] = yz_plus;
    matrix->values[5] = diagonal_y;
    matrix->values[1] = xy_minus;
    matrix->values[7] = zero_y;
    matrix->values[8] = xz_minus;
    matrix->values[10] = diagonal_z;
    matrix->values[6] = yz_minus;
    matrix->values[2] = xz_plus;
    matrix->values[3] = zero_x;
    matrix->values[0] = diagonal_x;
    matrix->values[11] = zero_z;
}

// CRO file offset 0x4ef44.
extern "C" void battle_axis_matrix_xy_product_live(Matrix3 *matrix, AxisMatrixInputs *inputs, float z, float y, float x, float complement, float sine, float ty, float yy, float xx, float tx, float cosine, float zero_x, float zero_y, float zero_z)
{
    volatile AxisMatrixInputs *live = inputs;
    live->z = z;
    live->y = y;
    live->x = x;
    live->complement = complement;
    live->sine = sine;
    live->ty = ty;
    live->yy = yy;
    live->xx = xx;
    live->tx = tx;
    live->cosine = cosine;
    live->zero_x = zero_x;
    live->zero_y = zero_y;
    live->zero_z = zero_z;
    const float xy = tx * y;
    const float zz = z * z;
    const float yz = ty * z;
    const float xz = tx * z;
    float diagonal_z = cosine;
    float diagonal_y = cosine;
    float yz_minus = yz;
    float yz_plus = yz;
    float xz_minus = xz;
    float xy_plus = xy;
    float xz_plus = xz;
    float xy_minus = xy;
    float diagonal_x = cosine;
    diagonal_z += complement * zz;
    diagonal_y += complement * yy;
    yz_minus -= sine * x;
    yz_plus += sine * x;
    xz_minus -= sine * y;
    xy_plus += sine * z;
    xz_plus += sine * y;
    xy_minus -= sine * z;
    diagonal_x += complement * xx;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->values[6] = yz_minus;
    matrix->values[5] = diagonal_y;
    matrix->values[4] = xy_plus;
    matrix->values[7] = zero_y;
    matrix->values[3] = zero_x;
    matrix->values[1] = xy_minus;
    matrix->values[8] = xz_minus;
    matrix->values[11] = zero_z;
    matrix->values[9] = yz_plus;
    matrix->values[10] = diagonal_z;
    matrix->values[2] = xz_plus;
    matrix->values[0] = diagonal_x;
}
