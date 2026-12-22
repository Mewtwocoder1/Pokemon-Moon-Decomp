#ifdef NON_MATCHING
// Position limits at +224 use bit 4 of the flags at +228 to
// select an endpoint. Only the conditional float stores are placed.
// The caller supplies the comparisons and applies the flag changes.
namespace {
struct Parameter {
    unsigned reserved[56];
    float position;
    unsigned flags;
};
}

// File 0x005634, text +0x0054b4.
extern "C" void field_ro_store_undivided_pair(
    float *output, int divisor, float, float x, float y)
{
    if (!divisor) {
        output[136] = x;
        output[140] = y;
    }
}

// File 0x012004, text +0x011e84.
extern "C" void field_ro_initialize_pair_0_1(float *(*allocate)(), float initial)
{
    float *output = allocate();
    if (output) {
        output[0] = initial;
        output[1] = initial;
    }
}

// File 0x01200c, text +0x011e8c.
extern "C" void field_ro_initialize_pair_1_2(float *(*allocate)(), float initial)
{
    float *output = allocate();
    if (output) {
        output[1] = initial;
        output[2] = initial;
    }
}

// File 0x01cfd0, text +0x01ce50.
extern "C" void field_ro_store_first_lower_limit(
    Parameter *state, float, float upper, float, float, float lower)
{
    if (state->flags & 16) {
        state->position = upper;
    } else {
        state->position = lower;
        state->flags &= ~4u;
    }
}

// File 0x01cff4, text +0x01ce74.
extern "C" void field_ro_store_first_upper_limit(
    Parameter *state, float, float upper, float, float, float lower)
{
    if (state->flags & 16) {
        state->position = lower;
    } else {
        state->position = upper;
        state->flags |= 4u;
    }
}

// File 0x01d16c, text +0x01cfec.
extern "C" void field_ro_store_second_lower_limit(
    Parameter *state, float, float, float, float, float, float, float lower, float upper)
{
    if (state->flags & 16) {
        state->position = upper;
    } else {
        state->position = lower;
        state->flags &= ~4u;
    }
}

// File 0x01d194, text +0x01d014.
extern "C" void field_ro_store_second_upper_limit(
    Parameter *state, float, float, float, float, float, float, float lower, float upper)
{
    if (state->flags & 16) {
        state->position = lower;
    } else {
        state->position = upper;
        state->flags |= 4u;
    }
}
#endif
