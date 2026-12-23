#ifdef NON_MATCHING
// Preserve selected components across an update before combining
// them with the current values. Place only the matching expression.
extern "C" float update_component(float);
extern "C" void step_components();

// File 0x005864, text +0x0056e4.
extern "C" float zukan_preserved_scale_1_5_1_3(float *output, float v0, float v1, float v2, float v3, float v4, float v5)
{
    const float p0 = v0;
    const float p1 = v1;
    const float result = v5 * v1;
    step_components();
    output[0] = p0;
    output[1] = p1;
    return result;
}

// File 0x005868, text +0x0056e8.
extern "C" float zukan_preserved_scale_1_2_1_4(float *output, float v0, float v1, float v2, float v3)
{
    const float p0 = v0;
    const float p1 = v1;
    const float p2 = v2;
    const float result = v2 * v1;
    step_components();
    output[0] = p0;
    output[1] = p1;
    output[2] = p2;
    return result;
}

// File 0x005870, text +0x0056f0.
extern "C" float zukan_preserved_scale_0_3_1_1(float *output, float v0, float v1, float v2, float v3)
{
    const float result = v3 * v0;
    step_components();
    return result;
}

// File 0x0058d8, text +0x005758.
extern "C" float zukan_difference_4_retained_3_0(float *output, const float *input, float value)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float v3 = input[3];
    const float current = update_component(value);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    return current - v3;
}

// File 0x0058f4, text +0x005774.
extern "C" float zukan_sum_3_retained_2_0(float *output, const float *input, float value)
{
    const float v0 = input[0];
    const float v1 = input[1];
    const float v2 = input[2];
    const float current = update_component(value);
    output[0] = v0;
    output[1] = v1;
    return current + v2;
}

// File 0x005964, text +0x0057e4.
extern "C" float zukan_scale_0_2_order_1(float v0, float v1, float v2)
{
    return v2 * v0;
}

// File 0x00596c, text +0x0057ec.
extern "C" float zukan_sum_0_1_order_1(float v0, float v1)
{
    return v1 + v0;
}

// File 0x00597c, text +0x0057fc.
extern "C" float zukan_preserved_scale_0_3_0_1(float *output, float v0, float v1, float v2, float v3)
{
    const float result = v0 * v3;
    step_components();
    return result;
}

// File 0x00e1f0, text +0x00e070.
extern "C" float zukan_select_component_5(int a, int b, float v0, float v1, float v2, float v3, float v4, float v5)
{
    return a < b ? v5 : v0;
}

// File 0x00e200, text +0x00e080.
extern "C" float zukan_select_component_7(int a, int b, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    return a < b ? v7 : v0;
}

// File 0x00e210, text +0x00e090.
extern "C" float zukan_select_component_4(int a, int b, float v0, float v1, float v2, float v3, float v4)
{
    return a < b ? v4 : v0;
}

// File 0x00e320, text +0x00e1a0.
extern "C" float zukan_product_1_retained_0_0(float *output, const float *input, float value)
{
    const float v0 = input[0];
    const float current = update_component(value);
    return current * v0;
}

// File 0x00fa78, text +0x00f8f8.
extern "C" bool zukan_less_1_retained_0_1(float *output, const float *input, float value)
{
    const float v0 = input[0];
    const float current = update_component(value);
    return v0 < current;
}

// File 0x014ff0, text +0x014e70.
extern "C" float zukan_preserved_sum_0_1_0_1(float *output, float v0, float v1)
{
    const float result = v0 + v1;
    step_components();
    return result;
}

// File 0x015038, text +0x014eb8.
extern "C" float zukan_preserved_difference_0_1_0_1(float *output, float v0, float v1)
{
    const float result = v0 - v1;
    step_components();
    return result;
}

// File 0x019634, text +0x0194b4.
extern "C" float zukan_preserved_sum_1_5_1_3(float *output, float v0, float v1, float v2, float v3, float v4, float v5)
{
    const float p0 = v0;
    const float p1 = v1;
    const float result = v5 + v1;
    step_components();
    output[0] = p0;
    output[1] = p1;
    return result;
}

// File 0x01a068, text +0x019ee8.
extern "C" float zukan_preserved_scale_7_9_0_1(float *output, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    const float result = v7 * v9;
    step_components();
    return result;
}

// File 0x01acf4, text +0x01ab74.
extern "C" float zukan_preserved_quotient_0_1_1_2(float *output, float v0, float v1)
{
    const float p0 = v0;
    const float result = v1 / v0;
    step_components();
    output[0] = p0;
    return result;
}
#endif
