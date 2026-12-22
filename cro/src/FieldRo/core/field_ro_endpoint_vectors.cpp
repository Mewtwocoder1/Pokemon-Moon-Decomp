#ifdef NON_MATCHING
// Subtract the current coordinates from one of two
// endpoints selected by the caller. Only the predicated
// differences are placed.

// File 0x021174, text +0x020ff4.
extern "C" void field_ro_subtract_first_endpoint_at_021174(
    const float *points, float *output,
    const float *(*sample)(), float lhs, float rhs, float *history,
    void (*send)(float, float, float))
{
    const float p0 = points[0], p1 = points[1], p2 = points[2];
    const float p3 = points[3], p4 = points[4], p5 = points[5];
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5; history[6] = v0; history[7] = v1; history[8] = v2;
    float r0, r1, r2;
    if (lhs <= rhs) {
        r0 = p0 - v0;
        r1 = p1 - v2;
        r2 = p2 - v1;
    } else {
        r0 = p3 - v0;
        r1 = p4 - v2;
        r2 = p5 - v1;
    }
    send(r0, v1, v2);
    output[0] = r1; output[1] = r2;
}

// File 0x021178, text +0x020ff8.
extern "C" void field_ro_subtract_second_endpoint_at_021178(
    const float *points, float *output,
    const float *(*sample)(), float lhs, float rhs,
    void (*send)(float))
{
    const float p0 = points[0], p1 = points[1], p2 = points[2];
    const float p3 = points[3], p4 = points[4], p5 = points[5];
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    float r0, r1, r2;
    if (lhs <= rhs) {
        r0 = p0 - v1;
        r1 = p1 - v2;
        r2 = p2 - v0;
    } else {
        r0 = p3 - v1;
        r1 = p4 - v2;
        r2 = p5 - v0;
    }
    send(r1);
    output[0] = r0; output[1] = r1; output[2] = r2;
}
#endif
