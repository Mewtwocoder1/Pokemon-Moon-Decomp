#ifdef NON_MATCHING
// Keep the preceding components and the range limit live over
// successive calls. Only the conditional assignment is placed.
extern "C" void advance_components();

// File 0x007200, text +0x007080.
extern "C" void field_ro_retain_ge_28_into_18_in_13_keep_2_history_save_12(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11;
    advance_components();
    history[12] = p0; history[13] = p1; history[14] = p2; history[15] = p3;
    history[16] = p4; history[17] = p5; history[18] = p6; history[19] = p7;
    history[20] = p8; history[21] = p9; history[22] = p10; history[23] = p11;
    history += 24;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    const float selected = value >= limit ? p12 : p2;
    output[0] = p0; output[1] = p1; output[2] = selected; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12;
}

// File 0x0234b0, text +0x023330.
extern "C" void field_ro_retain_le_20_into_17_in_5_keep_4_history_save_1(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float selected = value <= limit ? p4 : p1;
    output[0] = p0; output[1] = selected; output[2] = p2; output[3] = p3; output[4] = p4;
}

// File 0x082898, text +0x082718.
extern "C" void field_ro_retain_eq_22_into_25_in_10_keep_6_history_save_9(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    history += 12;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    advance_components();
    history[9] = p0; history[10] = p1; history[11] = p2; history[12] = p3;
    history[13] = p4; history[14] = p5; history[15] = p6; history[16] = p7;
    history[17] = p8;
    history += 18;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    const float selected = value == limit ? p6 : p9;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = selected;
}

// File 0x086ea0, text +0x086d20.
extern "C" void field_ro_retain_ls_24_into_25_in_10_keep_8_history_save_9(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    advance_components();
    history[8] = p0; history[9] = p1; history[10] = p2; history[11] = p3; history[12] = p4;
    history[13] = p5; history[14] = p6; history[15] = p7;
    history += 16;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    advance_components();
    history[9] = p0; history[10] = p1; history[11] = p2; history[12] = p3;
    history[13] = p4; history[14] = p5; history[15] = p6; history[16] = p7;
    history[17] = p8;
    history += 18;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    const float selected = value <= limit ? p8 : p9;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = selected;
}
#endif
