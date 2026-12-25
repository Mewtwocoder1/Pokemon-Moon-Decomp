#ifdef NON_MATCHING
// Each placement loads a constant or loader address from its original
// pool. The calling routine supplies the condition flags and the live
// words or components. Only the load is placed.

// File 0x0044fc, text +0x00437c.
extern "C" float field_ro_component_from_pool_at_0044fc(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        v0 = 1.0f;
    return v0;
}

// File 0x00454c, text +0x0043cc.
extern "C" void field_ro_component_from_pool_at_00454c(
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

// File 0x00c7a8, text +0x00c628.
extern "C" float field_ro_component_from_pool_at_00c7a8(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = 1.0f;
    return v0;
}

// File 0x00c7b0, text +0x00c630.
extern "C" float field_ro_component_from_pool_at_00c7b0(
    unsigned first, unsigned second, float v0)
{
    if (first != second)
        v0 = 0.0f;
    return v0;
}

// File 0x00ca38, text +0x00c8b8.
extern "C" void field_ro_component_from_pool_at_00ca38(
    unsigned first, unsigned second, float v0, float v1,
    void (*send)(float, float))
{
    if (static_cast<int>(first) > static_cast<int>(second))
        v1 = 6.2831855f;
    send(v0, v1);
}

// File 0x00f9cc, text +0x00f84c.
extern "C" void field_ro_component_from_pool_at_00f9cc(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first <= second) {
        v0 = -1.0f;
    }
    step();
    output[0] = v0;
}

// File 0x012e48, text +0x012cc8.
extern "C" void field_ro_component_from_pool_at_012e48(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0], v1 = input[1];
    if (first <= second) {
        v0 = input[2];
        v1 = 8e+01f;
    }
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x01cfac, text +0x01ce2c.
extern "C" void field_ro_component_from_pool_at_01cfac(
    unsigned first, unsigned second, float v0, float v1, float v2, float v3,
    void (*send)(float, float, float, float))
{
    if (first != second)
        v3 = -1.0f;
    send(v0, v1, v2, v3);
}

// File 0x01d05c, text +0x01cedc.
extern "C" void field_ro_component_from_pool_at_01d05c(
    unsigned first, unsigned second, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    if (first != second)
        v9 = -1.0f;
    send(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x01f78c, text +0x01f60c.
extern "C" void field_ro_component_from_pool_at_01f78c(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first != second) {
        v0 = 0.0f;
    }
    step();
    output[0] = v0;
}

// File 0x01f790, text +0x01f610.
extern "C" void field_ro_component_from_pool_at_01f790(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0], v1 = input[1];
    if (first != second) {
        v0 = input[2];
        v1 = 1.0f;
    }
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x0200a0, text +0x01ff20.
extern "C" void field_ro_component_from_pool_at_0200a0(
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

// File 0x02d57c, text +0x02d3fc.
extern "C" void field_ro_component_from_pool_at_02d57c(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first > second) {
        v0 = 2e+01f;
    }
    step();
    output[0] = v0;
}

// File 0x04cae0, text +0x04c960.
extern "C" float field_ro_component_from_pool_at_04cae0(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = -0.15f;
    return v0;
}

// File 0x04f888, text +0x04f708.
extern "C" void field_ro_component_from_pool_at_04f888(
    unsigned first, unsigned second, float v0, float v1,
    void (*send)(float, float))
{
    if (first == second)
        v1 = 0.8f;
    send(v0, v1);
}

// File 0x051e58, text +0x051cd8.
extern "C" void field_ro_component_from_pool_at_051e58(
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

// File 0x051e5c, text +0x051cdc.
extern "C" void field_ro_component_from_pool_at_051e5c(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0], v1 = input[1];
    if (first > second) {
        v0 = input[2];
        v1 = 3e+02f;
    }
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x054b24, text +0x0549a4.
extern "C" float field_ro_component_from_pool_at_054b24(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = 8.4e+04f;
    return v0;
}

// File 0x055460, text +0x0552e0.
extern "C" float field_ro_component_from_pool_at_055460(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = 8.4e+04f;
    return v0;
}

// File 0x05825c, text +0x0580dc.
extern "C" float field_ro_component_from_pool_at_05825c(
    unsigned first, unsigned second, float v0)
{
    if (first != second)
        v0 = 1.0f;
    return v0;
}

// File 0x05826c, text +0x0580ec.
extern "C" float field_ro_component_from_pool_at_05826c(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = 0.0f;
    return v0;
}

// File 0x05bc6c, text +0x05baec.
extern "C" float field_ro_component_from_pool_at_05bc6c(
    unsigned first, unsigned second, float v0)
{
    if (first == second)
        v0 = 0.0f;
    return v0;
}

// File 0x0671a8, text +0x067028.
extern "C" float field_ro_component_from_pool_at_0671a8(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        v0 = 1.0f;
    return v0;
}

// File 0x06728c, text +0x06710c.
extern "C" void field_ro_component_from_pool_at_06728c(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0], v1 = input[1];
    if (static_cast<int>(first) >= static_cast<int>(second)) {
        v0 = input[2];
        v1 = 0.999f;
    }
    step();
    output[0] = v0;
    output[1] = v1;
}

// File 0x067354, text +0x0671d4.
extern "C" float field_ro_component_from_pool_at_067354(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        v0 = 1.0f;
    return v0;
}

// File 0x06b598, text +0x06b418.
extern "C" float field_ro_component_from_pool_at_06b598(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) > static_cast<int>(second))
        v0 = 1.5707964f;
    return v0;
}

// File 0x06b59c, text +0x06b41c.
extern "C" float field_ro_component_from_pool_at_06b59c(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) <= static_cast<int>(second))
        v0 = -1.5707964f;
    return v0;
}

// File 0x06da58, text +0x06d8d8.
extern "C" float field_ro_component_from_pool_at_06da58(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        v0 = 6.2831855f;
    return v0;
}

// File 0x0811fc, text +0x08107c.
extern "C" float field_ro_component_from_pool_at_0811fc(
    unsigned first, unsigned second, float v0)
{
    if (first != second)
        v0 = 0.0f;
    return v0;
}

// File 0x08121c, text +0x08109c.
extern "C" void field_ro_component_from_pool_at_08121c(
    unsigned first, unsigned second, float v0, float v1, float v2, float v3,
    void (*send)(float, float, float, float))
{
    if (first != second)
        v3 = 41.0f;
    send(v0, v1, v2, v3);
}

// File 0x0815f4, text +0x081474.
extern "C" float field_ro_component_from_pool_at_0815f4(
    unsigned first, unsigned second, float v0)
{
    if (first != second)
        v0 = 41.0f;
    return v0;
}

// File 0x0842fc, text +0x08417c.
extern "C" float field_ro_component_from_pool_at_0842fc(
    unsigned first, unsigned second, float v0)
{
    if (static_cast<int>(first) >= static_cast<int>(second))
        v0 = 1.0f;
    return v0;
}

// File 0x08555c, text +0x0853dc.
extern "C" void field_ro_component_from_pool_at_08555c(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (static_cast<int>(first) > static_cast<int>(second)) {
        v0 = 1.0f;
    }
    step();
    output[0] = v0;
}

// File 0x085570, text +0x0853f0.
extern "C" void field_ro_component_from_pool_at_085570(
    unsigned first, unsigned second, const float *input,
    void (*step)(), float *output)
{
    float v0 = input[0];
    if (first > second) {
        v0 = -1.0f;
    }
    step();
    output[0] = v0;
}
#endif
