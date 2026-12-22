#ifdef NON_MATCHING
// Compare a returned vector with values retained across the call.
// Only the conditional comparison or selection is placed.
namespace {
struct Sample { float x, y, z, w; };
}
extern "C" Sample read_components();
extern "C" void advance_components();

// File 0x002be0, text +0x002a60.
extern "C" bool field_ro_sample_outside_7_shift(
    const float *prior, float *output, float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    history[5] = p5;
    advance_components();
    history[6] = p0; history[7] = p1; history[8] = p2; history[9] = p3; history[10] = p4;
    history[11] = p5;
    const Sample sample = read_components();
    const bool result = sample.x > p6 && sample.z > p6;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6;
    return result;
}

// File 0x0725d4, text +0x072454.
extern "C" bool field_ro_sample_past_6_shift(
    const float *prior, float *output, float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    history[0] = p0; history[1] = p1; history[2] = p2; history[3] = p3; history[4] = p4;
    advance_components();
    history[5] = p0; history[6] = p1; history[7] = p2; history[8] = p3; history[9] = p4;
    const Sample sample = read_components();
    const bool result = sample.y >= p5 && sample.z >= p5;
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5;
    return result;
}

// File 0x072e4c, text +0x072ccc.
extern "C" bool field_ro_sample_below_3_shift(
    const float *prior, float *output, float *history)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    history[0] = p0; history[1] = p1;
    advance_components();
    history[2] = p0; history[3] = p1;
    const Sample sample = read_components();
    const bool result = sample.y < p2 || sample.z < p2;
    output[0] = p0; output[1] = p1; output[2] = p2;
    return result;
}
#endif
