#ifdef NON_MATCHING
// Read a component from the source selected by the caller. Preserve
// earlier inputs through the callback when the result must survive it.
// Only the load, including its original condition, is placed.
__global_reg(1) const float *source_4;
__global_reg(3) const float *source_6;
extern "C" void record_components();

// File 0x038084, text +0x037f04.
extern "C" void field_ro_read_component_at_038084(
    unsigned value, unsigned limit, float fallback, float *output)
{
    float component = fallback;
    if (value != limit)
        component = source_6[15];
    record_components();
    output[0] = component;
}

// File 0x03ef90, text +0x03ee10.
extern "C" void field_ro_read_component_at_03ef90(
    unsigned value, unsigned limit, float fallback, float *output)
{
    float component = fallback;
    if (value == limit)
        component = source_4[124];
    record_components();
    output[0] = component;
}

// File 0x03f370, text +0x03f1f0.
extern "C" float field_ro_read_component_at_03f370(
    unsigned value, unsigned limit, float v0)
{
    if (value > limit)
        v0 = source_4[131];
    return v0;
}

// File 0x04b74c, text +0x04b5cc.
extern "C" void field_ro_read_component_at_04b74c_retained(
    const float *source, const float *prior, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float component = source[111];
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    record_components();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = p6;
    output[7] = p7;
    output[8] = p8;
    output[9] = component;
}

// File 0x04b754, text +0x04b5d4.
extern "C" void field_ro_read_component_at_04b754_retained(
    const float *source, const float *prior, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float component = source[115];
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
    record_components();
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
    output[10] = component;
}

// File 0x054b28, text +0x0549a8.
extern "C" float field_ro_read_component_at_054b28(
    const float *source, unsigned value, unsigned limit, float v0)
{
    if (value != limit)
        v0 = source[6];
    return v0;
}

// File 0x05a834, text +0x05a6b4.
extern "C" float field_ro_read_component_at_05a834(
    unsigned value, unsigned limit, float v0)
{
    if (value == limit)
        v0 = source_4[0];
    return v0;
}

// File 0x05a854, text +0x05a6d4.
extern "C" float field_ro_read_component_at_05a854(
    unsigned value, unsigned limit, float v0)
{
    if (value != limit)
        v0 = source_4[4];
    return v0;
}

// File 0x05a858, text +0x05a6d8.
extern "C" float field_ro_read_component_at_05a858(
    unsigned value, unsigned limit, float v0)
{
    if (value == limit)
        v0 = source_4[2];
    return v0;
}

// File 0x070d70, text +0x070bf0.
extern "C" float field_ro_read_component_at_070d70(
    const float *source, unsigned value, unsigned limit, float v0)
{
    if (value != limit)
        v0 = source[0];
    return v0;
}

// File 0x074b8c, text +0x074a0c.
extern "C" void field_ro_read_component_at_074b8c(
    const float *source, unsigned value, unsigned limit, float fallback,
    float *output)
{
    float component = fallback;
    if (value != limit)
        component = source[6];
    record_components();
    output[0] = component;
}

// File 0x086a44, text +0x0868c4.
extern "C" void field_ro_read_component_at_086a44_retained(
    unsigned, unsigned, unsigned, const float *source,
    const float *prior, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float component = source[1];
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    record_components();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = component;
}

// File 0x086c64, text +0x086ae4.
extern "C" void field_ro_read_component_at_086c64(
    unsigned, unsigned, unsigned, const float *source,
    const float *prior, float *output)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float component = source[1];
    record_components();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    output[3] = p3;
    output[4] = p4;
    output[5] = p5;
    output[6] = component;
}

// File 0x089148, text +0x088fc8.
extern "C" void field_ro_read_component_at_089148(
    const float *source, unsigned value, unsigned limit, float v0,
    float v1, float v2, float v3, void (*send)(float, float, float, float))
{
    if (value != limit)
        v3 = source[3];
    send(v0, v1, v2, v3);
}

// File 0x089288, text +0x089108.
extern "C" void field_ro_read_component_at_089288(
    const float *source, unsigned value, unsigned limit, float v0,
    float v1, void (*send)(float, float))
{
    if (value != limit)
        v1 = source[18];
    send(v0, v1);
}

// File 0x0894a0, text +0x089320.
extern "C" void field_ro_read_component_at_0894a0(
    unsigned, const float *source, unsigned value, unsigned limit,
    float v0, float v1, float v2, void (*send)(float, float, float))
{
    if (value != limit)
        v2 = source[26];
    send(v0, v1, v2);
}

// File 0x0894ac, text +0x08932c.
extern "C" void field_ro_read_component_at_0894ac(
    unsigned, const float *source, unsigned value, unsigned limit,
    float v0, float v1, void (*send)(float, float))
{
    if (value == limit)
        v1 = source[26];
    send(v0, v1);
}
#endif
