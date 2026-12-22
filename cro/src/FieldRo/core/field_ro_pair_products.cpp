#ifdef NON_MATCHING
// Form a row-major block of products from two component groups.
// Values used after a sample or step must survive the call. Only the
// multiplication or negated multiplication is placed at each site.

// File 0x00f5e0, text +0x00f460.
extern "C" void field_ro_negative_products_13_by_1_sampled_reversed(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0];
    const float result_0 = -(v0 * p0);
    const float result_1 = -(v0 * p1);
    const float result_2 = -(v0 * p2);
    const float result_3 = -(v0 * p3);
    const float result_4 = -(v0 * p4);
    const float result_5 = -(v0 * p5);
    const float result_6 = -(v0 * p6);
    const float result_7 = -(v0 * p7);
    const float result_8 = -(v0 * p8);
    const float result_9 = -(v0 * p9);
    const float result_10 = -(v0 * p10);
    const float result_11 = -(v0 * p11);
    const float result_12 = -(v0 * p12);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
}

// File 0x02bafc, text +0x02b97c.
extern "C" void field_ro_positive_products_7_by_2_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p1 * v0;
    const float result_3 = p1 * v1;
    const float result_4 = p2 * v0;
    const float result_5 = p2 * v1;
    const float result_6 = p3 * v0;
    const float result_7 = p3 * v1;
    const float result_8 = p4 * v0;
    const float result_9 = p4 * v1;
    const float result_10 = p5 * v0;
    const float result_11 = p5 * v1;
    const float result_12 = p6 * v0;
    const float result_13 = p6 * v1;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
    output[13] = result_13;
}

// File 0x03a724, text +0x03a5a4.
extern "C" void field_ro_negative_products_1_by_10_sampled(
    const float *prior, const float *(*next)(), float *output)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6], v7 = sample[7], v8 = sample[8];
    const float v9 = sample[9];
    const float result_0 = -(p0 * v0);
    const float result_1 = -(p0 * v1);
    const float result_2 = -(p0 * v2);
    const float result_3 = -(p0 * v3);
    const float result_4 = -(p0 * v4);
    const float result_5 = -(p0 * v5);
    const float result_6 = -(p0 * v6);
    const float result_7 = -(p0 * v7);
    const float result_8 = -(p0 * v8);
    const float result_9 = -(p0 * v9);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
}

// File 0x03cf3c, text +0x03cdbc.
extern "C" void field_ro_negative_products_3_by_5_retained(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    step();
    const float result_0 = -(p0 * p3);
    const float result_1 = -(p0 * p4);
    const float result_2 = -(p0 * p5);
    const float result_3 = -(p0 * p6);
    const float result_4 = -(p0 * p7);
    const float result_5 = -(p1 * p3);
    const float result_6 = -(p1 * p4);
    const float result_7 = -(p1 * p5);
    const float result_8 = -(p1 * p6);
    const float result_9 = -(p1 * p7);
    const float result_10 = -(p2 * p3);
    const float result_11 = -(p2 * p4);
    const float result_12 = -(p2 * p5);
    const float result_13 = -(p2 * p6);
    const float result_14 = -(p2 * p7);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
    output[13] = result_13;
    output[14] = result_14;
}

// File 0x03e9d4, text +0x03e854.
extern "C" void field_ro_negative_products_2_by_3_retained(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    step();
    const float result_0 = -(p0 * p2);
    const float result_1 = -(p0 * p3);
    const float result_2 = -(p0 * p4);
    const float result_3 = -(p1 * p2);
    const float result_4 = -(p1 * p3);
    const float result_5 = -(p1 * p4);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
}

// File 0x044740, text +0x0445c0.
extern "C" void field_ro_negative_products_8_by_1_retained_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    step();
    const float result_0 = -(p8 * p0);
    const float result_1 = -(p8 * p1);
    const float result_2 = -(p8 * p2);
    const float result_3 = -(p8 * p3);
    const float result_4 = -(p8 * p4);
    const float result_5 = -(p8 * p5);
    const float result_6 = -(p8 * p6);
    const float result_7 = -(p8 * p7);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
}

// File 0x04fd60, text +0x04fbe0.
extern "C" void field_ro_positive_products_4_by_3_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p0 * v2;
    const float result_3 = p1 * v0;
    const float result_4 = p1 * v1;
    const float result_5 = p1 * v2;
    const float result_6 = p2 * v0;
    const float result_7 = p2 * v1;
    const float result_8 = p2 * v2;
    const float result_9 = p3 * v0;
    const float result_10 = p3 * v1;
    const float result_11 = p3 * v2;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
}

// File 0x04fd78, text +0x04fbf8.
extern "C" void field_ro_positive_products_2_by_4_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p0 * v2;
    const float result_3 = p0 * v3;
    const float result_4 = p1 * v0;
    const float result_5 = p1 * v1;
    const float result_6 = p1 * v2;
    const float result_7 = p1 * v3;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
}

// File 0x051078, text +0x050ef8.
extern "C" void field_ro_negative_products_13_by_1_live_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float result_0 = -(p13 * p0);
    const float result_1 = -(p13 * p1);
    const float result_2 = -(p13 * p2);
    const float result_3 = -(p13 * p3);
    const float result_4 = -(p13 * p4);
    const float result_5 = -(p13 * p5);
    const float result_6 = -(p13 * p6);
    const float result_7 = -(p13 * p7);
    const float result_8 = -(p13 * p8);
    const float result_9 = -(p13 * p9);
    const float result_10 = -(p13 * p10);
    const float result_11 = -(p13 * p11);
    const float result_12 = -(p13 * p12);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
}

// File 0x051080, text +0x050f00.
extern "C" void field_ro_negative_products_1_by_8_live(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float result_0 = -(p0 * p1);
    const float result_1 = -(p0 * p2);
    const float result_2 = -(p0 * p3);
    const float result_3 = -(p0 * p4);
    const float result_4 = -(p0 * p5);
    const float result_5 = -(p0 * p6);
    const float result_6 = -(p0 * p7);
    const float result_7 = -(p0 * p8);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
}

// File 0x056c5c, text +0x056adc.
extern "C" void field_ro_negative_products_4_by_2_retained_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    step();
    const float result_0 = -(p4 * p0);
    const float result_1 = -(p5 * p0);
    const float result_2 = -(p4 * p1);
    const float result_3 = -(p5 * p1);
    const float result_4 = -(p4 * p2);
    const float result_5 = -(p5 * p2);
    const float result_6 = -(p4 * p3);
    const float result_7 = -(p5 * p3);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
}

// File 0x057148, text +0x056fc8.
extern "C" void field_ro_negative_products_2_by_2_across_steps_reversed(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float result_0 = -(v0 * p0);
    const float result_1 = -(v1 * p0);
    const float result_2 = -(v0 * p1);
    const float result_3 = -(v1 * p1);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
}

// File 0x057150, text +0x056fd0.
extern "C" void field_ro_negative_products_1_by_13_live(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float result_0 = -(p0 * p1);
    const float result_1 = -(p0 * p2);
    const float result_2 = -(p0 * p3);
    const float result_3 = -(p0 * p4);
    const float result_4 = -(p0 * p5);
    const float result_5 = -(p0 * p6);
    const float result_6 = -(p0 * p7);
    const float result_7 = -(p0 * p8);
    const float result_8 = -(p0 * p9);
    const float result_9 = -(p0 * p10);
    const float result_10 = -(p0 * p11);
    const float result_11 = -(p0 * p12);
    const float result_12 = -(p0 * p13);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
}

// File 0x057158, text +0x056fd8.
extern "C" void field_ro_negative_products_1_by_6_live(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float result_0 = -(p0 * p1);
    const float result_1 = -(p0 * p2);
    const float result_2 = -(p0 * p3);
    const float result_3 = -(p0 * p4);
    const float result_4 = -(p0 * p5);
    const float result_5 = -(p0 * p6);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
}

// File 0x058694, text +0x058514.
extern "C" void field_ro_negative_products_6_by_1_retained_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    step();
    const float result_0 = -(p6 * p0);
    const float result_1 = -(p6 * p1);
    const float result_2 = -(p6 * p2);
    const float result_3 = -(p6 * p3);
    const float result_4 = -(p6 * p4);
    const float result_5 = -(p6 * p5);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
}

// File 0x059858, text +0x0596d8.
extern "C" void field_ro_positive_products_4_by_4_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p0 * v2;
    const float result_3 = p0 * v3;
    const float result_4 = p1 * v0;
    const float result_5 = p1 * v1;
    const float result_6 = p1 * v2;
    const float result_7 = p1 * v3;
    const float result_8 = p2 * v0;
    const float result_9 = p2 * v1;
    const float result_10 = p2 * v2;
    const float result_11 = p2 * v3;
    const float result_12 = p3 * v0;
    const float result_13 = p3 * v1;
    const float result_14 = p3 * v2;
    const float result_15 = p3 * v3;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
    output[12] = result_12;
    output[13] = result_13;
    output[14] = result_14;
    output[15] = result_15;
}

// File 0x059c38, text +0x059ab8.
extern "C" void field_ro_negative_products_4_by_2_retained(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    step();
    const float result_0 = -(p0 * p4);
    const float result_1 = -(p0 * p5);
    const float result_2 = -(p1 * p4);
    const float result_3 = -(p1 * p5);
    const float result_4 = -(p2 * p4);
    const float result_5 = -(p2 * p5);
    const float result_6 = -(p3 * p4);
    const float result_7 = -(p3 * p5);
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
}

// File 0x0622b0, text +0x062130.
extern "C" void field_ro_negative_products_3_by_2_live_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float result_0 = -(p3 * p0);
    const float result_1 = -(p4 * p0);
    const float result_2 = -(p3 * p1);
    const float result_3 = -(p4 * p1);
    const float result_4 = -(p3 * p2);
    const float result_5 = -(p4 * p2);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
}

// File 0x0703fc, text +0x07027c.
extern "C" void field_ro_positive_products_3_by_4_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p0 * v2;
    const float result_3 = p0 * v3;
    const float result_4 = p1 * v0;
    const float result_5 = p1 * v1;
    const float result_6 = p1 * v2;
    const float result_7 = p1 * v3;
    const float result_8 = p2 * v0;
    const float result_9 = p2 * v1;
    const float result_10 = p2 * v2;
    const float result_11 = p2 * v3;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
    output[10] = result_10;
    output[11] = result_11;
}

// File 0x07f9a0, text +0x07f820.
extern "C" void field_ro_negative_products_6_by_1_live_reversed(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float result_0 = -(p6 * p0);
    const float result_1 = -(p6 * p1);
    const float result_2 = -(p6 * p2);
    const float result_3 = -(p6 * p3);
    const float result_4 = -(p6 * p4);
    const float result_5 = -(p6 * p5);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
}

// File 0x087f30, text +0x087db0.
extern "C" void field_ro_positive_products_2_by_5_across_steps(
    const float *prior, const float *(*next)(), float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    const float result_0 = p0 * v0;
    const float result_1 = p0 * v1;
    const float result_2 = p0 * v2;
    const float result_3 = p0 * v3;
    const float result_4 = p0 * v4;
    const float result_5 = p1 * v0;
    const float result_6 = p1 * v1;
    const float result_7 = p1 * v2;
    const float result_8 = p1 * v3;
    const float result_9 = p1 * v4;
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
}

// File 0x088374, text +0x0881f4.
extern "C" void field_ro_negative_products_1_by_10_live(
    const float *prior, float *output, void (*step)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float result_0 = -(p0 * p1);
    const float result_1 = -(p0 * p2);
    const float result_2 = -(p0 * p3);
    const float result_3 = -(p0 * p4);
    const float result_4 = -(p0 * p5);
    const float result_5 = -(p0 * p6);
    const float result_6 = -(p0 * p7);
    const float result_7 = -(p0 * p8);
    const float result_8 = -(p0 * p9);
    const float result_9 = -(p0 * p10);
    step();
    output[0] = result_0;
    output[1] = result_1;
    output[2] = result_2;
    output[3] = result_3;
    output[4] = result_4;
    output[5] = result_5;
    output[6] = result_6;
    output[7] = result_7;
    output[8] = result_8;
    output[9] = result_9;
}
#endif
