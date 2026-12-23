#ifdef NON_MATCHING
// Float arguments model the live components at each site. A call
// separates values kept in the saved registers from new operands.
__global_reg(1) float *output;
extern "C" float next_value();
extern "C" void write_group(float, float, float, float, float);
extern "C" void consume(float *);

// File 0x0137fc, text +0x01367c.
extern "C" void zukan_optional_float_1(
    int flag, float a, float b)
{
    float slots[2];
    slots[0] = b;
    float value = a;
    if (flag)
        slots[0] = value;
    consume(slots);
}

// File 0x01966c, text +0x0194ec.
extern "C" void zukan_offset_bounds_0213_1(
    float v0, float v1, float v2, float v3)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    float c = output[2];
    v0 -= c * x;
    v2 += b * x;
    v1 += c * x;
    v3 -= b * a;
    write_group(x,a,b,c,x);
    output[0] = v0;
    output[1] = v2;
    output[2] = v1;
    output[3] = v3;
}
#endif
