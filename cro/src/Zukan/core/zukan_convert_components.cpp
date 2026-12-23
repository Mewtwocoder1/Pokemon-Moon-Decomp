#ifdef NON_MATCHING
// Signed and unsigned component conversions. Only the conversion
// operations are placed. The containing function supplies the source
// registers and consumes the resulting components. A call separates
// loads from conversion when values have to survive across the call.

// File 0x0014f8, text +0x001378.
extern "C" void zukan_scale_by_int_2(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
}

// File 0x005550, text +0x0053d0.
extern "C" void zukan_int_to_float_after_7(
    float *output, const int *input, void (*step)())
{
    const int part_0 = input[0];
    const int part_1 = input[1];
    const int part_2 = input[2];
    const int part_3 = input[3];
    const int part_4 = input[4];
    const int part_5 = input[5];
    const int part_6 = input[6];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
}

// File 0x00583c, text +0x0056bc.
extern "C" void zukan_int_to_float_after_8(
    float *output, const int *input, void (*step)())
{
    const int part_0 = input[0];
    const int part_1 = input[1];
    const int part_2 = input[2];
    const int part_3 = input[3];
    const int part_4 = input[4];
    const int part_5 = input[5];
    const int part_6 = input[6];
    const int part_7 = input[7];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
}

// File 0x0059f0, text +0x005870.
extern "C" unsigned zukan_convert_to_unsigned_component_1(float value)
{
    return value;
}

// File 0x005e68, text +0x005ce8.
extern "C" void zukan_unsigned_to_float_direct_2(
    float *output, const unsigned *input)
{
    const unsigned part_0 = input[0];
    const unsigned part_1 = input[1];
    output[0] = part_0;
    output[1] = part_1;
}

// File 0x005e78, text +0x005cf8.
extern "C" void zukan_float_to_unsigned_direct_2(
    unsigned *output, const float *input)
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    output[0] = part_0;
    output[1] = part_1;
}

// File 0x00e2d4, text +0x00e154.
extern "C" int zukan_convert_to_int_component_1(float value)
{
    return value;
}

// File 0x0130d4, text +0x012f54.
extern "C" void zukan_scale_by_int_4(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
}

// File 0x013770, text +0x0135f0.
extern "C" void zukan_int_to_float_direct_5(
    float *output, const int *input)
{
    const int part_0 = input[0];
    const int part_1 = input[1];
    const int part_2 = input[2];
    const int part_3 = input[3];
    const int part_4 = input[4];
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
}

// File 0x01377c, text +0x0135fc.
extern "C" void zukan_scale_by_int_6(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
    output[4] = input[4] * weight;
    output[5] = input[5] * weight;
}

// File 0x01379c, text +0x01361c.
extern "C" void zukan_float_to_int_direct_4(
    int *output, const float *input)
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    const float part_3 = input[3];
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
}

// File 0x0137c4, text +0x013644.
extern "C" void zukan_float_to_int_direct_5(
    int *output, const float *input)
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    const float part_3 = input[3];
    const float part_4 = input[4];
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
}

// File 0x0185a8, text +0x018428.
extern "C" void zukan_scale_by_int_5(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
    output[4] = input[4] * weight;
}
#endif
