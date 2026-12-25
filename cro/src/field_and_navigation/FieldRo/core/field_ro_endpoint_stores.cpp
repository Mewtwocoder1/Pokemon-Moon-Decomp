#ifdef NON_MATCHING
// Save a limit or component when the surrounding condition holds.
// The saved pointers identify live destinations. Only the individual
// floating-point stores are placed. Earlier components can remain live across calls.
extern "C" const float *sample_endpoint();
extern "C" float *sample_destination();
__global_reg(1) float *destination_4;
__global_reg(2) float *destination_5;
__global_reg(4) float *destination_7;
__global_reg(5) float *destination_8;
__global_reg(6) float *destination_9;

// File 0x020cac, text +0x020b2c.
extern "C" void field_ro_write_endpoint_eq_7_0_after_4_live_16_and_save(
    const float *prior, float *snapshot, int left,
    int right, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left == right)
        destination_7[0] = endpoint;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = endpoint;
}

// File 0x020cb0, text +0x020b30.
extern "C" void field_ro_write_endpoint_eq_8_0_after_4_live_16_and_save(
    const float *prior, float *snapshot, int left,
    int right, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left == right)
        destination_8[0] = endpoint;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = endpoint;
}

// File 0x020e18, text +0x020c98.
extern "C" void field_ro_write_endpoint_le_4_0_after_4_live_16_and_save(
    const float *prior, float *snapshot, int left,
    int right, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left <= right)
        destination_4[0] = endpoint;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = endpoint;
}

// File 0x020e1c, text +0x020c9c.
extern "C" void field_ro_write_endpoint_le_5_0_after_4_live_16_and_save(
    const float *prior, float *snapshot, int left,
    int right, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left <= right)
        destination_5[0] = endpoint;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = endpoint;
}

// File 0x020fb0, text +0x020e30.
extern "C" void field_ro_write_endpoint_le_4_0_after_4_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left <= right)
        destination_4[0] = endpoint;
    send(p0, p1, p2, p3, endpoint);
}

// File 0x020fb4, text +0x020e34.
extern "C" void field_ro_write_endpoint_le_5_0_after_4_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left <= right)
        destination_5[0] = endpoint;
    send(p0, p1, p2, p3, endpoint);
}

// File 0x02122c, text +0x0210ac.
extern "C" void field_ro_write_endpoint_le_7_0_after_2_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    if (left <= right)
        destination_7[0] = endpoint;
    send(p0, p1, endpoint);
}

// File 0x021230, text +0x0210b0.
extern "C" void field_ro_write_endpoint_le_8_0_after_2_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    if (left <= right)
        destination_8[0] = endpoint;
    send(p0, p1, endpoint);
}

// File 0x021730, text +0x0215b0.
extern "C" void field_ro_write_endpoint_eq_7_0_after_4_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left == right)
        destination_7[0] = endpoint;
    send(p0, p1, p2, p3, endpoint);
}

// File 0x021734, text +0x0215b4.
extern "C" void field_ro_write_endpoint_eq_8_0_after_4_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left == right)
        destination_8[0] = endpoint;
    send(p0, p1, p2, p3, endpoint);
}

// File 0x021738, text +0x0215b8.
extern "C" void field_ro_write_endpoint_ne_7_0_after_2_live_16_and_forward(
    const float *prior, float *snapshot, int left,
    int right, void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    if (left != right)
        destination_7[0] = endpoint;
    send(p0, p1, endpoint);
}

// File 0x02173c, text +0x0215bc.
extern "C" void field_ro_write_endpoint_ne_8_0_after_4_live_16_and_save(
    const float *prior, float *snapshot, int left,
    int right, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    if (left != right)
        destination_8[0] = endpoint;
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = endpoint;
}

// File 0x034ca8, text +0x034b28.
extern "C" void field_ro_write_endpoint_always_0_minus_9_after_0_live_16_and_forward(
    )
{
    const float endpoint = *sample_endpoint();
    float *dest = sample_destination();
    dest[-9] = endpoint;
}

// File 0x034cac, text +0x034b2c.
extern "C" void field_ro_write_endpoint_always_0_minus_8_after_0_live_16_and_forward(
    )
{
    const float endpoint = *sample_endpoint();
    float *dest = sample_destination();
    dest[-8] = endpoint;
}

// File 0x034cb0, text +0x034b30.
extern "C" void field_ro_write_endpoint_always_0_minus_7_after_0_live_16_and_forward(
    )
{
    const float endpoint = *sample_endpoint();
    float *dest = sample_destination();
    dest[-7] = endpoint;
}

// File 0x03f368, text +0x03f1e8.
extern "C" void field_ro_write_endpoint_ls_4_131_after_0_live_0_and_forward(
    unsigned left, unsigned right, float endpoint)
{
    if (left <= right)
        destination_4[131] = endpoint;
}

// File 0x03f36c, text +0x03f1ec.
extern "C" void field_ro_write_endpoint_hi_4_131_after_0_live_1_and_forward(
    unsigned left, unsigned right, float,
    float endpoint)
{
    if (left > right)
        destination_4[131] = endpoint;
}

// File 0x041714, text +0x041594.
extern "C" void field_ro_write_endpoint_gt_4_24_after_0_live_0_and_forward(
    int left, int right, float endpoint)
{
    if (left > right)
        destination_4[24] = endpoint;
}

// File 0x041718, text +0x041598.
extern "C" void field_ro_write_endpoint_gt_4_25_after_0_live_16_and_forward(
    int left, int right)
{
    const float endpoint = *sample_endpoint();
    sample_destination();
    if (left > right)
        destination_4[25] = endpoint;
}

// File 0x04fb18, text +0x04f998.
extern "C" void field_ro_write_endpoint_eq_4_3_after_0_live_0_and_forward(
    int left, int right, float endpoint)
{
    if (left == right)
        destination_4[3] = endpoint;
}

// File 0x04fc08, text +0x04fa88.
extern "C" void field_ro_write_endpoint_cc_4_4_after_0_live_16_and_forward(
    unsigned left, unsigned right)
{
    const float endpoint = *sample_endpoint();
    sample_destination();
    if (left < right)
        destination_4[4] = endpoint;
}

// File 0x068024, text +0x067ea4.
extern "C" void field_ro_write_endpoint_always_0_3_after_15_live_16_and_forward(
    const float *prior, float *snapshot, void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float endpoint = *sample_endpoint();
    float *dest = sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    snapshot[7] = p7;
    snapshot[8] = p8;
    snapshot[9] = p9;
    snapshot[10] = p10;
    snapshot[11] = p11;
    snapshot[12] = p12;
    snapshot[13] = p13;
    snapshot[14] = p14;
    dest[3] = endpoint;
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, endpoint);
}

// File 0x070e6c, text +0x070cec.
extern "C" void field_ro_write_endpoint_eq_9_0_after_0_live_16_and_forward(
    int left, int right)
{
    const float endpoint = *sample_endpoint();
    sample_destination();
    if (left == right)
        destination_9[0] = endpoint;
}

// File 0x0753b4, text +0x075234.
extern "C" void field_ro_write_endpoint_gt_4_8_after_0_live_0_and_forward(
    int left, int right, float endpoint)
{
    if (left > right)
        destination_4[8] = endpoint;
}

// File 0x0874cc, text +0x08734c.
extern "C" void field_ro_write_endpoint_always_8_2_after_15_live_16_and_forward(
    const float *prior, float *snapshot, void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const float endpoint = *sample_endpoint();
    sample_destination();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    snapshot[7] = p7;
    snapshot[8] = p8;
    snapshot[9] = p9;
    snapshot[10] = p10;
    snapshot[11] = p11;
    snapshot[12] = p12;
    snapshot[13] = p13;
    snapshot[14] = p14;
    destination_8[2] = endpoint;
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, endpoint);
}
#endif
