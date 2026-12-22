#ifdef NON_MATCHING
// Retain groups of vector components across a call. After the test
// one group can replace the other, change sign, or be rescaled.
// Only matching register operations are placed. The branch and
// surrounding memory accesses have their own providers.

// File 0x0071a4, text +0x007024.
extern "C" void field_ro_negate_16_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    float v12 = input[12], v13 = input[13], v14 = input[14];
    float v15 = input[15];
    if (test()) {
        v0 = -v0;
        v1 = -v1;
        v2 = -v2;
        v3 = -v3;
        v4 = -v4;
        v5 = -v5;
        v6 = -v6;
        v7 = -v7;
        v8 = -v8;
        v9 = -v9;
        v10 = -v10;
        v11 = -v11;
        v12 = -v12;
        v13 = -v13;
        v14 = -v14;
        v15 = -v15;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
    output[12] = v12;
    output[13] = v13;
    output[14] = v14;
    output[15] = v15;
}

// File 0x0075e8, text +0x007468.
extern "C" void field_ro_multiply_3_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    if (test()) {
        v0 = v0 * v3;
        v1 = v1 * v4;
        v2 = v2 * v5;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}

// File 0x02158c, text +0x02140c.
extern "C" void field_ro_replace_4_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7];
    if (test()) {
        v0 = v4;
        v1 = v5;
        v2 = v6;
        v3 = v7;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
}

// File 0x02c5e8, text +0x02c468.
extern "C" void field_ro_replace_8_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    float v12 = input[12], v13 = input[13], v14 = input[14];
    float v15 = input[15];
    if (test()) {
        v0 = v8;
        v1 = v9;
        v2 = v10;
        v3 = v11;
        v4 = v12;
        v5 = v13;
        v6 = v14;
        v7 = v15;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
    output[12] = v12;
    output[13] = v13;
    output[14] = v14;
    output[15] = v15;
}

// File 0x037fb0, text +0x037e30.
extern "C" void field_ro_replace_3_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    if (test()) {
        v0 = v3;
        v1 = v4;
        v2 = v5;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}

// File 0x038ee4, text +0x038d64.
extern "C" void field_ro_negate_16(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    float v12 = input[12], v13 = input[13], v14 = input[14];
    float v15 = input[15];
    test();
    v0 = -v0;
    v1 = -v1;
    v2 = -v2;
    v3 = -v3;
    v4 = -v4;
    v5 = -v5;
    v6 = -v6;
    v7 = -v7;
    v8 = -v8;
    v9 = -v9;
    v10 = -v10;
    v11 = -v11;
    v12 = -v12;
    v13 = -v13;
    v14 = -v14;
    v15 = -v15;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
    output[12] = v12;
    output[13] = v13;
    output[14] = v14;
    output[15] = v15;
}

// File 0x04cd44, text +0x04cbc4.
extern "C" void field_ro_negate_other_6_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    if (test()) {
        v0 = -v6;
        v1 = -v7;
        v2 = -v8;
        v3 = -v9;
        v4 = -v10;
        v5 = -v11;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
}

// File 0x04cde0, text +0x04cc60.
extern "C" void field_ro_negate_15(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    float v12 = input[12], v13 = input[13], v14 = input[14];
    test();
    v0 = -v0;
    v1 = -v1;
    v2 = -v2;
    v3 = -v3;
    v4 = -v4;
    v5 = -v5;
    v6 = -v6;
    v7 = -v7;
    v8 = -v8;
    v9 = -v9;
    v10 = -v10;
    v11 = -v11;
    v12 = -v12;
    v13 = -v13;
    v14 = -v14;
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
    output[12] = v12;
    output[13] = v13;
    output[14] = v14;
}

// File 0x04f0c4, text +0x04ef44.
extern "C" void field_ro_replace_6_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    if (test()) {
        v0 = v6;
        v1 = v7;
        v2 = v8;
        v3 = v9;
        v4 = v10;
        v5 = v11;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
}

// File 0x04f7b0, text +0x04f630.
extern "C" void field_ro_replace_5_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9];
    if (test()) {
        v0 = v5;
        v1 = v6;
        v2 = v7;
        v3 = v8;
        v4 = v9;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
}

// File 0x06f020, text +0x06eea0.
extern "C" void field_ro_multiply_6_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9], v10 = input[10], v11 = input[11];
    if (test()) {
        v0 = v0 * v6;
        v1 = v1 * v7;
        v2 = v2 * v8;
        v3 = v3 * v9;
        v4 = v4 * v10;
        v5 = v5 * v11;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
    output[10] = v10;
    output[11] = v11;
}

// File 0x06f024, text +0x06eea4.
extern "C" void field_ro_multiply_5_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    float v6 = input[6], v7 = input[7], v8 = input[8];
    float v9 = input[9];
    if (test()) {
        v0 = v0 * v5;
        v1 = v1 * v6;
        v2 = v2 * v7;
        v3 = v3 * v8;
        v4 = v4 * v9;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
    output[7] = v7;
    output[8] = v8;
    output[9] = v9;
}

// File 0x06f030, text +0x06eeb0.
extern "C" void field_ro_combine_3_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    if (test()) {
        v0 = v0 + v3;
        v1 = v1 + v4;
        v2 = v2 + v5;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}

// File 0x06f044, text +0x06eec4.
extern "C" void field_ro_subtract_group_3_when_set(float *output, const float *input, bool (*test)())
{
    float v0 = input[0], v1 = input[1], v2 = input[2];
    float v3 = input[3], v4 = input[4], v5 = input[5];
    if (test()) {
        v0 = v0 - v3;
        v1 = v1 - v4;
        v2 = v2 - v5;
    }
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
}
#endif
