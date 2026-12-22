#ifdef NON_MATCHING
// Copy the first two retained components together to a
// second destination. Only the indicated store is placed.

// File 0x0702e4, text +0x070164.
extern "C" void field_ro_store_saved_pair_at_0702e4(
    const float *input, float *(*sample)(),
    void (*send)(float *, unsigned, unsigned, unsigned))
{
    const float p0 = input[0], p1 = input[1];
    float *output = sample();
    output[0] = p0; output[1] = p1;
    output[4] = p0;
    output[5] = p1;
    send(output + 5, 4, 8, 12);
}
#endif
