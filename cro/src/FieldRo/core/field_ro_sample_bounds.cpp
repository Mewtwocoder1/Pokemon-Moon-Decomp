#ifdef NON_MATCHING
// Compare a returned vector with values retained across the call.
// Only the conditional comparison or selection is placed.
namespace {
struct Sample { float x, y, z, w; };
}
extern "C" Sample read_components();

// File 0x034a6c, text +0x0348ec.
extern "C" float field_ro_sample_limit_2_keep_1(
    const float *prior, float *output, float *history)
{
    const float p0 = prior[0], p1 = prior[1];
    const Sample sample = read_components();
    history[0] = p0;
    const float result = sample.y > sample.x ? p1 : sample.x;
    output[0] = p0; output[1] = p1;
    return result;
}
#endif
