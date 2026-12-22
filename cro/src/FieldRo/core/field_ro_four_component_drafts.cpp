#ifdef NON_MATCHING
#include <math.h>

namespace {
struct Vector { float x, y, z, w; };
struct Matrix { Vector row[4]; };
}

extern "C" {
extern char cro_address_FieldRo_067f70, cro_address_FieldRo_068030;
void *cro_target_FieldRo_array_00018c(void *, void *, unsigned, unsigned);
}

namespace {
struct VectorRecord {
    void *volatile table;
    unsigned base[3];
    volatile unsigned values[3];
    volatile float component[3];
    unsigned char flag;
};
}
extern "C" char cro_address_FieldRo_0587f0;
extern "C" VectorRecord *cro_target_FieldRo_base_05a048(VectorRecord *);

// File 0x0587b8, text +0x058638.
extern "C" VectorRecord *field_ro_initialize_vector_record(VectorRecord *storage)
{
    VectorRecord *record = cro_target_FieldRo_base_05a048(storage);
    record->table = &cro_address_FieldRo_0587f0;
    record->values[0] = 0;
    record->values[1] = 0;
    record->values[2] = 0;
    record->component[0] = 0.0f;
    record->component[1] = 0.0f;
    record->component[2] = 0.0f;
    record->flag = 0;
    return record;
}

// Both matrix functions leave the last row address in r0. Callers
// examined so far discard it. The return type models that register.
// File 0x067ecc, text +0x067d4c.
extern "C" Vector *field_ro_absolute_matrix(Matrix *storage, const Matrix *in)
{
    const float value_3w = fabsf(in->row[3].w);
    const float value_3z = fabsf(in->row[3].z);
    const float value_3y = fabsf(in->row[3].y);
    const float value_3x = fabsf(in->row[3].x);
    const float value_2w = fabsf(in->row[2].w);
    const float value_2z = fabsf(in->row[2].z);
    const float value_2y = fabsf(in->row[2].y);
    const float value_2x = fabsf(in->row[2].x);
    const float value_1w = fabsf(in->row[1].w);
    const float value_1z = fabsf(in->row[1].z);
    const float value_1y = fabsf(in->row[1].y);
    const float value_1x = fabsf(in->row[1].x);
    const float value_0w = fabsf(in->row[0].w);
    const float value_0z = fabsf(in->row[0].z);
    const float value_0y = fabsf(in->row[0].y);
    const float value_0x = fabsf(in->row[0].x);
    Matrix *out = static_cast<Matrix *>(
        cro_target_FieldRo_array_00018c(storage, &cro_address_FieldRo_067f70, 16, 4));
    out->row[0].x = value_0x;
    out->row[0].y = value_0y;
    out->row[0].z = value_0z;
    out->row[0].w = value_0w;
    out->row[1].x = value_1x;
    out->row[1].y = value_1y;
    out->row[1].z = value_1z;
    out->row[1].w = value_1w;
    out->row[2].x = value_2x;
    out->row[2].y = value_2y;
    out->row[2].z = value_2z;
    out->row[2].w = value_2w;
    out->row[3].x = value_3x;
    out->row[3].y = value_3y;
    out->row[3].z = value_3z;
    out->row[3].w = value_3w;
    return &out->row[3];
}

// File 0x067f74, text +0x067df4.
extern "C" void field_ro_normalize_four(Vector *out, const volatile Vector *in)
{
    const float x = in->x, y = in->y, z = in->z, w = in->w;
    const float scale = 1.0f / sqrtf(x*x + y*y + z*z + w*w);
    out->x = x * scale;
    out->y = y * scale;
    out->z = z * scale;
    out->w = w * scale;
}

// File 0x067fc8, text +0x067e48.
extern "C" Vector *field_ro_transpose_matrix(Matrix *storage, const Matrix *in)
{
    const float value_0x = in->row[0].x;
    const float value_0y = in->row[0].y;
    const float value_0z = in->row[0].z;
    const float value_0w = in->row[0].w;
    const float value_1x = in->row[1].x;
    const float value_1y = in->row[1].y;
    const float value_1z = in->row[1].z;
    const float value_1w = in->row[1].w;
    const float value_2x = in->row[2].x;
    const float value_2y = in->row[2].y;
    const float value_2z = in->row[2].z;
    const float value_2w = in->row[2].w;
    const float value_3x = in->row[3].x;
    const float value_3y = in->row[3].y;
    const float value_3z = in->row[3].z;
    const float value_3w = in->row[3].w;
    Matrix *out = static_cast<Matrix *>(
        cro_target_FieldRo_array_00018c(storage, &cro_address_FieldRo_068030, 16, 4));
    out->row[0].x = value_0x;
    out->row[0].y = value_1x;
    out->row[0].z = value_2x;
    out->row[0].w = value_3x;
    out->row[1].x = value_0y;
    out->row[1].y = value_1y;
    out->row[1].z = value_2y;
    out->row[1].w = value_3y;
    out->row[2].x = value_0z;
    out->row[2].y = value_1z;
    out->row[2].z = value_2z;
    out->row[2].w = value_3z;
    out->row[3].x = value_0w;
    out->row[3].y = value_1w;
    out->row[3].z = value_2w;
    out->row[3].w = value_3w;
    return &out->row[3];
}
#endif
