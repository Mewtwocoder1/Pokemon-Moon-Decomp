#ifdef NON_MATCHING
// Store one saved component before a pair of current values.
// Only the write with pointer advancement is placed.

// File 0x06978c, text +0x06960c.
extern "C" void field_ro_store_saved_component_and_pair_at_06978c(
    const float *prior, float *history, float *output, const float *(*sample)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    output[0] = p1; output[1] = v0; output[2] = v1;
    history[0] = p0; history[1] = p1; history[2] = p2;
}
#endif
