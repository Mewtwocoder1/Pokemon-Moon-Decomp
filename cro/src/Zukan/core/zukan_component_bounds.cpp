#ifdef NON_MATCHING
// Float arguments model the live components at each site. A call
// separates values kept in the saved registers from new operands.
__global_reg(1) float *output;
extern "C" float next_value();

// File 0x019660, text +0x0194e0.
extern "C" void zukan_bound_right_2_0_direct(
    float v0, float v1)
{
    float x = next_value();
    float a = output[0];
    float b = output[1];
    float c = output[2];
    v0 = v0 - b * a;
    output[3] = x;
    output[4] = a;
    output[5] = b;
    output[6] = c;
    next_value();
    output[0] = v0;
    output[1] = v1;
}
#endif
