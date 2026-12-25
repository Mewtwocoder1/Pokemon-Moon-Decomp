#ifdef NON_MATCHING
// The current components arrive as scalar arguments. Preserve the
// other values in the record across the callback. Only the modified
// component's arithmetic is placed.

// File 0x066f2c, text +0x066dac.
extern "C" void field_ro_subtract_product_incoming_at_066f2c_both(
    const float *prior, float *output,
    void (*advance)(), float *history,
    float v0, float v1, float v2, float v3, float v4,
    float v5, float v6)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0; history[8] = v1; history[9] = v2;
    history[10] = v3; history[11] = v4; history[12] = v5; history[13] = v6;
    const float value = p6 - v6 * p0;
    advance();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = value;
}
#endif
