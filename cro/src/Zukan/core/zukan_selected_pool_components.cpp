#ifdef NON_MATCHING
// Each placement loads a constant or loader address from its original
// pool. The calling routine supplies the condition flags and the live
// words or components. Only the load is placed.

// File 0x005788, text +0x005608.
extern "C" void zukan_component_from_pool_at_005788(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    const float v0 = input[2];
    const float v1 = 1.0f;
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x00ed00, text +0x00eb80.
extern "C" void zukan_component_from_pool_at_00ed00(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first > second) {
        v0 = 0.0f;
    }
    step();
    output[0] = v0;
}

// File 0x00f9a0, text +0x00f820.
extern "C" void zukan_component_from_pool_at_00f9a0(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    const float v0 = input[3];
    const float v1 = input[4];
    const float v2 = 0.0f;
    step();
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
}

// File 0x011cf4, text +0x011b74.
extern "C" void zukan_component_from_pool_at_011cf4(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first > second) {
        v0 = 0.0f;
    }
    step();
    output[0] = v0;
}

// File 0x014884, text +0x014704.
extern "C" void zukan_component_from_pool_at_014884(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    const float v0 = input[2];
    const float v1 = 40.0f;
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x014fbc, text +0x014e3c.
extern "C" void zukan_component_from_pool_at_014fbc(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    const float v0 = input[2];
    const float v1 = 0.0f;
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x01acd8, text +0x01ab58.
extern "C" void zukan_component_from_pool_at_01acd8(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0], v1 = input[1];
    if (first == second) {
        v0 = input[2];
        v1 = 1.0f;
    }
    step();
    output[0] = v0;
    output[1] = v1;
}
#endif
