#ifdef NON_MATCHING
// Preserve the component order through the callbacks. The
// initial test supplies the condition for the comparison or
// adjustment. Only those conditional operations are placed.

// File 0x0210e8, text +0x020f68.
extern "C" bool field_ro_within_component_interval_at_0210e8(
    const float *prior, float *, float *history,
    void (*advance)(), unsigned count, float (*sample)())
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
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
        history[3] = p3;
        history[4] = p4;
        history[5] = p5;
        history += 6;
        advance();
    }
    const float value = sample();
    return p0 <= value && value <= p6;
}

// File 0x0234fc, text +0x02337c.
extern "C" bool field_ro_above_component_minimum_at_0234fc(
    const float *prior, float *, float *history,
    void (*advance)(), unsigned count)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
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
        history[3] = p3;
        history += 4;
        advance();
    }
    return p1 >= p4 && p2 >= p4;
}

// File 0x037f4c, text +0x037dcc.
extern "C" bool field_ro_active_component_above_limit_at_037f4c(
    const float *prior, float *, float *history,
    void (*advance)(), unsigned count, bool active)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    advance();
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history += 1;
        advance();
    }
    for (unsigned i = 0; i < count; ++i) {
        history[0] = p0;
        history[1] = p1;
        history += 2;
        advance();
    }
    return active && p2 > p1;
}
#endif
