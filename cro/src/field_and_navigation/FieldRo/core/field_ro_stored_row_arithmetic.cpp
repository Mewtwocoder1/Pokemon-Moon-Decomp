#ifdef NON_MATCHING
// Retain an independent scalar and a row across a call. The
// caller uses only the sign change on the scalar.

// File 0x0075ec, text +0x00746c.
extern "C" void field_ro_negate_saved_component_at_0075ec(
    const float *prior, float *output, float *history,
    float (*factor)(), void (*advance)(),
    void (*send)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float scale = factor();
    advance();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    const float result = -scale;
    send();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = result;
}

// File 0x019f84, text +0x019e04.
extern "C" void field_ro_negate_saved_component_at_019f84(
    const float *prior, float *output, float *history,
    float (*factor)(), void (*advance)(),
    void (*send)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float scale = factor();
    advance();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    const float result = -scale;
    send();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = result;
}
#endif
