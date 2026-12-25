#ifdef NON_MATCHING
// Combine corresponding components from two retained vectors.
// Some earlier components stay live past the call. Only the
// matching arithmetic operations are placed.

// File 0x04fd98, text +0x04fc18.
extern "C" void field_ro_multiply_component_pairs_at_04fd98(
    const float *prior, float *output, float *,
    void (*advance)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    advance();
    const float r0 = p0 * p2;
    const float r1 = p1 * p3;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = r0; output[11] = r1;
}
#endif
