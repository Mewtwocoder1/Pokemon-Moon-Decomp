#ifdef NON_MATCHING
// Select the operand or the sign of a component from the live
// comparison flags. Only the matching conditional arithmetic is placed.
extern "C" void advance_components();

// File 0x013044, text +0x012ec4.
extern "C" void field_ro_combine_lt_17_into_1_in_2_keep_1_pass_with_2_in_3(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float selected = value < limit ? p1 + v2 : v1;
    send(v0, selected, v2);
    history[0] = p0; history[1] = p1;
}

// File 0x021170, text +0x020ff0.
extern "C" void field_ro_combine_ls_17_into_0_in_5_keep_0_pass_with_0_in_2(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float selected = value <= limit ? p1 - v0 : p4 - v0;
    send(selected, v1);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
}

// File 0x02117c, text +0x020ffc.
extern "C" void field_ro_combine_ls_17_into_0_in_5_keep_4_pass_with_0_in_1(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value <= limit ? p1 - v0 : p4 - v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
}

// File 0x0361e8, text +0x036068.
extern "C" void field_ro_combine_ls_0_into_1_in_2_keep_1_pass_with_17_in_2(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value <= limit ? v0 + p1 : v0 - p1;
    send(v0, selected);
    history[0] = p0; history[1] = p1;
}

// File 0x06da48, text +0x06d8c8.
extern "C" void field_ro_combine_cc_26_into_0_in_11_keep_10_pass_with_16_in_1(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    advance_components();
    history[10] = p0; history[11] = p1; history[12] = p2; history[13] = p3;
    history[14] = p4; history[15] = p5; history[16] = p6; history[17] = p7;
    history[18] = p8; history[19] = p9;
    history += 20;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value < limit ? p10 - p0 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
}

// File 0x06da4c, text +0x06d8cc.
extern "C" void field_ro_combine_cc_0_into_16_in_12_keep_10_history_with_26_in_1(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    advance_components();
    history[10] = p0; history[11] = p1; history[12] = p2; history[13] = p3;
    history[14] = p4; history[15] = p5; history[16] = p6; history[17] = p7;
    history[18] = p8; history[19] = p9;
    history += 20;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0;
    const float selected = value < limit ? v0 + p10 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = v0;
}

// File 0x06e178, text +0x06dff8.
extern "C" void field_ro_combine_ge_21_into_0_in_6_keep_5_before_with_0_in_2(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float selected = value >= limit ? p5 + v0 : p5 - v0;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    send(selected, v1);
}

// File 0x0701bc, text +0x07003c.
extern "C" void field_ro_combine_gt_0_into_0_in_5_keep_4_pass_with_20_in_1(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value > limit ? v0 * p4 : -(v0 * p4);
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
}

// File 0x08741c, text +0x08729c.
extern "C" void field_ro_combine_lt_22_into_22_in_7_keep_6_history_with_22_in_0(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    history += 12;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float selected = value < limit ? -p6 : p6;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = selected;
}

// File 0x08c124, text +0x08bfa4.
extern "C" void field_ro_combine_ge_16_into_0_in_5_keep_3_before_with_19_in_1(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    next();
    const float selected = value >= limit ? p0 + p3 : p0 - p3;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    send(selected);
}
#endif
