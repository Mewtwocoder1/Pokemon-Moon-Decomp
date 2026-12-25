#ifdef NON_MATCHING
// Take the displacement from either endpoint to the current point.
// The surrounding function supplies the flags for the two paths.
// Only the conditional arithmetic is placed.

// File 0x020bb4, text +0x020a34.
extern "C" void field_ro_endpoint_difference_at_020bb4(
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
    float first, second;
    if (lhs <= rhs) {
        first = p0 - v0;
        second = p2 - v2;
    } else {
        first = p3 - v0;
        second = p5 - v2;
    }
    send(v0, v1, v2);
    output[0] = first; output[1] = second;
}

// File 0x020bbc, text +0x020a3c.
extern "C" void field_ro_endpoint_difference_at_020bbc(
    const float *points, float *output,
    const float *(*sample)(), unsigned lhs, unsigned rhs, float *history,
    void (*send)(float, float))
{
    const float p0 = points[0], p1 = points[1], p2 = points[2];
    const float p3 = points[3];
    const float *current = sample();
    const float v0 = current[0], v1 = current[1];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = v0;
    history[5] = v1;
    float first, second;
    if (lhs <= rhs) {
        first = p0 - v0;
        second = p1 - v1;
    } else {
        first = p2 - v0;
        second = p3 - v1;
    }
    send(v0, v1);
    output[0] = first; output[1] = second;
}

// File 0x021168, text +0x020fe8.
extern "C" void field_ro_endpoint_difference_at_021168(
    const float *points, float *output,
    const float *(*sample)(), float lhs, float rhs,
    void (*send)(float, float, float))
{
    const float p0 = points[0], p1 = points[1], p2 = points[2];
    const float p3 = points[3];
    const float *current = sample();
    const float v0 = current[0], v1 = current[1], v2 = current[2];
    float first, second;
    if (lhs <= rhs) {
        first = p0 - v2;
        second = p1 - v0;
    } else {
        first = p2 - v2;
        second = p3 - v0;
    }
    send(v0, v1, v2);
    output[0] = first; output[1] = second;
}
#endif
