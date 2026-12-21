#include <math.h>
struct Matrix3 { float values[12]; };
struct Axis { float x, y, z; };
struct AxisDefaults { float zero_x, zero_y, zero_z, unit, axis_y; };
struct Trig { float sine, cosine; };
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" Matrix3 *cro_target_Battle_identity_072bbc(Matrix3 *);
#pragma push
#pragma O2

// CRO file offset 0x4ef1c. Retain the cosine for the Y diagonal of the axis rotation.
extern "C" void battle_axis_matrix_y_diagonal_from_trig(Matrix3 *matrix, const volatile AxisDefaults *defaults, float angle)
{
    const float zero_x = defaults->zero_x;
    const float axis_y = defaults->axis_y;
    const float zero_z = defaults->zero_z;
    const float zero_y = defaults->zero_y;
    const float unit = defaults->unit;
    Trig trig;
    cro_target_Battle_sincosindex_000868(&trig.sine, &trig.cosine, angle);
    Axis axis = {zero_x, axis_y, zero_z};
    const float cosine = trig.cosine;
    const float complement = unit - cosine;
    const float length = sqrtf(axis.z * axis.z + axis.y * axis.y + axis.x * axis.x);
    const float reciprocal = unit / length;
    const float z = axis.z * reciprocal, y = axis.y * reciprocal, x = axis.x * reciprocal;
    const float sine = trig.sine;
    float diagonal_x = cosine;
    float diagonal_z = cosine;
    float diagonal_y = cosine;
    const float zz = z * z, yy = y * y, xx = x * x;
    const float xy = complement * x * y, yz = complement * y * z, xz = complement * x * z;
    float xy_minus = xy, xy_plus = xy, yz_minus = yz, yz_plus = yz, xz_minus = xz, xz_plus = xz;
    diagonal_x += complement * xx;
    diagonal_y += complement * yy;
    diagonal_z += complement * zz;
    xy_minus -= sine * z;
    xy_plus += sine * z;
    yz_minus -= sine * x;
    yz_plus += sine * x;
    xz_minus -= sine * y;
    xz_plus += sine * y;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->values[0] = diagonal_x;
    matrix->values[1] = xy_minus;
    matrix->values[2] = xz_plus;
    matrix->values[3] = zero_x;
    matrix->values[4] = xy_plus;
    matrix->values[5] = diagonal_y;
    matrix->values[6] = yz_minus;
    matrix->values[7] = zero_y;
    matrix->values[8] = xz_minus;
    matrix->values[9] = yz_plus;
    matrix->values[10] = diagonal_z;
    matrix->values[11] = zero_z;
}
