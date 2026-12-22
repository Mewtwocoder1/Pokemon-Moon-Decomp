#ifdef NON_MATCHING
// Some inputs are still integer words in floating-point registers.
// The union describes that register view before conversion.
// The placements cover only conversion instructions.
namespace {
union Lane {
    float component;
    int signed_value;
    unsigned unsigned_value;
};
}

// File 0x00ba90, text +0x00b910.
extern "C" void field_ro_retained_int_to_float_1_from_0(
    float *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    Lane lane_0 = { part_0 };
    output[0] = lane_0.signed_value;
}

// File 0x00d4e0, text +0x00d360.
extern "C" void field_ro_retained_unsigned_to_float_3_from_0(
    float *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    step();
    Lane lane_0 = { part_0 };
    output[0] = lane_0.unsigned_value;
    Lane lane_1 = { part_1 };
    output[1] = lane_1.unsigned_value;
    Lane lane_2 = { part_2 };
    output[2] = lane_2.unsigned_value;
}

// File 0x00e15c, text +0x00dfdc.
extern "C" void field_ro_retained_float_to_int_2_from_1(
    int *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    step();
    output[0] = part_1;
    output[1] = part_0;
}

// File 0x011320, text +0x0111a0.
extern "C" void field_ro_retained_int_to_float_4_from_1(
    float *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    const float part_2 = input[2];
    const float part_3 = input[3];
    step();
    Lane lane_0 = { part_1 };
    output[0] = lane_0.signed_value;
    Lane lane_1 = { part_2 };
    output[1] = lane_1.signed_value;
    Lane lane_2 = { part_3 };
    output[2] = lane_2.signed_value;
    Lane lane_3 = { part_0 };
    output[3] = lane_3.signed_value;
}

// File 0x011324, text +0x0111a4.
extern "C" void field_ro_retained_int_to_float_2_from_0(
    float *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    const float part_1 = input[1];
    step();
    Lane lane_0 = { part_0 };
    output[0] = lane_0.signed_value;
    Lane lane_1 = { part_1 };
    output[1] = lane_1.signed_value;
}

// File 0x03c14c, text +0x03bfcc.
extern "C" void field_ro_live_float_to_int_7_from_3(
    int *output, float part_0, float part_1, float part_2, float part_3,
    float part_4, float part_5, float part_6)
{
    output[0] = part_3;
    output[1] = part_4;
    output[2] = part_5;
    output[3] = part_6;
    output[4] = part_0;
    output[5] = part_1;
    output[6] = part_2;
}

// File 0x03c1c4, text +0x03c044.
extern "C" void field_ro_live_float_to_int_7_from_4(
    int *output, float part_0, float part_1, float part_2, float part_3,
    float part_4, float part_5, float part_6)
{
    output[0] = part_4;
    output[1] = part_5;
    output[2] = part_6;
    output[3] = part_0;
    output[4] = part_1;
    output[5] = part_2;
    output[6] = part_3;
}

// File 0x04ea14, text +0x04e894.
extern "C" void field_ro_retained_unsigned_to_float_1_from_0(
    float *output, const float *input, void (*step)())
{
    const float part_0 = input[0];
    step();
    Lane lane_0 = { part_0 };
    output[0] = lane_0.unsigned_value;
}

// File 0x05b8e4, text +0x05b764.
extern "C" void field_ro_live_float_to_unsigned_7_from_3(
    unsigned *output, float part_0, float part_1, float part_2, float part_3,
    float part_4, float part_5, float part_6)
{
    output[0] = part_3;
    output[1] = part_4;
    output[2] = part_5;
    output[3] = part_6;
    output[4] = part_0;
    output[5] = part_1;
    output[6] = part_2;
}

// File 0x069ce0, text +0x069b60.
extern "C" void field_ro_divide_4_components_by_int(
    float *output, float part_0, float part_1, float part_2, float part_3, int scale)
{
    output[0] = part_0 / scale;
    output[1] = part_1 / scale;
    output[2] = part_2 / scale;
    output[3] = part_3 / scale;
}
#endif
