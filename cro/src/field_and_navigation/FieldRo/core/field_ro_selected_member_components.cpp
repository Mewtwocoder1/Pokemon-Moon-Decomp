#ifdef NON_MATCHING
// The component pointer stays live across the selection.
// Only the conditional read is placed. The caller supplies the flags.
extern "C" void advance_components();
__global_reg(1) const float *record;
__global_reg(3) const float *components;

// File 0x020468, text +0x0202e8.
extern "C" void field_ro_load_member_at_020468_in_7_keep_0_advance(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    next();
    const float selected = value != limit ? components[6] : p6;
    advance_components();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = selected;
}

// File 0x0213bc, text +0x02123c.
extern "C" void field_ro_load_member_at_0213bc_in_2_keep_0_advance(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1];
    next();
    const float selected = value != limit ? record[6] : p1;
    advance_components();
    history[0] = p0; history[1] = p1;
    output[0] = p0; output[1] = selected;
}

// File 0x038120, text +0x037fa0.
extern "C" void field_ro_load_member_at_038120_in_2_keep_0_advance(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1];
    next();
    const float selected = value == limit ? components[1] : p1;
    advance_components();
    history[0] = p0; history[1] = p1;
    output[0] = p0; output[1] = selected;
}

// File 0x038140, text +0x037fc0.
extern "C" void field_ro_load_member_at_038140_in_2_keep_0_advance(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1];
    next();
    const float selected = value != limit ? components[5] : p1;
    advance_components();
    history[0] = p0; history[1] = p1;
    output[0] = p0; output[1] = selected;
}

// File 0x038144, text +0x037fc4.
extern "C" void field_ro_load_member_at_038144_in_2_keep_0_advance(
    const float *prior, float *history, int value, int limit,
    const float *(*next)(), float *output)
{
    const float p0 = prior[0], p1 = prior[1];
    next();
    const float selected = value == limit ? components[3] : p1;
    advance_components();
    history[0] = p0; history[1] = p1;
    output[0] = p0; output[1] = selected;
}
#endif
