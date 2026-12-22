#ifdef NON_MATCHING
// Save individual components in the caller's workspace. The frame
// indices are measured in floats. The sample call preserves the other
// live components. Only the stack stores are placed.
extern "C" unsigned sample_components(float *frame);
extern "C" const float *sample_endpoint();

// File 0x0074ec, text +0x00736c.
extern "C" void field_ro_record_limit_at_0074ec_with_9_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float, float, float, float, float, float, float), unsigned limit)
{
    float frame[42];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    frame[3] = p3;
    frame[4] = p4;
    frame[5] = p5;
    frame[6] = p6;
    frame[7] = p7;
    frame[8] = p8;
    if (value != limit)
        frame[41] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, endpoint);
}

// File 0x020c64, text +0x020ae4.
extern "C" void field_ro_record_limit_at_020c64_with_8_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float, float, float, float, float, float), unsigned limit)
{
    float frame[8];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    frame[3] = p3;
    frame[4] = p4;
    frame[5] = p5;
    frame[6] = p6;
    frame[7] = p7;
    if (value >= limit)
        frame[1] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, p3, p4, p5, p6, p7, endpoint);
}

// File 0x020c68, text +0x020ae8.
extern "C" void field_ro_record_limit_at_020c68_with_3_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float), unsigned limit)
{
    float frame[4];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    if (value >= limit)
        frame[3] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, endpoint);
}

// File 0x020dd4, text +0x020c54.
extern "C" void field_ro_record_limit_at_020dd4_with_3_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float), unsigned limit)
{
    float frame[3];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    if (value >= limit)
        frame[2] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, endpoint);
}

// File 0x020f6c, text +0x020dec.
extern "C" void field_ro_record_limit_at_020f6c_with_4_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float, float), unsigned limit)
{
    float frame[4];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    frame[3] = p3;
    if (value >= limit)
        frame[2] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, p3, endpoint);
}

// File 0x0211e4, text +0x021064.
extern "C" void field_ro_record_limit_at_0211e4_with_10_at_0_and_forward(
    const float *prior, void (*send)(float, float, float, float, float, float, float, float, float, float, float), unsigned limit)
{
    float frame[14];
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    frame[2] = p2;
    frame[3] = p3;
    frame[4] = p4;
    frame[5] = p5;
    frame[6] = p6;
    frame[7] = p7;
    frame[8] = p8;
    frame[9] = p9;
    if (value >= limit)
        frame[13] = endpoint;
    sample_components(frame);
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, endpoint);
}

// File 0x0211e8, text +0x021068.
extern "C" void field_ro_record_limit_at_0211e8_with_2_at_0_and_forward(
    const float *prior, void (*send)(float, float, float), unsigned limit)
{
    float frame[16];
    const float p0 = prior[0], p1 = prior[1];
    const float endpoint = *sample_endpoint();
    const unsigned value = sample_components(frame);
    frame[0] = p0;
    frame[1] = p1;
    if (value >= limit)
        frame[15] = endpoint;
    sample_components(frame);
    send(p0, p1, endpoint);
}
#endif
