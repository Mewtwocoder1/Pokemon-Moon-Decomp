#ifdef NON_MATCHING
// Keep the preceding components across the call and select a
// constant from the original pool. Only the conditional load is
// placed, with the original caller supplying the condition flags.

// File 0x00722c, text +0x0070ac.
extern "C" void field_ro_pool_value_at_00722c_cs_18_into_18_in_3_keep_0_history_early_1(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0;
    next();
    history[1] = p0;
    history += 2;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float selected = value >= limit ? -1.0f : p2;
    output[0] = p0; output[1] = p1; output[2] = selected;
}

// File 0x035e9c, text +0x035d1c.
extern "C" void field_ro_pool_value_at_035e9c_ne_20_into_20_in_5_keep_0_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float selected = value != limit ? -1.0f : p4;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = selected;
}

// File 0x035ea0, text +0x035d20.
extern "C" void field_ro_pool_value_at_035ea0_ne_19_into_19_in_4_keep_0_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float selected = value != limit ? 57.295776f : p3;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = selected;
}

// File 0x0532f8, text +0x053178.
extern "C" void field_ro_pool_value_at_0532f8_hi_19_into_19_in_4_keep_0_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float selected = value > limit ? 0.0f : p3;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = selected;
}

// File 0x06b5ec, text +0x06b46c.
extern "C" void field_ro_pool_value_at_06b5ec_le_19_into_19_in_4_keep_0_history(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float selected = value <= limit ? -3.1415927f : p3;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = selected;
}

// File 0x0722bc, text +0x07213c.
extern "C" void field_ro_pool_value_at_0722bc_hi_21_into_21_in_6_keep_0_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float selected = value > limit ? 0.0f : p5;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = selected;
}

// File 0x086a58, text +0x0868d8.
extern "C" void field_ro_pool_value_at_086a58_hi_21_into_21_in_6_keep_0_history(
    const float *prior, float *history, unsigned value, unsigned limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float selected = value > limit ? 1.0f : p5;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = selected;
}
#endif
