#ifdef NON_MATCHING
// Keep the truncated sample for the subsequent calculation.
// Only the individual conversions are placed.

// File 0x086e64, text +0x086ce4.
extern "C" void field_ro_convert_unsigned_component_at_086e64(
    float *output, float (*sample)())
{
    const float p0 = sample();
    const float p1 = sample();
    const float p2 = sample();
    const float p3 = sample();
    const float p4 = sample();
    const float p5 = sample();
    const float p6 = sample();
    const unsigned v0 = static_cast<unsigned>(p0);
    const unsigned v1 = static_cast<unsigned>(p1);
    const unsigned v2 = static_cast<unsigned>(p2);
    const unsigned v3 = static_cast<unsigned>(p3);
    const unsigned v4 = static_cast<unsigned>(p4);
    const unsigned v5 = static_cast<unsigned>(p5);
    const unsigned v6 = static_cast<unsigned>(p6);
    sample();
    const float scale = sample();
    output[0] = static_cast<float>(v0) * scale; output[1] = static_cast<float>(v1) * scale;
    output[2] = static_cast<float>(v2) * scale; output[3] = static_cast<float>(v3) * scale;
    output[4] = static_cast<float>(v4) * scale; output[5] = static_cast<float>(v5) * scale;
    output[6] = static_cast<float>(v6) * scale;
}
#endif
