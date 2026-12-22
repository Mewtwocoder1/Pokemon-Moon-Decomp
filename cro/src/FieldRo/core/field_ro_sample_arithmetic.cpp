#ifdef NON_MATCHING
// For each placement the caller supplies the retained (p) and
// current (v) components. Capture both groups before changing one
// value. The callback argument order keeps the other values live.
// Only the named arithmetic operation is placed.

// File 0x002930, text +0x0027b0.
extern "C" void field_ro_scale_component_at_002930(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    history[10] = v1; history[11] = v2; history[12] = v3; history[13] = v4;
    history[14] = v5; history[15] = v6; history[16] = v7; history[17] = v8;
    history[18] = v9;
    const float value = v9 * p8;
    send(v0, v1, v2, v3, v4, v5, v6, value, v8, v9);
}

// File 0x002938, text +0x0027b8.
extern "C" void field_ro_scale_component_at_002938(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    history[10] = v1; history[11] = v2; history[12] = v3; history[13] = v4;
    history[14] = v5; history[15] = v6; history[16] = v7; history[17] = v8;
    history[18] = v9; history[19] = v10;
    const float value = v10 * p8;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, value, v10);
}

// File 0x002ba4, text +0x002a24.
extern "C" void field_ro_divide_component_at_002ba4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    const float value = p7 / v7;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, value);
}

// File 0x007718, text +0x007598.
extern "C" void field_ro_scale_component_at_007718(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = v0; history[16] = v1; history[17] = v2;
    history[18] = v3; history[19] = v4; history[20] = v5; history[21] = v6;
    history[22] = v7;
    const float value = p14 * v3;
    send(v0, v1, v2, v3, v4, v5, v6, value);
}

// File 0x00f5d0, text +0x00f450.
extern "C" void field_ro_negate_product_component_at_00f5d0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0; history[6] = v1; history[7] = v2;
    const float value = -(v0 * p4);
    send(v0, v1, value);
}

// File 0x012ef0, text +0x012d70.
extern "C" void field_ro_subtract_component_at_012ef0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    history[18] = v11; history[19] = v12;
    const float value = p6 - v12;
    send(value, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x012ef4, text +0x012d74.
extern "C" void field_ro_subtract_component_at_012ef4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    const float value = p6 - v10;
    send(v0, value, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x012ef8, text +0x012d78.
extern "C" void field_ro_subtract_component_at_012ef8(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    history[18] = v11; history[19] = v12; history[20] = v13;
    const float value = p6 - v13;
    send(v0, v1, v2, v3, v4, v5, v6, v7, value, v9, v10, v11, v12, v13);
}

// File 0x019ddc, text +0x019c5c.
extern "C" void field_ro_divide_component_at_019ddc(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7;
    const float value = p12 / v7;
    send(value, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x019e00, text +0x019c80.
extern "C" void field_ro_divide_component_at_019e00(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7; history[21] = v8;
    history[22] = v9; history[23] = v10; history[24] = v11;
    const float value = p12 / v11;
    send(v0, v1, v2, v3, v4, v5, value, v7, v8, v9, v10, v11);
}

// File 0x019e24, text +0x019ca4.
extern "C" void field_ro_divide_component_at_019e24(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7; history[21] = v8;
    history[22] = v9; history[23] = v10;
    const float value = p12 / v10;
    send(v0, v1, v2, v3, v4, v5, value, v7, v8, v9, v10);
}

// File 0x01a234, text +0x01a0b4.
extern "C" void field_ro_subtract_component_at_01a234(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7; history[21] = v8;
    history[22] = v9;
    const float value = p12 - v9;
    send(v0, v1, value, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x01a238, text +0x01a0b8.
extern "C" void field_ro_subtract_component_at_01a238(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7; history[21] = v8;
    history[22] = v9; history[23] = v10; history[24] = v11;
    const float value = p12 - v11;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, value, v10, v11);
}

// File 0x01a23c, text +0x01a0bc.
extern "C" void field_ro_subtract_component_at_01a23c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3; history[17] = v4;
    history[18] = v5; history[19] = v6; history[20] = v7; history[21] = v8;
    history[22] = v9; history[23] = v10; history[24] = v11; history[25] = v12;
    const float value = p12 - v12;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, value, v12);
}

// File 0x01be78, text +0x01bcf8.
extern "C" void field_ro_accumulate_component_at_01be78(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6; history[23] = v7; history[24] = v8; history[25] = v9;
    const float value = v1 + v9 * p15;
    send(v0, value, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x01be80, text +0x01bd00.
extern "C" void field_ro_accumulate_component_at_01be80(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6; history[23] = v7; history[24] = v8; history[25] = v9;
    history[26] = v10; history[27] = v11; history[28] = v12;
    const float value = v2 + v12 * p15;
    send(v0, v1, value, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x01be8c, text +0x01bd0c.
extern "C" void field_ro_accumulate_component_at_01be8c_current_first(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    history[5] = v5; history[6] = v6; history[7] = v7; history[8] = v8; history[9] = v9;
    history[10] = v10; history[11] = v11; history[12] = v12; history[13] = v13;
    history[14] = v14; history[15] = v15; history[16] = p0; history[17] = p1;
    history[18] = p2; history[19] = p3; history[20] = p4; history[21] = p5;
    history[22] = p6; history[23] = p7; history[24] = p8; history[25] = p9;
    history[26] = p10; history[27] = p11; history[28] = p12; history[29] = p13;
    history[30] = p14; history[31] = p15;
    const float value = v3 + v15 * p15;
    send(v0, v1, v2, value, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x01be94, text +0x01bd14.
extern "C" void field_ro_accumulate_component_at_01be94(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4;
    const float value = v4 + p2 * p15;
    send(v0, v1, v2, v3, value);
}

// File 0x01be9c, text +0x01bd1c.
extern "C" void field_ro_accumulate_component_at_01be9c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    const float value = v5 + p5 * p15;
    send(v0, v1, v2, v3, v4, value);
}

// File 0x01bea4, text +0x01bd24.
extern "C" void field_ro_accumulate_component_at_01bea4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6;
    const float value = v6 + p8 * p15;
    send(v0, v1, v2, v3, v4, v5, value);
}

// File 0x01beb0, text +0x01bd30.
extern "C" void field_ro_accumulate_component_at_01beb0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0; history[12] = v1; history[13] = v2;
    history[14] = v3; history[15] = v4; history[16] = v5; history[17] = v6;
    history[18] = v7; history[19] = v8; history[20] = v9; history[21] = v10;
    history[22] = v11; history[23] = v12;
    const float value = v9 + p10 * v12;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, value, v10, v11, v12);
}

// File 0x01bec0, text +0x01bd40.
extern "C" void field_ro_accumulate_component_at_01bec0_current_first(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    history[5] = v5; history[6] = v6; history[7] = v7; history[8] = v8; history[9] = v9;
    history[10] = v10; history[11] = v11; history[12] = v12; history[13] = v13;
    history[14] = v14; history[15] = v15; history[16] = p0; history[17] = p1;
    history[18] = p2; history[19] = p3; history[20] = p4; history[21] = p5;
    history[22] = p6; history[23] = p7; history[24] = p8; history[25] = p9;
    history[26] = p10; history[27] = p11; history[28] = p12; history[29] = p13;
    const float value = v12 + p13 * v15;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, value, v13, v14, v15);
}

// File 0x01bed0, text +0x01bd50.
extern "C" void field_ro_accumulate_component_at_01bed0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2; history[6] = v3; history[7] = v4; history[8] = v5; history[9] = v6;
    history[10] = v7; history[11] = v8; history[12] = v9; history[13] = v10;
    history[14] = v11; history[15] = v12; history[16] = v13; history[17] = v14;
    history[18] = v15;
    const float value = v15 + v0 * p2;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, value);
}

// File 0x01bf78, text +0x01bdf8.
extern "C" void field_ro_accumulate_component_at_01bf78(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10;
    const float value = v10 + p7 * v0;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, value);
}

// File 0x01bf98, text +0x01be18.
extern "C" void field_ro_add_component_at_01bf98(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    history[18] = v8; history[19] = v9;
    const float value = p9 + v9;
    send(v0, v1, v2, v3, value, v5, v6, v7, v8, v9);
}

// File 0x0231ec, text +0x02306c.
extern "C" void field_ro_subtract_component_at_0231ec(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    history[18] = v6; history[19] = v7; history[20] = v8; history[21] = v9;
    history[22] = v10; history[23] = v11; history[24] = v12;
    const float value = p11 - v12;
    send(v0, v1, v2, v3, v4, v5, v6, v7, value, v9, v10, v11, v12);
}

// File 0x0231f0, text +0x023070.
extern "C" void field_ro_subtract_component_at_0231f0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    history[18] = v6; history[19] = v7; history[20] = v8; history[21] = v9;
    history[22] = v10; history[23] = v11;
    const float value = p11 - v11;
    send(v0, v1, v2, v3, v4, v5, value, v7, v8, v9, v10, v11);
}

// File 0x0231f4, text +0x023074.
extern "C" void field_ro_subtract_component_at_0231f4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    history[18] = v6; history[19] = v7; history[20] = v8; history[21] = v9;
    history[22] = v10;
    const float value = p11 - v10;
    send(v0, value, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x023214, text +0x023094.
extern "C" void field_ro_accumulate_component_at_023214(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0; history[12] = v1; history[13] = v2;
    history[14] = v3; history[15] = v4; history[16] = v5; history[17] = v6;
    history[18] = v7; history[19] = v8; history[20] = v9;
    const float value = v9 + v8 * p10;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, value);
}

// File 0x023228, text +0x0230a8.
extern "C" void field_ro_accumulate_component_at_023228(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    history[18] = v6; history[19] = v7;
    const float value = v7 + v4 * p11;
    send(v0, v1, v2, v3, v4, v5, v6, value);
}

// File 0x023234, text +0x0230b4.
extern "C" void field_ro_scale_component_at_023234(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0; history[12] = v1; history[13] = v2;
    history[14] = v3; history[15] = v4; history[16] = v5; history[17] = v6;
    const float value = v6 * p10;
    send(v0, v1, v2, v3, v4, value, v6);
}

// File 0x023240, text +0x0230c0.
extern "C" void field_ro_accumulate_component_at_023240(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    const float value = v5 + v2 * p11;
    send(v0, v1, v2, v3, v4, value);
}

// File 0x02c828, text +0x02c6a8.
extern "C" void field_ro_divide_component_at_02c828(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6; history[23] = v7;
    const float value = p15 / v7;
    send(value, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x02c944, text +0x02c7c4.
extern "C" void field_ro_divide_component_at_02c944(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6;
    const float value = p15 / v6;
    send(v0, v1, v2, value, v4, v5, v6);
}

// File 0x02c97c, text +0x02c7fc.
extern "C" void field_ro_divide_component_at_02c97c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6; history[23] = v7; history[24] = v8;
    const float value = p15 / v8;
    send(v0, v1, v2, v3, v4, v5, value, v7, v8);
}

// File 0x037f48, text +0x037dc8.
extern "C" void field_ro_accumulate_component_at_037f48_current_first(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    history[5] = v5; history[6] = v6; history[7] = v7; history[8] = v8; history[9] = v9;
    history[10] = v10; history[11] = v11; history[12] = v12; history[13] = v13;
    history[14] = p0; history[15] = p1;
    const float value = p1 + v13 * v13;
    next();
    output[0] = p0; output[1] = value;
}

// File 0x03ccec, text +0x03cb6c.
extern "C" void field_ro_subtract_product_component_at_03ccec(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = v0;
    const float value = p1 - v0 * p0;
    next();
    output[0] = p0; output[1] = value;
}

// File 0x04cdb4, text +0x04cc34.
extern "C" void field_ro_scale_component_at_04cdb4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3;
    const float value = v2 * p15;
    send(v0, v1, v2, value);
}

// File 0x04f05c, text +0x04eedc.
extern "C" void field_ro_accumulate_component_at_04f05c(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float value = p2 + p0 * p0;
    next();
    output[0] = p0; output[1] = p1; output[2] = value;
}

// File 0x04fe18, text +0x04fc98.
extern "C" void field_ro_accumulate_component_at_04fe18(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2;
    const float value = v1 + v2 * p15;
    send(v0, value, v2);
}

// File 0x04fe34, text +0x04fcb4.
extern "C" void field_ro_accumulate_component_at_04fe34(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3;
    const float value = v2 + v3 * p15;
    send(v0, v1, value, v3);
}

// File 0x05103c, text +0x050ebc.
extern "C" void field_ro_negate_product_component_at_05103c(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10; history[19] = v11; history[20] = v12; history[21] = v13;
    history[22] = v14;
    const float value = -(v0 * v14);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = value;
}

// File 0x05104c, text +0x050ecc.
extern "C" void field_ro_negate_product_component_at_05104c(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1; history[6] = v2; history[7] = v3; history[8] = v4; history[9] = v5;
    history[10] = v6; history[11] = v7; history[12] = v8; history[13] = v9;
    history[14] = v10; history[15] = v11; history[16] = v12; history[17] = v13;
    history[18] = v14; history[19] = v15;
    const float value = -(v0 * v15);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value;
}

// File 0x056c8c, text +0x056b0c.
extern "C" void field_ro_scale_component_at_056c8c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    const float value = p6 * v1;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, value);
}

// File 0x05711c, text +0x056f9c.
extern "C" void field_ro_negate_product_component_at_05711c(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10; history[19] = v11; history[20] = v12; history[21] = v13;
    history[22] = v14; history[23] = v15;
    const float value = -(v0 * v15);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = value;
}

// File 0x0578d4, text +0x057754.
extern "C" void field_ro_scale_component_at_0578d4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    const float value = v3 * p9;
    send(v0, v1, v2, v3, v4, v5, v6, value);
}

// File 0x0578f0, text +0x057770.
extern "C" void field_ro_accumulate_component_at_0578f0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    history[18] = v8;
    const float value = v4 + v8 * p9;
    send(v0, v1, v2, v3, value, v5, v6, v7, v8);
}

// File 0x0578f4, text +0x057774.
extern "C" void field_ro_accumulate_component_at_0578f4(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    history[18] = v8; history[19] = v9;
    const float value = v5 + v9 * p9;
    send(v0, v1, v2, v3, v4, value, v6, v7, v8, v9);
}

// File 0x0578f8, text +0x057778.
extern "C" void field_ro_accumulate_component_at_0578f8(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    history[18] = v8; history[19] = v9; history[20] = v10;
    const float value = v6 + v10 * p9;
    send(v0, v1, v2, v3, v4, v5, value, v7, v8, v9, v10);
}

// File 0x0597b0, text +0x059630.
extern "C" void field_ro_divide_component_at_0597b0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    history[22] = v6; history[23] = v7;
    const float value = p15 / v7;
    send(v0, v1, v2, v3, v4, v5, value, v7);
}

// File 0x0599dc, text +0x05985c.
extern "C" void field_ro_accumulate_component_at_0599dc(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3; history[20] = v4; history[21] = v5;
    const float value = v0 + p15 * v5;
    send(value, v1, v2, v3, v4, v5);
}

// File 0x0599fc, text +0x05987c.
extern "C" void field_ro_divide_component_at_0599fc(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2;
    const float value = p15 / v2;
    send(value, v1, v2);
}

// File 0x059c80, text +0x059b00.
extern "C" void field_ro_scale_component_at_059c80(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2; history[9] = v3;
    history[10] = v4; history[11] = v5; history[12] = v6; history[13] = v7;
    history[14] = v8; history[15] = v9; history[16] = v10; history[17] = v11;
    const float value = v11 * p5;
    send(v0, v1, v2, value, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x062274, text +0x0620f4.
extern "C" void field_ro_negate_product_component_at_062274(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10; history[19] = v11; history[20] = v12; history[21] = v13;
    history[22] = v14;
    const float value = -(v1 * v14);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = value;
}

// File 0x0622a8, text +0x062128.
extern "C" void field_ro_negate_product_component_at_0622a8(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = v0; history[3] = v1; history[4] = v2;
    history[5] = v3; history[6] = v4; history[7] = v5; history[8] = v6; history[9] = v7;
    history[10] = v8; history[11] = v9; history[12] = v10; history[13] = v11;
    history[14] = v12;
    const float value = -(v1 * v12);
    next();
    output[0] = p0; output[1] = value;
}

// File 0x067038, text +0x066eb8.
extern "C" void field_ro_subtract_product_component_at_067038(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0; history[12] = v1; history[13] = v2;
    history[14] = v3; history[15] = v4; history[16] = v5; history[17] = v6;
    history[18] = v7;
    const float value = v7 - v0 * p10;
    send(v0, v1, v2, v3, v4, v5, v6, value);
}

// File 0x067058, text +0x066ed8.
extern "C" void field_ro_subtract_product_component_at_067058(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = v0; history[15] = v1; history[16] = v2; history[17] = v3;
    const float value = v3 - v0 * p13;
    send(v0, v1, v2, value);
}

// File 0x06e2c8, text +0x06e148.
extern "C" void field_ro_add_component_at_06e2c8(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    history[18] = v2; history[19] = v3;
    const float value = v3 + p15;
    send(value, v1, v2, v3);
}

// File 0x072470, text +0x0722f0.
extern "C" void field_ro_accumulate_component_at_072470(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1; history[6] = v2; history[7] = v3; history[8] = v4; history[9] = v5;
    history[10] = v6; history[11] = v7; history[12] = v8; history[13] = v9;
    history[14] = v10; history[15] = v11; history[16] = v12; history[17] = v13;
    const float value = v13 + p3 * v0;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, value);
}

// File 0x072500, text +0x072380.
extern "C" void field_ro_accumulate_component_at_072500(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2; history[6] = v3; history[7] = v4; history[8] = v5; history[9] = v6;
    history[10] = v7; history[11] = v8; history[12] = v9; history[13] = v10;
    history[14] = v11; history[15] = v12; history[16] = v13; history[17] = v14;
    const float value = v14 + p2 * v4;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, value);
}

// File 0x072530, text +0x0723b0.
extern "C" void field_ro_accumulate_component_at_072530(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    history[10] = v1; history[11] = v2; history[12] = v3; history[13] = v4;
    history[14] = v5; history[15] = v6; history[16] = v7; history[17] = v8;
    history[18] = v9; history[19] = v10; history[20] = v11; history[21] = v12;
    history[22] = v13; history[23] = v14;
    const float value = v14 + p8 * v5;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, value);
}

// File 0x072544, text +0x0723c4.
extern "C" void field_ro_accumulate_component_at_072544(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10; history[19] = v11; history[20] = v12; history[21] = v13;
    const float value = v13 + p7 * v5;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, value);
}

// File 0x07254c, text +0x0723cc.
extern "C" void field_ro_accumulate_component_at_07254c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    history[18] = v11;
    const float value = v11 + p6 * v5;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, value);
}

// File 0x07f9ac, text +0x07f82c.
extern "C" void field_ro_accumulate_component_at_07f9ac(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    history[10] = v1; history[11] = v2; history[12] = v3; history[13] = v4;
    history[14] = v5; history[15] = v6; history[16] = v7; history[17] = v8;
    history[18] = v9;
    const float value = v0 + v9 * p8;
    send(value, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x07fab0, text +0x07f930.
extern "C" void field_ro_accumulate_component_at_07fab0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = v0; history[15] = v1; history[16] = v2; history[17] = v3;
    const float value = v0 + v3 * p13;
    send(value, v1, v2, v3);
}

// File 0x082a9c, text +0x08291c.
extern "C" void field_ro_subtract_component_at_082a9c(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0; history[6] = v1; history[7] = v2; history[8] = v3; history[9] = v4;
    history[10] = v5; history[11] = v6; history[12] = v7; history[13] = v8;
    history[14] = v9; history[15] = v10; history[16] = v11; history[17] = v12;
    const float value = p4 - v12;
    send(v0, v1, value, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x082aa8, text +0x082928.
extern "C" void field_ro_subtract_component_at_082aa8(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0; history[6] = v1; history[7] = v2; history[8] = v3; history[9] = v4;
    history[10] = v5; history[11] = v6; history[12] = v7; history[13] = v8;
    history[14] = v9; history[15] = v10; history[16] = v11; history[17] = v12;
    history[18] = v13;
    const float value = p4 - v13;
    send(v0, v1, v2, v3, value, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x087178, text +0x086ff8.
extern "C" void field_ro_subtract_component_at_087178(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = p14; history[15] = p15; history[16] = v0; history[17] = v1;
    const float value = p15 - v0;
    send(v0, value);
}

// File 0x087f34, text +0x087db4.
extern "C" void field_ro_negate_product_component_at_087f34(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0; history[9] = v1;
    history[10] = v2; history[11] = v3; history[12] = v4; history[13] = v5;
    history[14] = v6; history[15] = v7; history[16] = v8; history[17] = v9;
    history[18] = v10; history[19] = v11; history[20] = v12; history[21] = v13;
    history[22] = v14;
    const float value = -(v2 * v14);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = value;
}

// File 0x087f44, text +0x087dc4.
extern "C" void field_ro_negate_product_component_at_087f44(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1; history[6] = v2; history[7] = v3; history[8] = v4; history[9] = v5;
    history[10] = v6; history[11] = v7; history[12] = v8; history[13] = v9;
    history[14] = v10; history[15] = v11; history[16] = v12; history[17] = v13;
    history[18] = v14; history[19] = v15;
    const float value = -(v2 * v15);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value;
}

// File 0x087f68, text +0x087de8.
extern "C" void field_ro_negate_product_component_at_087f68(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13];
    history[0] = p0; history[1] = p1; history[2] = v0; history[3] = v1; history[4] = v2;
    history[5] = v3; history[6] = v4; history[7] = v5; history[8] = v6; history[9] = v7;
    history[10] = v8; history[11] = v9; history[12] = v10; history[13] = v11;
    history[14] = v12; history[15] = v13;
    const float value = -(v2 * v13);
    next();
    output[0] = p0; output[1] = value;
}

// File 0x087f78, text +0x087df8.
extern "C" void field_ro_negate_product_component_at_087f78(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2; history[9] = v3;
    history[10] = v4;
    const float value = -(v2 * v4);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = value;
}

// File 0x088344, text +0x0881c4.
extern "C" void field_ro_negate_product_component_at_088344(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    history[18] = v11; history[19] = v12; history[20] = v13; history[21] = v14;
    const float value = -(v0 * v14);
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = value;
}

// File 0x088390, text +0x088210.
extern "C" void field_ro_accumulate_component_at_088390(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = v0; history[11] = v1; history[12] = v2; history[13] = v3;
    history[14] = v4; history[15] = v5; history[16] = v6; history[17] = v7;
    history[18] = v8; history[19] = v9;
    const float value = v0 + v9 * p9;
    send(value, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x088520, text +0x0883a0.
extern "C" void field_ro_accumulate_component_at_088520(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = v0; history[15] = v1; history[16] = v2; history[17] = v3;
    const float value = v2 + v3 * p13;
    send(v0, v1, value, v3);
}

// File 0x0886f4, text +0x088574.
extern "C" void field_ro_accumulate_component_at_0886f4(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float value = p3 + p1 * p1;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value;
}

// File 0x08ad80, text +0x08ac00.
extern "C" void field_ro_accumulate_component_at_08ad80(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2; history[9] = v3;
    history[10] = v4; history[11] = v5; history[12] = v6; history[13] = v7;
    history[14] = v8; history[15] = v9; history[16] = v10; history[17] = v11;
    const float value = v8 + p5 * v11;
    send(v0, v1, v2, v3, v4, v5, v6, v7, value, v9, v10, v11);
}

// File 0x08adb0, text +0x08ac30.
extern "C" void field_ro_accumulate_component_at_08adb0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    const float v15 = sample[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2; history[6] = v3; history[7] = v4; history[8] = v5; history[9] = v6;
    history[10] = v7; history[11] = v8; history[12] = v9; history[13] = v10;
    history[14] = v11; history[15] = v12; history[16] = v13; history[17] = v14;
    history[18] = v15;
    const float value = v15 + p2 * v0;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, value);
}

// File 0x08adbc, text +0x08ac3c.
extern "C" void field_ro_accumulate_component_at_08adbc(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    const float v12 = sample[12], v13 = sample[13], v14 = sample[14];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1; history[6] = v2; history[7] = v3; history[8] = v4; history[9] = v5;
    history[10] = v6; history[11] = v7; history[12] = v8; history[13] = v9;
    history[14] = v10; history[15] = v11; history[16] = v12; history[17] = v13;
    history[18] = v14;
    const float value = v14 + p3 * v0;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, value);
}

// File 0x08adc0, text +0x08ac40.
extern "C" void field_ro_accumulate_component_at_08adc0(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    history[14] = v7; history[15] = v8; history[16] = v9; history[17] = v10;
    history[18] = v11;
    const float value = v3 + p6 * v11;
    send(v0, v1, v2, value, v4, v5, v6, v7, v8, v9, v10, v11);
}
#endif
