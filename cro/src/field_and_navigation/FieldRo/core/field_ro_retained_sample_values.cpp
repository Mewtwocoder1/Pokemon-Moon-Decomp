#ifdef NON_MATCHING
// Snapshot the leading values across a call, then combine the live
// record with the new sample. The caller supplies both groups. Only
// the arithmetic instruction or selection enters the image.
extern "C" void advance_components();
#include <math.h>

// File 0x020b0c, text +0x02098c.
extern "C" void field_ro_saved_magnitude_at_020b0c_keep_4_send(
    const float *prior, const float *(*next)(),
    void (*send)(float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0;
    const float value = fabsf(p4);
    send(value);
}

// File 0x0210a0, text +0x020f20.
extern "C" void field_ro_saved_magnitude_at_0210a0_keep_6_send(
    const float *prior, const float *(*next)(),
    void (*send)(float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    history += 12;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0;
    const float value = fabsf(p6);
    send(value);
}

// File 0x023310, text +0x023190.
extern "C" void field_ro_saved_subtract_at_023310_keep_5_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1;
    const float value = v1 - p5;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = value;
    output[5] = p5;
}

// File 0x02baf4, text +0x02b974.
extern "C" void field_ro_saved_scale_at_02baf4_keep_1_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = v0;
    const float value = p1 * v0;
    next();
    output[0] = value; output[1] = p1;
}

// File 0x02baf8, text +0x02b978.
extern "C" void field_ro_saved_scale_at_02baf8_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0;
    const float value = p2 * v0;
    next();
    send(p0, value, p2);
}

// File 0x02c584, text +0x02c404.
extern "C" void field_ro_saved_subtract_at_02c584_keep_11_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    advance_components();
    history[11] = p0; history[12] = p1; history[13] = p2; history[14] = p3;
    history[15] = p4; history[16] = p5; history[17] = p6; history[18] = p7;
    history[19] = p8; history[20] = p9; history[21] = p10;
    history += 22;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = v0; history[13] = v1;
    history[14] = v2; history[15] = v3; history[16] = v4; history[17] = v5;
    history[18] = v6;
    const float value = p0 - p11;
    send(v0, v1, v2, v3, v4, v5, value);
}

// File 0x02c7ac, text +0x02c62c.
extern "C" void field_ro_saved_subtract_at_02c7ac_keep_4_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    const float value = p0 - p4;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = value;
}

// File 0x038db8, text +0x038c38.
extern "C" void field_ro_saved_scale_at_038db8_keep_6_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    history += 12;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0;
    const float value = p6 * v0;
    next();
    send(p0, p1, p2, p3, value, p5, p6);
}

// File 0x038dc0, text +0x038c40.
extern "C" void field_ro_saved_scale_at_038dc0_keep_8_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    advance_components();
    history[8] = p0; history[9] = p1; history[10] = p2; history[11] = p3; history[12] = p4;
    history[13] = p5; history[14] = p6; history[15] = p7;
    history += 16;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    const float value = p8 * v0;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = value; output[8] = p8;
}

// File 0x038de8, text +0x038c68.
extern "C" void field_ro_saved_add_at_038de8_keep_2_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1; history[6] = v2;
    const float value = p2 + v2;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value;
}

// File 0x03cd68, text +0x03cbe8.
extern "C" void field_ro_saved_scale_at_03cd68_keep_4_current(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = v0; history[1] = p0; history[2] = p1; history[3] = p2; history[4] = p3;
    history[5] = p4; history[6] = p5; history[7] = p6;
    const float value = p6 * v0;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = value;
    output[5] = p5; output[6] = p6;
}

// File 0x03ce4c, text +0x03cccc.
extern "C" void field_ro_saved_negate_at_03ce4c_keep_3_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1;
    const float value = -p3;
    send(v0, value);
}

// File 0x03e8e8, text +0x03e768.
extern "C" void field_ro_saved_negate_at_03e8e8_keep_4_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = v0; history[6] = v1;
    const float value = -p4;
    send(v0, value);
}

// File 0x040660, text +0x0404e0.
extern "C" void field_ro_saved_negate_product_at_040660_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2; history[6] = v3; history[7] = v4; history[8] = v5; history[9] = v6;
    const float value = -(p0 * p2);
    send(v0, v1, v2, v3, v4, v5, value);
}

// File 0x0418d8, text +0x041758.
extern "C" void field_ro_saved_negate_at_0418d8_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    const float value = -p2;
    send(v0, value);
}

// File 0x04cd04, text +0x04cb84.
extern "C" void field_ro_saved_scale_at_04cd04_keep_5_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    history[14] = v0;
    const float value = p5 * v0;
    next();
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, value);
}

// File 0x04e7e4, text +0x04e664.
extern "C" void field_ro_saved_scale_at_04e7e4_keep_1_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = v0;
    const float value = v0 * p1;
    next();
    output[0] = value; output[1] = p1;
}

// File 0x04f060, text +0x04eee0.
extern "C" void field_ro_saved_root_at_04f060_keep_3_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1;
    const float value = sqrtf(p3);
    send(v0, value);
}

// File 0x04fda0, text +0x04fc20.
extern "C" void field_ro_saved_negate_at_04fda0_keep_4_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float value = -p4;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value; output[4] = p4;
}

// File 0x04fe3c, text +0x04fcbc.
extern "C" void field_ro_saved_negate_at_04fe3c_keep_8_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    advance_components();
    history[8] = p0; history[9] = p1; history[10] = p2; history[11] = p3; history[12] = p4;
    history[13] = p5; history[14] = p6; history[15] = p7;
    history += 16;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    history[10] = v1; history[11] = v2;
    const float value = -p8;
    send(v0, v1, value);
}

// File 0x056b6c, text +0x0569ec.
extern "C" void field_ro_saved_negate_at_056b6c_keep_5_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1;
    const float value = -p5;
    send(v0, value);
}

// File 0x059838, text +0x0596b8.
extern "C" void field_ro_saved_scale_at_059838_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = v0;
    const float value = p2 * v0;
    next();
    send(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, value);
}

// File 0x05984c, text +0x0596cc.
extern "C" void field_ro_saved_negate_at_05984c_keep_6_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    history += 12;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    const float value = -p6;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = value;
}

// File 0x06b240, text +0x06b0c0.
extern "C" void field_ro_saved_divide_at_06b240_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0;
    const float value = v0 / p2;
    next();
    send(p0, value, p2);
}

// File 0x06d88c, text +0x06d70c.
extern "C" void field_ro_saved_negate_at_06d88c_keep_5_send(
    const float *prior, const float *(*next)(),
    void (*send)(float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0;
    const float value = -p5;
    send(value);
}

// File 0x06f034, text +0x06eeb4.
extern "C" void field_ro_saved_add_at_06f034_keep_5_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float value = p1 + p5;
    next();
    output[0] = p0; output[1] = value; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5;
}

// File 0x06f048, text +0x06eec8.
extern "C" void field_ro_saved_subtract_at_06f048_keep_5_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    history += 10;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float value = p1 - p5;
    next();
    output[0] = p0; output[1] = value; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5;
}

// File 0x070a70, text +0x0708f0.
extern "C" void field_ro_saved_root_at_070a70_keep_1_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float value = sqrtf(p2);
    next();
    send(p0, value, p2);
}

// File 0x070a78, text +0x0708f8.
extern "C" void field_ro_saved_root_at_070a78_keep_2_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float value = sqrtf(p2);
    next();
    output[0] = p0; output[1] = value; output[2] = p2;
}

// File 0x070eac, text +0x070d2c.
extern "C" void field_ro_saved_scale_at_070eac_keep_4_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float, float, float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    advance_components();
    history[4] = p0; history[5] = p1; history[6] = p2; history[7] = p3;
    history += 8;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = v0;
    const float value = p6 * v0;
    next();
    send(p0, p1, p2, p3, value, p5, p6);
}

// File 0x07a618, text +0x07a498.
extern "C" void field_ro_saved_negate_at_07a618_keep_1_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    history[0] = p0;
    advance_components();
    history[1] = p0;
    history += 2;
    next();
    history[0] = p0; history[1] = p1;
    const float value = -p1;
    next();
    output[0] = value; output[1] = p1;
}

// File 0x07fd70, text +0x07fbf0.
extern "C" void field_ro_saved_divide_at_07fd70_keep_7_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    advance_components();
    history[7] = p0; history[8] = p1; history[9] = p2; history[10] = p3; history[11] = p4;
    history[12] = p5; history[13] = p6;
    history += 14;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = v0;
    const float value = p7 / v0;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = value; output[7] = p7;
}

// File 0x086af8, text +0x086978.
extern "C" void field_ro_saved_root_at_086af8_keep_2_send(
    const float *prior, const float *(*next)(),
    void (*send)(float, float, float),
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    history[5] = v2;
    const float value = sqrtf(p2);
    send(v0, v1, value);
}

// File 0x08744c, text +0x0872cc.
extern "C" void field_ro_saved_subtract_at_08744c_keep_7_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    advance_components();
    history[7] = p0; history[8] = p1; history[9] = p2; history[10] = p3; history[11] = p4;
    history[12] = p5; history[13] = p6;
    history += 14;
    next();
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    const float value = p7 - p8;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = value; output[7] = p7; output[8] = p8;
}

// File 0x08c1fc, text +0x08c07c.
extern "C" void field_ro_saved_subtract_product_at_08c1fc_keep_3_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    history[0] = p0; history[1] = p1; history[2] = p2;
    advance_components();
    history[3] = p0; history[4] = p1; history[5] = p2;
    history += 6;
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = v0;
    const float value = p3 - v0 * p8;
    next();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = value; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8;
}

// File 0x0c95e4, text +0x0c9464.
extern "C" void field_ro_saved_subtract_at_0c95e4_keep_2_write(
    const float *prior, const float *(*next)(), float *output,
    float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    history += 4;
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = v0; history[4] = v1;
    const float value = p2 - v1;
    next();
    output[0] = p0; output[1] = value; output[2] = p2;
}
#endif
