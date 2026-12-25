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

// File 0x008380, text +0x008200.
extern "C" void box_convert_fields_12_11_3_10_4(
    const int *source, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float x0 = static_cast<float>(source[0]);
    float x1 = static_cast<float>(source[1]);
    float x2 = static_cast<float>(source[2]);
    float x3 = static_cast<float>(source[3]);
    float x4 = static_cast<float>(source[4]);
    float x5 = static_cast<float>(source[5]);
    float x6 = static_cast<float>(source[6]);
    float x8 = static_cast<float>(source[8]);
    float x9 = static_cast<float>(source[9]);
    float x10 = static_cast<float>(source[10]);
    send_12(x8, x9, v2, v3, x0, x1, x2, x3, x4, x5, x6, x10);
}

// File 0x008390, text +0x008210.
extern "C" void box_convert_fields_12_3_6_5_4(
    const int *source, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float x0 = static_cast<float>(source[0]);
    float x1 = static_cast<float>(source[1]);
    float x2 = static_cast<float>(source[2]);
    float x3 = static_cast<float>(source[3]);
    float x4 = static_cast<float>(source[4]);
    float x5 = static_cast<float>(source[5]);
    send_12(v0, v1, v2, x5, x0, x1, x2, x3, x4, v9, v10, v11);
}

// File 0x010868, text +0x0106e8.
extern "C" void box_convert_fields_16_3_6_13_4(
    const int *source, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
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
    float x11 = static_cast<float>(source[11]);
    float x12 = static_cast<float>(source[12]);
    float x13 = static_cast<float>(source[13]);
    send_16(x12, v1, v2, x13, x0, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11);
}
#endif
