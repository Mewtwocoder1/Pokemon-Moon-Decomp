#ifdef NON_MATCHING
// Scalar pulls and appends through live component pointers.
// The placements include only the memory access and pointer update.
__global_reg(1) float *stream_4;
__global_reg(2) float *stream_5;
__global_reg(3) float *stream_6;

// File 0x009534, text +0x0093b4.
extern "C" float field_ro_collect_from_4(float sum, float factor)
{
    return sum + factor * *stream_4++;
}

// File 0x02ee54, text +0x02ecd4.
extern "C" float *field_ro_append_to_next(float initial, float *(*next)())
{
    float *output = next();
    *output++ = initial;
    return output;
}

// File 0x033378, text +0x0331f8.
extern "C" float field_ro_collect_from_6(float sum, float factor)
{
    return sum + factor * *stream_6++;
}

// File 0x03efb4, text +0x03ee34.
extern "C" float field_ro_collect_from_5(float sum, float factor)
{
    return sum + factor * *stream_5++;
}
#endif
