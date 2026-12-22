#ifdef NON_MATCHING
// Preserve the component order through the callbacks. The
// initial test supplies the condition for the comparison or
// adjustment. Only those conditional operations are placed.

// File 0x08c1e8, text +0x08c068.
extern "C" void field_ro_select_signed_offset_at_08c1e8(
    const float *prior, float *output, float *history,
    void (*advance)(), unsigned count, unsigned value, unsigned limit)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history += 1;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history[2] = p2;
        history += 3;
        advance();
    }
    output[0] = value <= limit ? p1 + p3 : p1 - p3;
}
#endif
