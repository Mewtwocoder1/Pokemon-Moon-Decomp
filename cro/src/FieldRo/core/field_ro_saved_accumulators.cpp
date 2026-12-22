#ifdef NON_MATCHING
// The partial rows stay live through the sampling calls.
// The indicated accumulator is updated from one component
// and the new sample. Only the arithmetic is placed.

// File 0x034814, text +0x034694.
extern "C" void field_ro_accumulate_scaled_term_at_034814(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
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
        history += 7;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    const float result = p7 + p3 * v1;
    send(v0, v1);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = result;
}

// File 0x066f1c, text +0x066d9c.
extern "C" void field_ro_add_cofactor_product_at_066f1c(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history += 6;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7];
    const float result = p6 + v7 * p0;
    send(v0, v1, v2, v3, v4, v5, v6, v7);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x066f28, text +0x066da8.
extern "C" void field_ro_subtract_cofactor_product_at_066f28(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history += 5;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history += 6;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float result = p6 - v4 * p5;
    send(v0, v1, v2, v3, v4, v5);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x066f4c, text +0x066dcc.
extern "C" void field_ro_add_cofactor_product_at_066f4c(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float, float))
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
        history[4] = p4;
        history[5] = p5;
        history += 6;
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
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3];
    const float result = p7 + v3 * p6;
    send(v0, v1, v2, v3);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = result;
}

// File 0x066fcc, text +0x066e4c.
extern "C" void field_ro_subtract_cofactor_product_at_066fcc(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history += 6;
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
        history += 9;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float result = p9 - v2 * p6;
    send(v0, v1, v2);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = result;
}
#endif
