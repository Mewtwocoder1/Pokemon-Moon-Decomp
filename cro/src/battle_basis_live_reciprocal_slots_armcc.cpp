#include <math.h>
struct BasisVector {float x, y, z;};
struct BasisNormalization {BasisVector original, normalized;
    float near_plane, far_plane, fov, aspect, one, length, length_squared;
    float matrix[8];};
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

static __declspec(noinline) void store_first_normalized_basis(BasisNormalization *frame, float inverse, float x, float y, float z, float squared, float m0, float m1, float m2, float m3, float length)
{
    frame->normalized.x = x * inverse;
    frame->normalized.y = y * inverse;
    frame->normalized.z = z * inverse;
    frame->length = length;
    frame->length_squared = squared;
    frame->matrix[0] = m0 * inverse;
    frame->matrix[1] = m1 * inverse;
    frame->matrix[2] = m2 * inverse;
    frame->matrix[3] = m3 * inverse;
}

static __declspec(noinline) void store_second_normalized_basis(BasisNormalization *frame, float x, float y, float z, float squared, float inverse, float m0, float m1, float m2, float m3, float m4, float m5, float length)
{
    frame->normalized.x = x * inverse;
    frame->normalized.y = y * inverse;
    frame->normalized.z = z * inverse;
    frame->length = length;
    frame->length_squared = squared;
    frame->matrix[0] = m0 * inverse;
    frame->matrix[1] = m1 * inverse;
    frame->matrix[2] = m2 * inverse;
    frame->matrix[3] = m3 * inverse;
    frame->matrix[4] = m4 * inverse;
    frame->matrix[5] = m5 * inverse;
}

// CRO file offset 0x4edd4.
extern "C" void battle_basis_first_length_reciprocal_live(BasisNormalization *frame, float near_plane, float far_plane, float fov, float aspect, float one)
{
    volatile BasisNormalization *live = frame;
    BasisLengthTerms terms = read_basis_vector(frame, near_plane, far_plane, fov, aspect);
    const float m0 = live->matrix[0];
    const float m1 = live->matrix[1];
    const float m2 = live->matrix[2];
    const float m3 = live->matrix[3];
    const float length = sqrtf(terms.squared);
    const float inverse = one / length;
    store_first_normalized_basis(frame, inverse, terms.x, terms.y, terms.z, terms.squared, m0, m1, m2, m3, length);
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
}

// CRO file offset 0x4ee04.
extern "C" void battle_basis_second_length_reciprocal_live(BasisNormalization *frame, float near_plane, float far_plane, float fov, float aspect, float one)
{
    volatile BasisNormalization *live = frame;
    BasisLengthTerms terms = read_basis_vector(frame, near_plane, far_plane, fov, aspect);
    const float m0 = live->matrix[0];
    const float m1 = live->matrix[1];
    const float m2 = live->matrix[2];
    const float m3 = live->matrix[3];
    const float m4 = live->matrix[4];
    const float m5 = live->matrix[5];
    const float length = sqrtf(terms.squared);
    const float inverse = one / length;
    store_second_normalized_basis(frame, terms.x, terms.y, terms.z, terms.squared, inverse, m0, m1, m2, m3, m4, m5, length);
    live->near_plane = near_plane;
    live->far_plane = far_plane;
    live->fov = fov;
    live->aspect = aspect;
}
