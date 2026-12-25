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

// File 0x00098c, text +0x00080c.
extern "C" void box_convert_4_1_3_2(
    const int *src, float v0, float v1, float v2, float v3)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_4(static_cast<float>(src[0]), v0, v1, value);
}

// File 0x006f64, text +0x006de4.
extern "C" void box_convert_10_8_0_0(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, int original)
{
    float value = static_cast<float>(original);
    consume_10(static_cast<float>(src[0]), static_cast<float>(src[1]), static_cast<float>(src[2]), value, static_cast<float>(src[4]), static_cast<float>(src[5]), static_cast<float>(src[6]), static_cast<float>(src[7]), v8, v9);
}
#endif
