#ifdef NON_MATCHING
extern "C" float next_component();
extern "C" float *get_components();
extern "C" void read_inputs();
__global_reg(1) float *input;
extern "C" void send_1(float);
extern "C" void send_2(float, float);
extern "C" void send_3(float, float, float);
extern "C" void send_4(float, float, float, float);
extern "C" void send_5(float, float, float, float, float);
extern "C" void send_6(float, float, float, float, float, float);
extern "C" void send_7(float, float, float, float, float, float, float);
extern "C" void send_8(float, float, float, float, float, float, float, float);
extern "C" void send_9(float, float, float, float, float, float, float, float, float);
extern "C" void send_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void send_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void send_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void send_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void send_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void send_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void send_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x018928, text +0x0187a8.
extern "C" void box_adjust_2_1_1_2(
    float v0, float v1)
{
    float x = next_component();
    float y = input[0];
    float z = input[1];
    float result = y * v1;
    send_5(x, y, z, v0, result);
    input[4] = v0;
}

// File 0x01b060, text +0x01aee0.
extern "C" void box_adjust_2_0_0_0(
    float v0, float v1)
{
    float x = next_component();
    float y = input[0];
    float z = input[1];
    float result = v0 + y;
    send_5(result, y, z, x, v0);
    input[5] = v1;
}

// File 0x023b68, text +0x0239e8.
extern "C" void box_member_float_2_0_0_prior(
    float v0, float v1)
{
    float *p = get_components();
    p[-39] = v0;
    input[2] = v1;
}
#endif
