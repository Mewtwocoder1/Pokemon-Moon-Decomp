#ifdef NON_MATCHING
// Read a group of components using a saved base pointer. The
// callback retains the earlier sample. Only the load is placed.
__global_reg(1) const float *source_4;
__global_reg(2) const float *source_5;
__global_reg(3) const float *source_6;
__global_reg(5) const float *source_8;
extern "C" void collect_sample();

// File 0x024de0, text +0x024c60.
extern "C" void zukan_gather_at_024de0_after_0_and_pass(
    const float *prior,
    float *snapshot,
    void (*send)(float, float))
{
    const float v0 = source_4[0], v1 = source_4[1];
    collect_sample();
    send(v0, v1);
}
#endif
