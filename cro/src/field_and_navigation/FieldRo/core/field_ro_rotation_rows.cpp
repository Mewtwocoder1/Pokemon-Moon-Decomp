#ifdef NON_MATCHING
namespace {
struct Row {
    float x, y, z, w;
    void set(float a, float b, float c, float d)
    {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};
struct Matrix { Row rows[3]; };
typedef void (*InitializeRow)(Row *);
}
extern "C" void cro_address_FieldRo_070464(Row *);
extern "C" Matrix *cro_target_FieldRo_construct_00018c(Matrix *, InitializeRow, unsigned, unsigned);
extern "C" float cro_target_FieldRo_sin_0001b4(float);
extern "C" float cro_target_FieldRo_cos_0001ac(float);

static inline void make_rotation(Matrix *storage,
    float xx, float yx, float zx, float xy, float yy, float zy,
    float xz, float yz_out, float zz, float xw, float yw, float zw)
{
    Matrix *result = cro_target_FieldRo_construct_00018c(storage, cro_address_FieldRo_070464, sizeof(Row), 3);
    Row *row = result->rows;
    row->set(xx, xy, xz, xw);
    (++row)->set(yx, yy, yz_out, yw);
    (++row)->set(zx, zy, zz, zw);
}

// File 0x070370, text +0x0701f0. The caller at 0x4f88 passes z, y, x.
extern "C" void field_ro_rotation_rows(Matrix *storage, float z, float y, float x)
{
    const float sx = cro_target_FieldRo_sin_0001b4(x);
    const float sy = cro_target_FieldRo_sin_0001b4(y);
    const float sz = cro_target_FieldRo_sin_0001b4(z);
    const float cx = cro_target_FieldRo_cos_0001ac(x);
    const float cy = cro_target_FieldRo_cos_0001ac(y);
    const float cz = cro_target_FieldRo_cos_0001ac(z);

    const float yz = sy * sz;
    const float yc = sy * cz;
    make_rotation(storage,
        cy * cz, cy * sz, -sy,
        sx * yc - cx * sz, sx * yz + cx * cz, sx * cy,
        cx * yc + sx * sz, cx * yz - sx * cz, cx * cy,
        0.0f, 0.0f, 0.0f);
}
#endif
