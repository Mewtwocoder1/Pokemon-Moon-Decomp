#ifdef NON_MATCHING
// Only the individual tests or selections are placed. The caller
// provides the saved values (p) and the current components (v).
// Saving a snapshot keeps the surrounding components live.

// File 0x0216d8, text +0x021558.
extern "C" bool field_ro_active_above(
    const float *prior, const float *(*next)(), float *history, bool active)
{
    const float p0 = prior[0];
    const float *sample = next();
    const float v0 = sample[0];
    history[0] = p0; history[1] = v0;
    return active && p0 > v0;
}

// File 0x0c9784, text +0x0c9604.
extern "C" bool field_ro_equal_components(
    const float *sample, float *history)
{
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    history[0] = v0; history[1] = v1; history[2] = v2; history[3] = v3; history[4] = v4;
    return v0 == v4;
}
#endif
