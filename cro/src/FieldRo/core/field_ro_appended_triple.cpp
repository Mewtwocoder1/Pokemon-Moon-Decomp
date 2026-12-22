#ifdef NON_MATCHING
// Append a three-component group to a live row.
// Only the grouped read is placed.

// File 0x06f018, text +0x06ee98.
extern "C" void field_ro_append_component_triple_at_06f018(
    const float *current,
    float *output,
    float p0,
    float p1,
    float p2,
    float p3,
    float p4,
    float p5,
    float p6,
    float p7,
    float p8,
    float p9,
    float p10,
    float p11,
    float p12,
    float p13,
    float p14)
{
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    output[15] = v0; output[16] = v1; output[17] = v2; output[0] = p0; output[1] = p1;
    output[2] = p2; output[3] = p3; output[4] = p4; output[5] = p5; output[6] = p6;
    output[7] = p7; output[8] = p8; output[9] = p9; output[10] = p10; output[11] = p11;
    output[12] = p12; output[13] = p13; output[14] = p14;
}
#endif
