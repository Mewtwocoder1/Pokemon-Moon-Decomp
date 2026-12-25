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

// File 0x003564, text +0x0033e4.
extern "C" void box_adjust_2_0_1_2(
    float v0, float v1)
{
    float x = next_component();
    float y = input[0];
    float z = input[1];
    float result = y * v0;
    send_5(x, y, z, v0, result);
    input[5] = v1;
}
#endif
