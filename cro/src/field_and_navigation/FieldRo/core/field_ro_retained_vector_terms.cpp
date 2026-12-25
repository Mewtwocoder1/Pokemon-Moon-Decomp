#ifdef NON_MATCHING
// Keep a prefix of the row in use during the intermediate
// calculations. Only the matching arithmetic is placed.

// File 0x019f7c, text +0x019dfc.
extern "C" void field_ro_multiply_saved_components_at_019f7c(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history += 4;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history[6] = p6;
        history += 7;
        advance();
    }
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    const float result = p4 * p7;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x02c7b8, text +0x02c638.
extern "C" void field_ro_subtract_saved_components_at_02c7b8(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history += 1;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history += 5;
        advance();
    }
    const float result = p1 - p5;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x034824, text +0x0346a4.
extern "C" void field_ro_multiply_saved_components_at_034824(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history += 2;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history += 5;
        advance();
    }
    const float result = p2 * p5;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = result;
}

// File 0x04fd5c, text +0x04fbdc.
extern "C" void field_ro_multiply_saved_components_at_04fd5c(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history += 3;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history[6] = p6;
        history[7] = p7;
        history[8] = p8;
        history[9] = p9;
        history[10] = p10;
        history += 11;
        advance();
    }
    const float result = p3 * p11;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = result;
}
#endif
