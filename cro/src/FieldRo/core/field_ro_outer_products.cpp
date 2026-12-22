#ifdef NON_MATCHING
// Update a block of retained components with products from two
// vectors in the next sample. The first vector precedes the second.
// Only arithmetic on the indicated live components is placed.

// File 0x0071e8, text +0x007068.
extern "C" void field_ro_add_outer_3_by_2_before_step(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    p0 += v0 * v3;
    p1 += v0 * v4;
    p2 += v1 * v3;
    p3 += v1 * v4;
    p4 += v2 * v3;
    p5 += v2 * v4;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x0071f0, text +0x007070.
extern "C" void field_ro_add_outer_6_by_1(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 += v0 * v6;
    p1 += v1 * v6;
    p2 += v2 * v6;
    p3 += v3 * v6;
    p4 += v4 * v6;
    p5 += v5 * v6;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x007740, text +0x0075c0.
extern "C" void field_ro_add_outer_5_by_2_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 += v5 * v0;
    p1 += v6 * v0;
    p2 += v5 * v1;
    p3 += v6 * v1;
    p4 += v5 * v2;
    p5 += v6 * v2;
    p6 += v5 * v3;
    p7 += v6 * v3;
    p8 += v5 * v4;
    p9 += v6 * v4;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
}

// File 0x007760, text +0x0075e0.
extern "C" void field_ro_add_outer_3_by_3_before_step_reversed(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    p0 += v3 * v0;
    p1 += v4 * v0;
    p2 += v5 * v0;
    p3 += v3 * v1;
    p4 += v4 * v1;
    p5 += v5 * v1;
    p6 += v3 * v2;
    p7 += v4 * v2;
    p8 += v5 * v2;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
}

// File 0x007768, text +0x0075e8.
extern "C" void field_ro_add_outer_3_by_2(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    p0 += v0 * v3;
    p1 += v0 * v4;
    p2 += v1 * v3;
    p3 += v1 * v4;
    p4 += v2 * v3;
    p5 += v2 * v4;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x007778, text +0x0075f8.
extern "C" void field_ro_subtract_outer_2_by_3_before_step(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    p0 -= v0 * v2;
    p1 -= v0 * v3;
    p2 -= v0 * v4;
    p3 -= v1 * v2;
    p4 -= v1 * v3;
    p5 -= v1 * v4;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x007780, text +0x007600.
extern "C" void field_ro_subtract_outer_3_by_3_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    p0 -= v3 * v0;
    p1 -= v4 * v0;
    p2 -= v5 * v0;
    p3 -= v3 * v1;
    p4 -= v4 * v1;
    p5 -= v5 * v1;
    p6 -= v3 * v2;
    p7 -= v4 * v2;
    p8 -= v5 * v2;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
}

// File 0x00781c, text +0x00769c.
extern "C" void field_ro_add_outer_2_by_3_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    p0 += v2 * v0;
    p1 += v3 * v0;
    p2 += v4 * v0;
    p3 += v2 * v1;
    p4 += v3 * v1;
    p5 += v4 * v1;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
}

// File 0x007834, text +0x0076b4.
extern "C" void field_ro_add_outer_4_by_3_before_step(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 += v0 * v4;
    p1 += v0 * v5;
    p2 += v0 * v6;
    p3 += v1 * v4;
    p4 += v1 * v5;
    p5 += v1 * v6;
    p6 += v2 * v4;
    p7 += v2 * v5;
    p8 += v2 * v6;
    p9 += v3 * v4;
    p10 += v3 * v5;
    p11 += v3 * v6;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
}

// File 0x00784c, text +0x0076cc.
extern "C" void field_ro_add_outer_1_by_5(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    p0 += v0 * v1;
    p1 += v0 * v2;
    p2 += v0 * v3;
    p3 += v0 * v4;
    p4 += v0 * v5;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
}

// File 0x007868, text +0x0076e8.
extern "C" void field_ro_subtract_outer_3_by_3_and_record_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    output[9] = v0;
    output[10] = v1;
    output[11] = v2;
    output[12] = v3;
    output[13] = v4;
    output[14] = v5;
    p0 -= v3 * v0;
    p1 -= v4 * v0;
    p2 -= v5 * v0;
    p3 -= v3 * v1;
    p4 -= v4 * v1;
    p5 -= v5 * v1;
    p6 -= v3 * v2;
    p7 -= v4 * v2;
    p8 -= v5 * v2;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
}

// File 0x00786c, text +0x0076ec.
extern "C" void field_ro_subtract_outer_1_by_11_before_step(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9], v10 = sample[10], v11 = sample[11];
    p0 -= v0 * v1;
    p1 -= v0 * v2;
    p2 -= v0 * v3;
    p3 -= v0 * v4;
    p4 -= v0 * v5;
    p5 -= v0 * v6;
    p6 -= v0 * v7;
    p7 -= v0 * v8;
    p8 -= v0 * v9;
    p9 -= v0 * v10;
    p10 -= v0 * v11;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
}

// File 0x023688, text +0x023508.
extern "C" void field_ro_add_outer_3_by_4(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 += v0 * v3;
    p1 += v0 * v4;
    p2 += v0 * v5;
    p3 += v0 * v6;
    p4 += v1 * v3;
    p5 += v1 * v4;
    p6 += v1 * v5;
    p7 += v1 * v6;
    p8 += v2 * v3;
    p9 += v2 * v4;
    p10 += v2 * v5;
    p11 += v2 * v6;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
}

// File 0x023694, text +0x023514.
extern "C" void field_ro_subtract_outer_4_by_3_before_step_reversed(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 -= v4 * v0;
    p1 -= v5 * v0;
    p2 -= v6 * v0;
    p3 -= v4 * v1;
    p4 -= v5 * v1;
    p5 -= v6 * v1;
    p6 -= v4 * v2;
    p7 -= v5 * v2;
    p8 -= v6 * v2;
    p9 -= v4 * v3;
    p10 -= v5 * v3;
    p11 -= v6 * v3;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
}

// File 0x03e95c, text +0x03e7dc.
extern "C" void field_ro_add_outer_1_by_8_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    p0 += v1 * v0;
    p1 += v2 * v0;
    p2 += v3 * v0;
    p3 += v4 * v0;
    p4 += v5 * v0;
    p5 += v6 * v0;
    p6 += v7 * v0;
    p7 += v8 * v0;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
}

// File 0x0405ec, text +0x04046c.
extern "C" void field_ro_add_outer_8_by_1_before_step(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    p0 += v0 * v8;
    p1 += v1 * v8;
    p2 += v2 * v8;
    p3 += v3 * v8;
    p4 += v4 * v8;
    p5 += v5 * v8;
    p6 += v6 * v8;
    p7 += v7 * v8;
    step();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
}

// File 0x051018, text +0x050e98.
extern "C" void field_ro_subtract_outer_4_by_3(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    p0 -= v0 * v4;
    p1 -= v0 * v5;
    p2 -= v0 * v6;
    p3 -= v1 * v4;
    p4 -= v1 * v5;
    p5 -= v1 * v6;
    p6 -= v2 * v4;
    p7 -= v2 * v5;
    p8 -= v2 * v6;
    p9 -= v3 * v4;
    p10 -= v3 * v5;
    p11 -= v3 * v6;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
}

// File 0x06e18c, text +0x06e00c.
extern "C" void field_ro_subtract_outer_1_by_7(
    const float *prior, const float *(*next)(), float *output)
{
    float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7];
    p0 -= v0 * v1;
    p1 -= v0 * v2;
    p2 -= v0 * v3;
    p3 -= v0 * v4;
    p4 -= v0 * v5;
    p5 -= v0 * v6;
    p6 -= v0 * v7;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
}
#endif
