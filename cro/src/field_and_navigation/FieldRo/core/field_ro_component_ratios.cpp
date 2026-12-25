#ifdef NON_MATCHING
// Replace one outgoing component with the ratio of two
// retained values. Only the division is placed.

// File 0x038e04, text +0x038c84.
extern "C" void field_ro_divide_components_at_038e04(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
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
        history[7] = p7;
        history[8] = p8;
        history[9] = p9;
        history[10] = p10;
        history[11] = p11;
        history[12] = p12;
        history[13] = p13;
        history += 14;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3];
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    const float result = p14 / p4;
    send(v0, v1, v2, result);
}

// File 0x059a54, text +0x0598d4.
extern "C" void field_ro_divide_components_at_059a54(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count,
    const float *(*sample)(), void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    advance();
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
        history[11] = p11;
        history += 12;
        advance();
    }
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    const float result = p7 / p12;
    send(v0, v1, v2, v3, v4, result);
}
#endif
