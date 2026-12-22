#ifdef NON_MATCHING
// Preserve the live components while a callback fills a row on
// the stack. Read the row together before making the next call.
// Only the grouped reads from the stack are placed.

// File 0x03620c, text +0x03608c.
extern "C" void field_ro_append_stack_components_at_03620c(
    const float *prior, float *output,
    void (*fill)(float *), void (*advance)())
{
    float row[2];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    fill(row);
    const float v0 = row[0], v1 = row[1];
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = v0; output[4] = v1;
}

// File 0x038d0c, text +0x038b8c.
extern "C" void field_ro_append_stack_components_at_038d0c(
    const float *prior, float *output,
    void (*fill)(float *), void (*advance)())
{
    float row[3];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    fill(row);
    const float v0 = row[0], v1 = row[1], v2 = row[2];
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = v0;
    output[10] = v1; output[11] = v2;
}

// File 0x088fcc, text +0x088e4c.
extern "C" void field_ro_append_stack_components_at_088fcc(
    const float *prior, float *output,
    void (*fill)(float *), void (*advance)())
{
    float row[4];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    fill(row);
    const float v0 = row[0], v1 = row[1], v2 = row[2];
    const float v3 = row[3];
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = v0; output[8] = v1; output[9] = v2;
    output[10] = v3;
}
#endif
