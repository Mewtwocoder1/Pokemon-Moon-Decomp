#ifdef NON_MATCHING
// Select between a retained value and the incoming components.
// The enclosing routine supplies the condition and keeps both groups
// live. Only conditional moves are placed.
extern "C" void advance_components();

// File 0x02037c, text +0x0201fc.
extern "C" void field_ro_select_ge_2_into_17_in_3_keep_1_after(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float selected = value >= limit ? v2 : p1;
    advance_components();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2;
    output[0] = p0; output[1] = selected; output[2] = p2; output[3] = v0; output[4] = v1;
    output[5] = v2;
}

// File 0x0203d4, text +0x020254.
extern "C" void field_ro_select_eq_19_into_0_in_5_keep_0_after(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value == limit ? p3 : v0;
    advance_components();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = selected;
}

// File 0x020408, text +0x020288.
extern "C" void field_ro_select_ge_17_into_0_in_3_keep_0_before(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value >= limit ? p1 : v0;
    history[0] = p0; history[1] = p1; history[2] = p2;
    send(selected);
}

// File 0x023438, text +0x0232b8.
extern "C" void field_ro_select_ge_27_into_0_in_12_keep_11_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    advance_components();
    history[11] = p0; history[12] = p1; history[13] = p2; history[14] = p3;
    history[15] = p4; history[16] = p5; history[17] = p6; history[18] = p7;
    history[19] = p8; history[20] = p9; history[21] = p10;
    history += 22;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value >= limit ? p11 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11;
}

// File 0x02344c, text +0x0232cc.
extern "C" void field_ro_select_ls_28_into_0_in_13_keep_12_pass(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11;
    advance_components();
    history[12] = p0; history[13] = p1; history[14] = p2; history[15] = p3;
    history[16] = p4; history[17] = p5; history[18] = p6; history[19] = p7;
    history[20] = p8; history[21] = p9; history[22] = p10; history[23] = p11;
    history += 24;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value <= limit ? p12 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
}

// File 0x023700, text +0x023580.
extern "C" void field_ro_select_ge_18_into_0_in_4_keep_0_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value >= limit ? p2 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
}

// File 0x034a5c, text +0x0348dc.
extern "C" void field_ro_select_ge_18_into_16_in_3_keep_2_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float selected = value >= limit ? p2 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2;
}

// File 0x034aa0, text +0x034920.
extern "C" void field_ro_select_ge_18_into_1_in_3_keep_2_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    const float selected = value >= limit ? p2 : v1;
    send(v0, selected);
    history[0] = p0; history[1] = p1; history[2] = p2;
}

// File 0x039748, text +0x0395c8.
extern "C" void field_ro_select_le_17_into_5_in_2_keep_0_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float selected = value <= limit ? p1 : v5;
    send(v0, v1, v2, v3, v4, selected);
    history[0] = p0; history[1] = p1;
}

// File 0x04ee94, text +0x04ed14.
extern "C" void field_ro_select_ls_20_into_0_in_5_keep_4_pass(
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
    const float selected = value <= limit ? p4 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
}

// File 0x04f2f4, text +0x04f174.
extern "C" void field_ro_select_ge_21_into_0_in_6_keep_5_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value >= limit ? p5 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
}

// File 0x04f308, text +0x04f188.
extern "C" void field_ro_select_ls_17_into_0_in_2_keep_1_pass(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value <= limit ? p1 : v0;
    send(selected);
    history[0] = p0; history[1] = p1;
}

// File 0x04f84c, text +0x04f6cc.
extern "C" void field_ro_select_ne_17_into_0_in_2_keep_1_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value != limit ? p1 : v0;
    send(selected);
    history[0] = p0; history[1] = p1;
}

// File 0x06b5c4, text +0x06b444.
extern "C" void field_ro_select_le_19_into_0_in_4_keep_3_pass(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    const float *sample = next();
    const float v0 = sample[0];
    const float selected = value <= limit ? p3 : v0;
    send(selected);
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
}

// File 0x074b94, text +0x074a14.
extern "C" void field_ro_select_eq_19_into_16_in_4_keep_3_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float selected = value == limit ? p3 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x074c98, text +0x074b18.
extern "C" void field_ro_select_eq_19_into_16_in_4_keep_3_write(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    next();
    const float selected = value == limit ? p3 : p0;
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3;
}

// File 0x082ecc, text +0x082d4c.
extern "C" void field_ro_select_ls_28_into_16_in_13_keep_12_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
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
    const float selected = value <= limit ? p12 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12;
}

// File 0x086b08, text +0x086988.
extern "C" void field_ro_select_ge_21_into_16_in_6_keep_5_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float selected = value >= limit ? p5 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5;
}

// File 0x086b18, text +0x086998.
extern "C" void field_ro_select_ls_20_into_16_in_5_keep_4_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float selected = value <= limit ? p4 : p0;
    output[0] = selected; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
}

// File 0x086ea4, text +0x086d24.
extern "C" void field_ro_select_hi_3_into_27_in_13_keep_11_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    advance_components();
    history[11] = p0; history[12] = p1; history[13] = p2; history[14] = p3;
    history[15] = p4; history[16] = p5; history[17] = p6; history[18] = p7;
    history[19] = p8; history[20] = p9; history[21] = p10;
    history += 22;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = v0;
    history[14] = v1; history[15] = v2; history[16] = v3;
    const float selected = value > limit ? v3 : p11;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = selected; output[12] = p12; output[13] = v0;
    output[14] = v1; output[15] = v2; output[16] = v3;
}
#endif
