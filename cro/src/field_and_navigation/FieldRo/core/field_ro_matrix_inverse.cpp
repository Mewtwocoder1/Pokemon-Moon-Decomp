#ifdef NON_MATCHING
// Unplaced draft. The source rows are read after clearing the result.
// The call at 0x66e20 uses the row initializer from the loader slot
// at 0x67148. All offsets below refer to the CRO file.
namespace {
struct Row { float x, y, z, w; };
struct Matrix { Row rows[4]; };
typedef void (*InitializeRow)(Row *);
}
extern "C" void cro_address_FieldRo_005250(Row *);
extern "C" Matrix *cro_target_FieldRo_construct_00018c(Matrix *, InitializeRow, unsigned, unsigned);

// File 0x066e08, text +0x066c88.
extern "C" void field_ro_inverse_at_066e08(Matrix *storage, const Matrix *source)
{
    Matrix *out = cro_target_FieldRo_construct_00018c(
        storage, cro_address_FieldRo_005250, sizeof(Row), 4);
    for (unsigned i = 0; i < 4; ++i)
        out->rows[i].w = out->rows[i].z = out->rows[i].y = out->rows[i].x = 0.0f;

    // The first index names the row and the second the column.
    const float m00 = source->rows[0].x;
    const float m10 = source->rows[1].x;
    const float m20 = source->rows[2].x;
    const float m30 = source->rows[3].x;
    const float m01 = source->rows[0].y;
    const float m11 = source->rows[1].y;
    const float m21 = source->rows[2].y;
    const float m31 = source->rows[3].y;
    const float m02 = source->rows[0].z;
    const float m12 = source->rows[1].z;
    const float m22 = source->rows[2].z;
    const float m32 = source->rows[3].z;
    const float m03 = source->rows[0].w;
    const float m13 = source->rows[1].w;
    const float m23 = source->rows[2].w;
    const float m33 = source->rows[3].w;

    // The first row of the adjugate contains the cofactors used to
    // expand the determinant down the first column of the input.
    out->rows[0].x = (m22 * m33 - m23 * m32) * m11
        - m21 * (m12 * m33 - m13 * m32) + m31 * (m12 * m23 - m13 * m22);
    out->rows[0].y = (m02 * m33 - m03 * m32) * m21
        - m01 * (m22 * m33 - m23 * m32) - m31 * (m02 * m23 - m03 * m22);
    out->rows[0].z = (m12 * m33 - m13 * m32) * m01
        - m11 * (m02 * m33 - m03 * m32) + m31 * (m02 * m13 - m03 * m12);
    out->rows[0].w = (m02 * m23 - m03 * m22) * m11
        - m01 * (m12 * m23 - m13 * m22) - m21 * (m02 * m13 - m03 * m12);

    const float determinant = m00 * out->rows[0].x + m10 * out->rows[0].y
        + m20 * out->rows[0].z + m30 * out->rows[0].w;

    // Fill the three remaining entries of each output column.
    out->rows[1].x = (m12 * m33 - m13 * m32) * m20
        - m10 * (m22 * m33 - m23 * m32) - m30 * (m12 * m23 - m13 * m22);
    out->rows[2].x = (m21 * m33 - m23 * m31) * m10
        - m20 * (m11 * m33 - m13 * m31) + m30 * (m11 * m23 - m13 * m21);
    out->rows[3].x = (m11 * m32 - m12 * m31) * m20
        - m10 * (m21 * m32 - m22 * m31) - m30 * (m11 * m22 - m12 * m21);
    out->rows[1].y = (m22 * m33 - m23 * m32) * m00
        - m20 * (m02 * m33 - m03 * m32) + m30 * (m02 * m23 - m03 * m22);
    out->rows[2].y = (m01 * m33 - m03 * m31) * m20
        - m00 * (m21 * m33 - m23 * m31) - m30 * (m01 * m23 - m03 * m21);
    out->rows[3].y = (m21 * m32 - m22 * m31) * m00
        - m20 * (m01 * m32 - m02 * m31) + m30 * (m01 * m22 - m02 * m21);
    out->rows[1].z = (m02 * m33 - m03 * m32) * m10
        - m00 * (m12 * m33 - m13 * m32) - m30 * (m02 * m13 - m03 * m12);
    out->rows[2].z = (m11 * m33 - m13 * m31) * m00
        - m10 * (m01 * m33 - m03 * m31) + m30 * (m01 * m13 - m03 * m11);
    out->rows[3].z = (m01 * m32 - m02 * m31) * m10
        - m00 * (m11 * m32 - m12 * m31) - m30 * (m01 * m12 - m02 * m11);
    out->rows[1].w = (m12 * m23 - m13 * m22) * m00
        - m10 * (m02 * m23 - m03 * m22) + m20 * (m02 * m13 - m03 * m12);
    out->rows[2].w = (m01 * m23 - m03 * m21) * m10
        - m00 * (m11 * m23 - m13 * m21) - m20 * (m01 * m13 - m03 * m11);
    out->rows[3].w = (m11 * m22 - m12 * m21) * m00
        - m10 * (m01 * m22 - m02 * m21) + m20 * (m01 * m12 - m02 * m11);

    // Model the reloads starting at 0x6707c. The division at 0x67078
    // has no preceding singularity check.
    volatile Row *result = out->rows;
    const float scale = 1.0f / determinant;
    for (unsigned i = 0; i < 4; ++i) {
        result[i].x *= scale;
        result[i].y *= scale;
        result[i].z *= scale;
        result[i].w *= scale;
    }
}
#endif
