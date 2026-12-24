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

// File 0x00abc8, text +0x00aa48.
extern "C" void box_adjust_3_0_2_0(
    float v0, float v1, float v2)
{
    float x = next_component();
    float y = input[0];
    float z = input[1];
    float result = v0 + y;
    send_3(x, y, z);
    input[0] = result;
    input[5] = v1;
    input[6] = v2;
}
#endif
