#ifdef NON_MATCHING
// Signed and unsigned component conversions. Only the conversion
// operations are placed. The containing function supplies the source
// registers and consumes the resulting components. A call separates
// loads from conversion when values have to survive across the call.

// File 0x005644, text +0x0054c4.
extern "C" void field_ro_scale_by_int_4(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
}

// File 0x005a84, text +0x005904.
extern "C" void field_ro_scale_by_int_5(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
    output[4] = input[4] * weight;
}

// File 0x00d460, text +0x00d2e0.
extern "C" void field_ro_unsigned_to_float_before_2(
    float *output, const unsigned *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    step();
    output[0] = part_0;
    output[1] = part_1;
}

// File 0x00e10c, text +0x00df8c.
extern "C" void field_ro_int_to_float_before_2(
    float *output, const int *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    step();
    output[0] = part_0;
    output[1] = part_1;
}

// File 0x00e144, text +0x00dfc4.
extern "C" void field_ro_float_to_int_after_1(
    int *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    output[0] = part_0;
}

// File 0x018cf4, text +0x018b74.
extern "C" void field_ro_float_to_unsigned_after_1(
    unsigned *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    output[0] = part_0;
}

// File 0x01a9b8, text +0x01a838.
extern "C" void field_ro_unsigned_to_float_before_1(
    float *output, const unsigned *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    output[0] = part_0;
}

// File 0x01aa18, text +0x01a898.
extern "C" unsigned field_ro_convert_to_unsigned_component_1(float value)
{
    return value;
}

// File 0x02cb28, text +0x02c9a8.
extern "C" void field_ro_scale_by_unsigned_4(float *output, const float *input, unsigned weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
}

// File 0x03c158, text +0x03bfd8.
extern "C" void field_ro_int_to_float_after_7(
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

// File 0x04cc10, text +0x04ca90.
extern "C" void field_ro_scale_by_unsigned_5(float *output, const float *input, unsigned weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
    output[4] = input[4] * weight;
}

// File 0x054b34, text +0x0549b4.
extern "C" int field_ro_convert_to_int_component_4(float, float, float, float value)
{
    return value;
}

// File 0x054c80, text +0x054b00.
extern "C" int field_ro_convert_to_int_component_2(float, float value)
{
    return value;
}

// File 0x055494, text +0x055314.
extern "C" int field_ro_convert_to_int_component_3(float, float, float value)
{
    return value;
}

// File 0x05b494, text +0x05b314.
extern "C" unsigned field_ro_convert_to_unsigned_component_3(float, float, float value)
{
    return value;
}

// File 0x05b538, text +0x05b3b8.
extern "C" unsigned field_ro_convert_to_unsigned_component_2(float, float value)
{
    return value;
}

// File 0x062398, text +0x062218.
extern "C" unsigned field_ro_convert_to_unsigned_component_4(float, float, float, float value)
{
    return value;
}

// File 0x065f68, text +0x065de8.
extern "C" void field_ro_unsigned_to_float_before_3(
    float *output, const unsigned *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
}

// File 0x069900, text +0x069780.
extern "C" void field_ro_int_to_float_before_1(
    float *output, const int *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    output[0] = part_0;
}

// File 0x069904, text +0x069784.
extern "C" void field_ro_int_to_float_before_3(
    float *output, const int *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
}

// File 0x069908, text +0x069788.
extern "C" void field_ro_int_to_float_before_5(
    float *output, const int *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    const float part_3 = input[3];
    const float part_4 = input[4];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
}

// File 0x069cf0, text +0x069b70.
extern "C" void field_ro_int_to_float_direct_5(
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

// File 0x06a4cc, text +0x06a34c.
extern "C" void field_ro_unsigned_to_float_before_6(
    float *output, const unsigned *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    const float part_3 = input[3];
    const float part_4 = input[4];
    const float part_5 = input[5];
    step();
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
}

// File 0x0783ac, text +0x07822c.
extern "C" void field_ro_scale_by_int_7(float *output, const float *input, int weight)
{
    output[0] = input[0] * weight;
    output[1] = input[1] * weight;
    output[2] = input[2] * weight;
    output[3] = input[3] * weight;
    output[4] = input[4] * weight;
    output[5] = input[5] * weight;
    output[6] = input[6] * weight;
}

// File 0x086e60, text +0x086ce0.
extern "C" void field_ro_unsigned_to_float_direct_7(
    float *output, const unsigned *input)
{
    const unsigned part_0 = input[0];
    const unsigned part_1 = input[1];
    const unsigned part_2 = input[2];
    const unsigned part_3 = input[3];
    const unsigned part_4 = input[4];
    const unsigned part_5 = input[5];
    const unsigned part_6 = input[6];
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
}
#endif
