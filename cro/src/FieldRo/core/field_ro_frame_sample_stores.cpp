#ifdef NON_MATCHING
// Save individual components in the caller's workspace. The frame
// indices are measured in floats. The sample call preserves the other
// live components. Only the stack stores are placed.
extern "C" unsigned sample_components(float *frame);

// File 0x01bdfc, text +0x01bc7c.
extern "C" void field_ro_save_components_at_01bdfc_16_0(
    const float *prior, float *output)
{
    float frame[10];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    sample_components(frame);
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
    frame[9] = p15;
    frame[8] = p15;
    frame[1] = p15;
    frame[5] = p15;
    sample_components(frame);
}

// File 0x020dd0, text +0x020c50.
extern "C" void field_ro_save_components_at_020dd0_4_0(
    const float *prior, float *output, unsigned limit)
{
    float frame[3];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const unsigned value = sample_components(frame);
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    if (value >= limit) {
        frame[0] = p0;
        frame[2] = p3;
    }
    sample_components(frame);
}

// File 0x02c3b4, text +0x02c234.
extern "C" void field_ro_save_components_at_02c3b4_16_0(
    const float *prior, float *output)
{
    float frame[58];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    sample_components(frame);
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
    frame[55] = p9;
    frame[56] = p9;
    frame[57] = p15;
    frame[42] = p9;
    frame[43] = p15;
    sample_components(frame);
}

// File 0x02c7cc, text +0x02c64c.
extern "C" void field_ro_save_components_at_02c7cc_16_0(
    const float *prior, float *output)
{
    float frame[24];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float p15 = prior[15];
    sample_components(frame);
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = p9;
    output[10] = p10;
    output[11] = p11;
    output[12] = p12;
    output[13] = p13;
    output[14] = p14;
    output[15] = p15;
    frame[21] = p9;
    frame[22] = p9;
    frame[23] = p15;
    sample_components(frame);
}
#endif
