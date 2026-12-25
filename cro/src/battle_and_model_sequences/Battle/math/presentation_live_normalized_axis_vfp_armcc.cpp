#include <math.h>
struct AxisRotationMatrix { float elements[12]; };
struct RotationAxis { float x, y, z; };
struct RotationAxisDefaults { float zero_x, zero_y, zero_z, unit, axis_y; };
struct AngleSinCos { float sine, cosine; };
extern "C" void cro_target_Battle_sincosindex_000868(float *, float *, float);
extern "C" AxisRotationMatrix *cro_target_Battle_identity_072bbc(AxisRotationMatrix *);


static __declspec(noinline) float reciprocal_axis_length(float x, float y, float z, float unit)
{
    return unit / sqrtf(z * z + y * y + x * x);
}

#pragma O2

// CRO file offset 0x4ef08. Copy the sine/cosine output into the X diagonal accumulator.
extern "C" void battle_axis_matrix_x_diagonal_from_trig(AxisRotationMatrix *matrix, const volatile RotationAxisDefaults *defaults, float angle)
{
    const float zero_x = defaults->zero_x;
    const float zero_y = defaults->zero_y;
    const float axis_y = defaults->axis_y;
    const float unit = defaults->unit;
    const float zero_z = defaults->zero_z;
    AngleSinCos trig;
    cro_target_Battle_sincosindex_000868(&trig.sine, &trig.cosine, angle);
    RotationAxis axis = {zero_x, axis_y, zero_z};
    const float cosine = trig.cosine;
    const float one_minus_cosine = unit - cosine;
    const float inverse_axis_length = reciprocal_axis_length(axis.x, axis.y, axis.z, unit);
    const float z = axis.z * inverse_axis_length, y = axis.y * inverse_axis_length, x = axis.x * inverse_axis_length;
    const float sine = trig.sine;
    float diagonal_y = cosine;
    float diagonal_z = cosine;
    float diagonal_x = cosine;
    const float z_squared = z * z, y_squared = y * y, x_squared = x * x;
    const float xy = one_minus_cosine * x * y, yz = one_minus_cosine * y * z, xz = one_minus_cosine * x * z;
    float xy_minus = xy, xy_plus = xy, yz_minus = yz, yz_plus = yz, xz_minus = xz, xz_plus = xz;
    diagonal_x += one_minus_cosine * x_squared;
    diagonal_y += one_minus_cosine * y_squared;
    diagonal_z += one_minus_cosine * z_squared;
    xy_minus -= sine * z;
    xy_plus += sine * z;
    yz_minus -= sine * x;
    yz_plus += sine * x;
    xz_minus -= sine * y;
    xz_plus += sine * y;
    cro_target_Battle_identity_072bbc(matrix);
    matrix->elements[0] = diagonal_x;
    matrix->elements[1] = xy_minus;
    matrix->elements[2] = xz_plus;
    matrix->elements[3] = zero_x;
    matrix->elements[4] = xy_plus;
    matrix->elements[5] = diagonal_y;
    matrix->elements[6] = yz_minus;
    matrix->elements[7] = zero_y;
    matrix->elements[8] = xz_minus;
    matrix->elements[9] = yz_plus;
    matrix->elements[10] = diagonal_z;
    matrix->elements[11] = zero_z;
}
