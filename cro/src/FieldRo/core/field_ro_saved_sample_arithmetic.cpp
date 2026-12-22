#ifdef NON_MATCHING
// Read one saved operand independently of the surrounding row.
// Keep a prefix live past the sample consumer. The matching
// arithmetic uses the caller's retained operand and current sample.

// File 0x007714, text +0x007594.
extern "C" void field_ro_scale_sample_component_at_007714(
    const float *, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float), void (*fill)(float *))
{
    float row[14];
    fill(row);
    const float p0 = row[0], p1 = row[1], p2 = row[2];
    const float p3 = row[3], p4 = row[4], p5 = row[5];
    const float p6 = row[6], p7 = row[7], p8 = row[8];
    const float p9 = row[9], p10 = row[10], p11 = row[11];
    const float p12 = row[12], p13 = row[13];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    const float result = scale * v4;
    send(v0, v1, v2, v3, v4);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = result;
}

// File 0x007758, text +0x0075d8.
extern "C" void field_ro_scale_sample_component_at_007758(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    const float result = scale * v0;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = result;
}

// File 0x0077f4, text +0x007674.
extern "C" void field_ro_scale_sample_component_at_0077f4(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    const float result = scale * v1;
    send(v0, v1);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x009d04, text +0x009b84.
extern "C" void field_ro_subtract_sample_component_at_009d04(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float result = scale - v0;
    send(v0);
    output[0] = p0; output[1] = result;
}

// File 0x009d08, text +0x009b88.
extern "C" void field_ro_subtract_sample_component_at_009d08(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7;
    const float result = scale - v1;
    send(v0, v1, v2);
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x01a0a8, text +0x019f28.
extern "C" void field_ro_scale_sample_component_at_01a0a8(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    const float result = v1 * scale;
    send(v0, v1);
    output[0] = result;
}

// File 0x01a140, text +0x019fc0.
extern "C" void field_ro_scale_sample_component_at_01a140(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12;
    const float result = v1 * scale;
    send(v0, v1);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x01bd1c, text +0x01bb9c.
extern "C" void field_ro_add_sample_component_at_01bd1c(
    const float *, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float), float (*next)())
{
    const float p0 = next();
    const float p1 = next();
    const float p2 = next();
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float result = scale + v2;
    send(v0, v1, v2);
    output[0] = result;
}

// File 0x023314, text +0x023194.
extern "C" void field_ro_subtract_sample_component_at_023314(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float result = v0 - scale;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x0234e8, text +0x023368.
extern "C" void field_ro_subtract_sample_component_at_0234e8(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = scale - v1;
    send(v0, v1);
    output[0] = p0; output[1] = result;
}

// File 0x02bad4, text +0x02b954.
extern "C" void field_ro_divide_sample_component_at_02bad4(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = scale / v0;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x038da0, text +0x038c20.
extern "C" void field_ro_divide_sample_component_at_038da0(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11; history[12] = p12; history[13] = p13;
    const float result = scale / v0;
    send(v0);
    output[0] = p0; output[1] = result;
}

// File 0x038de0, text +0x038c60.
extern "C" void field_ro_add_sample_component_at_038de0(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    const float result = scale + v3;
    send(v0, v1, v2, v3);
    output[0] = result;
}

// File 0x038de4, text +0x038c64.
extern "C" void field_ro_add_sample_component_at_038de4(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float result = scale + v1;
    send(v0, v1);
    output[0] = p0; output[1] = result;
}

// File 0x038dec, text +0x038c6c.
extern "C" void field_ro_add_sample_component_at_038dec(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float result = scale + v0;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x04f8e8, text +0x04f768.
extern "C" void field_ro_scale_sample_component_at_04f8e8(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float result = v0 * scale;
    send(v0);
    output[0] = result;
}

// File 0x04fa4c, text +0x04f8cc.
extern "C" void field_ro_scale_sample_component_at_04fa4c(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float result = scale * v0;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x067008, text +0x066e88.
extern "C" void field_ro_scale_sample_component_at_067008(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10; history[11] = p11;
    const float result = scale * v0;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x082b74, text +0x0829f4.
extern "C" void field_ro_add_sample_component_at_082b74(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1;
    const float result = v0 + scale;
    send(v0);
    output[0] = result;
}

// File 0x0873e4, text +0x087264.
extern "C" void field_ro_subtract_sample_component_at_0873e4(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8;
    const float result = v2 - scale;
    send(v0, v1, v2);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x0873ec, text +0x08726c.
extern "C" void field_ro_subtract_sample_component_at_0873ec(
    const float *prior, float *output, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    history[10] = p10;
    const float result = v0 - scale;
    send(v0);
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = result;
}
#endif
