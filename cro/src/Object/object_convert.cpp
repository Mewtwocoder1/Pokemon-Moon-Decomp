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

// File 0x006b74, text +0x0069f4.
extern "C" void box_convert_fields_12_11_3_10_0(
    const int *source, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float x0 = static_cast<float>(source[0]);
    float x1 = static_cast<float>(source[1]);
    float x2 = static_cast<float>(source[2]);
    float x3 = static_cast<float>(source[3]);
    float x4 = static_cast<float>(source[4]);
    float x5 = static_cast<float>(source[5]);
    float x6 = static_cast<float>(source[6]);
    float x7 = static_cast<float>(source[7]);
    float x8 = static_cast<float>(source[8]);
    float x9 = static_cast<float>(source[9]);
    float x10 = static_cast<float>(source[10]);
    send_12(x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, v10, x10);
}

// File 0x006b84, text +0x006a04.
extern "C" void box_convert_fields_12_11_3_10_2(
    const int *source, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float x0 = static_cast<float>(source[0]);
    float x1 = static_cast<float>(source[1]);
    float x2 = static_cast<float>(source[2]);
    float x3 = static_cast<float>(source[3]);
    float x4 = static_cast<float>(source[4]);
    float x5 = static_cast<float>(source[5]);
    float x6 = static_cast<float>(source[6]);
    float x7 = static_cast<float>(source[7]);
    float x8 = static_cast<float>(source[8]);
    float x10 = static_cast<float>(source[10]);
    send_12(v0, v1, x0, x1, x2, x3, x4, x5, x6, x7, x8, x10);
}
#endif
