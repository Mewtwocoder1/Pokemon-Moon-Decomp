#ifdef NON_MATCHING
// Load extra components through the array following the first four
// pointer arguments. Only the corresponding VFP loads are placed.

// File 0x00257c, text +0x0023fc.
extern "C" float field_ro_accumulate_13_with_3_extra_4(
    const float *a, const float *b, const float *c, const float *d,
    const float *extra, float v0, float v1, float v2,
    float v3, float v4, float v5, float v6,
    float v7, float v8, float v9, float v10,
    float v11, float v12)
{
    const float x0 = extra[0];
    const float x1 = extra[1];
    const float x2 = extra[2];
    v0 *= a[0];
    v1 *= b[0];
    v2 *= c[0];
    v3 *= d[0];
    v4 *= a[1];
    v5 *= b[1];
    v6 *= c[1];
    v7 *= d[1];
    v8 *= a[2];
    v9 *= b[2];
    v10 *= c[2];
    v11 *= d[2];
    v12 *= a[3];
    v0 += x0;
    v1 += x1;
    v2 += x2;
    return v0 + v1 + v2 + v3 + v4 + v5 +
           v6 + v7 + v8 + v9 + v10 + v11 +
           v12;
}
#endif
