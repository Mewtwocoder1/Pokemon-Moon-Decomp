#ifdef NON_MATCHING
// Read a group of components using a saved base pointer. The
// callback retains the earlier sample. Only the load is placed.
__global_reg(1) const float *source_4;
__global_reg(2) const float *source_5;
__global_reg(5) const float *source_8;
extern "C" void collect_sample();

// File 0x00c004, text +0x00be84.
extern "C" void field_ro_gather_at_00c004_after_0_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float))
{
    const float v0 = source_4[0], v1 = source_4[1];
    collect_sample();
    send(v0, v1);
}

// File 0x04fa60, text +0x04f8e0.
extern "C" void field_ro_gather_at_04fa60_after_7_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float v0 = source_4[0], v1 = source_4[1], v2 = source_4[2];
    const float v3 = source_4[3];
    collect_sample();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    send(p0, p1, p2, p3, p4, p5, p6, v0, v1, v2, v3);
}

// File 0x057004, text +0x056e84.
extern "C" void field_ro_gather_at_057004_after_2_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float v0 = source_5[0], v1 = source_5[1], v2 = source_5[2];
    collect_sample();
    snapshot[0] = p0;
    snapshot[1] = p1;
    send(p0, p1, v0, v1, v2);
}

// File 0x05950c, text +0x05938c.
extern "C" void field_ro_gather_at_05950c_after_2_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float v0 = source_4[0], v1 = source_4[1], v2 = source_4[2];
    collect_sample();
    snapshot[0] = p0;
    snapshot[1] = p1;
    send(p0, p1, v0, v1, v2);
}

// File 0x05c650, text +0x05c4d0.
extern "C" void field_ro_gather_at_05c650_after_7_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float v0 = source_5[0], v1 = source_5[1], v2 = source_5[2];
    const float v3 = source_5[3];
    collect_sample();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    send(p0, p1, p2, p3, p4, p5, p6, v0, v1, v2, v3);
}

// File 0x06efe4, text +0x06ee64.
extern "C" void field_ro_gather_at_06efe4_after_4_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float v0 = source_8[0], v1 = source_8[1];
    collect_sample();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    send(p0, p1, p2, p3, v0, v1);
}
#endif
