#ifdef NON_MATCHING
// Float arguments model the live components at each site. A call
// separates values kept in the saved registers from new operands.
__global_reg(1) float *output;
extern "C" float next_value();
extern "C" void write_group(float, float, float, float, float);
extern "C" void write_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x005898, text +0x005718.
extern "C" void zukan_share_last_7_3(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    next_value();
    write_16(v0, v1, v2, v3, v4, v5, v6, v0, v1, v2, v3, v4, v5, v6, v0, v3);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
    output[4] = v4;
    output[5] = v5;
    output[6] = v6;
}

// File 0x00f9e4, text +0x00f864.
extern "C" void zukan_relative_xy_0123_2(
    float v0, float v1, float v2, float v3)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    a -= v0;
    b -= v1;
    if (a > v2)
        output[5] = x;
    write_group(a, b, x, v2, v1);
    output[0] = v0;
    output[1] = v1;
}

// File 0x00f9f4, text +0x00f874.
extern "C" void zukan_relative_xy_1023_2(
    float v0, float v1, float v2, float v3)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    a -= v0;
    b -= v1;
    if (a > v2)
        output[5] = x;
    write_group(b, a, x, v2, v1);
    output[0] = v0;
    output[1] = v1;
}

// File 0x019658, text +0x0194d8.
extern "C" void zukan_adjust_bounds_3021_0(
    float v0, float v1, float v2, float v3)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    float c = output[2];
    v3 -= b * a;
    v0 -= c * x;
    v2 += b * x;
    v1 += c * x;
    next_value();
    output[0] = v3;
    output[1] = v0;
    output[2] = v2;
    output[3] = v1;
}

// File 0x019664, text +0x0194e4.
extern "C" void zukan_adjust_bounds_2130_0(
    float v0, float v1, float v2, float v3)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    float c = output[2];
    v2 += b * x;
    v1 += c * x;
    v3 -= b * a;
    v0 -= c * x;
    next_value();
    output[0] = v2;
    output[1] = v1;
    output[2] = v3;
    output[3] = v0;
}
#endif
