#include <math.h>
struct BasisVector {float x, y, z;};
struct BasisNormalization {BasisVector original, normalized;
    float near_plane, far_plane, fov, aspect, one, length, length_squared;};
struct BasisLengthTerms {float x, y, z, squared;};
static __declspec(noinline) __value_in_regs BasisLengthTerms read_basis_vector(BasisNormalization *frame, float near_plane, float far_plane, float fov, float aspect)
{
    frame->near_plane = near_plane;
    frame->far_plane = far_plane;
    frame->fov = fov;
    frame->aspect = aspect;
    const BasisVector &v = frame->original;
    BasisLengthTerms terms = {v.x, v.y, v.z, v.x * v.x + v.y * v.y + v.z * v.z};
    return terms;
}
static __declspec(noinline) void store_basis_length_last(BasisNormalization *frame, float x, float y, float z, float squared, float inverse, float length)
{
    frame->normalized.x = x * inverse;
    frame->normalized.y = y * inverse;
    frame->normalized.z = z * inverse;
    frame->length = length;
    frame->length_squared = squared;
}
static __declspec(noinline) void store_basis_inverse_second(BasisNormalization *frame, float x, float inverse, float y, float z, float length, float squared)
{
    frame->normalized.x = x * inverse;
    frame->normalized.y = y * inverse;
    frame->normalized.z = z * inverse;
    frame->length = length;
    frame->length_squared = squared;
}

// CRO file offset 0x4ef18. Compute the reciprocal of the basis vector length.
extern "C" void battle_basis_reciprocal_before_axis_angle(BasisNormalization *frame, float near_plane, float far_plane, float fov, float aspect, float one)
{
    volatile BasisNormalization *live = frame;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    BasisLengthTerms terms = read_basis_vector(frame, near_plane, far_plane, fov, aspect);
    const float length = sqrtf(terms.squared);
    const float inverse = one/length;
    store_basis_length_last(frame, terms.x, terms.y, terms.z, terms.squared, inverse, length);
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
}

// CRO file offset 0x4ee28. Compute the reciprocal of the basis vector length.
extern "C" void battle_basis_reciprocal_third_column(BasisNormalization *frame, float near_plane, float far_plane, float fov, float aspect, float one)
{
    volatile BasisNormalization *live = frame;
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
    BasisLengthTerms terms = read_basis_vector(frame, near_plane, far_plane, fov, aspect);
    const float length = sqrtf(terms.squared);
    const float inverse = one/length;
    store_basis_inverse_second(frame, terms.x, inverse, terms.y, terms.z, length, terms.squared);
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
}
