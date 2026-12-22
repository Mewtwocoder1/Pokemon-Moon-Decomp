#ifdef NON_MATCHING
// Retain the row and the scalar across the sample callback.
// Combine one incoming component before passing the new sample on.
// Only the matching arithmetic is placed.

// File 0x008768, text +0x0085e8.
extern "C" void field_ro_subtract_incoming_component_at_008768(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13];
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float result = v13 - scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, result);
}

// File 0x009f70, text +0x009df0.
extern "C" void field_ro_add_incoming_component_at_009f70(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float result = v12 + scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, result);
}

// File 0x009f90, text +0x009e10.
extern "C" void field_ro_subtract_incoming_component_at_009f90(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float result = v13 - scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, result);
}

// File 0x023204, text +0x023084.
extern "C" void field_ro_scale_incoming_component_at_023204(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6; history[7] = p7; history[8] = p8; history[9] = p9;
    const float result = v7 * scale;
    send(v0, v1, v2, v3, v4, v5, v6, result);
}

// File 0x06f01c, text +0x06ee9c.
extern "C" void field_ro_scale_incoming_component_at_06f01c(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13], v14 = current[14];
    const float v15 = current[15];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    const float result = v15 * scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, result);
}

// File 0x06f028, text +0x06eea8.
extern "C" void field_ro_add_incoming_component_at_06f028(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13], v14 = current[14];
    const float v15 = current[15];
    history[0] = p0; history[1] = p1;
    const float result = v15 + scale;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, result);
}

// File 0x086d9c, text +0x086c1c.
extern "C" void field_ro_subtract_incoming_component_at_086d9c(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float result = scale - v10;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, result);
}

// File 0x086da8, text +0x086c28.
extern "C" void field_ro_subtract_incoming_component_at_086da8(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3;
    const float result = scale - v12;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, result);
}

// File 0x086dbc, text +0x086c3c.
extern "C" void field_ro_subtract_incoming_component_at_086dbc(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = p6;
    const float result = scale - v13;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, result);
}

// File 0x08ae58, text +0x08acd8.
extern "C" void field_ro_add_incoming_component_at_08ae58(
    const float *prior, float *, float *history,
    float (*factor)(), const float *(*sample)(),
    void (*send)(float, float, float, float, float, float, float, float,
                 float, float, float, float, float, float, float))
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float scale = factor();
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    const float v3 = current[3], v4 = current[4], v5 = current[5];
    const float v6 = current[6], v7 = current[7], v8 = current[8];
    const float v9 = current[9], v10 = current[10], v11 = current[11];
    const float v12 = current[12], v13 = current[13], v14 = current[14];
    history[0] = p0; history[1] = p1; history[2] = p2;
    const float result = scale + v14;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, result);
}
#endif
