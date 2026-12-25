#ifdef NON_MATCHING
extern "C" float sample();
extern "C" void send(float, float, float, float);
extern "C" void update();
__global_reg(1) float *output;
extern "C" void consume_4(float, float, float, float);
extern "C" void consume_6(float, float, float, float, float, float);
extern "C" void consume_7(float, float, float, float, float, float, float);
extern "C" void consume_8(float, float, float, float, float, float, float, float);
extern "C" void consume_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void consume_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void consume_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x000f40, text +0x000dc0.
extern "C" void box_convert_4_1_3_2(
    const int *src, float v0, float v1, float v2, float v3)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_4(static_cast<float>(src[0]), v0, v1, value);
}

// File 0x005428, text +0x0052a8.
extern "C" void box_convert_16_15_0_2(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_16(static_cast<float>(src[0]), static_cast<float>(src[1]), static_cast<float>(src[2]), value, static_cast<float>(src[4]), static_cast<float>(src[5]), static_cast<float>(src[6]), static_cast<float>(src[7]), static_cast<float>(src[8]), static_cast<float>(src[9]), static_cast<float>(src[10]), static_cast<float>(src[11]), static_cast<float>(src[12]), static_cast<float>(src[13]), static_cast<float>(src[14]), v15);
}

// File 0x008394, text +0x008214.
extern "C" void box_convert_10_1_1_2(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_10(static_cast<float>(src[0]), v2, v3, value, v5, v6, v7, v8, v9, v0);
}

// File 0x00f448, text +0x00f2c8.
extern "C" void box_convert_8_2_2_2(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_8(static_cast<float>(src[0]), static_cast<float>(src[1]), v4, value, v6, v7, v0, v1);
}

// File 0x00f6d4, text +0x00f554.
extern "C" void box_convert_10_0_0_2(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_10(v0, v1, v2, value, v4, v5, v6, v7, v8, v9);
}
#endif
