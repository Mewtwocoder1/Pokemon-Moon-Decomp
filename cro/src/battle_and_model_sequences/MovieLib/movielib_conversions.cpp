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

// File 0x004c60, text +0x004ae0.
extern "C" void box_convert_10_1_3_0(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, int original)
{
    float value = static_cast<float>(original);
    consume_10(static_cast<float>(src[0]), v4, v5, value, v7, v8, v9, v0, v1, v2);
}

// File 0x006740, text +0x0065c0.
extern "C" void box_convert_10_1_1_2(
    const int *src, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float value = static_cast<float>(static_cast<int>(v0));
    consume_10(static_cast<float>(src[0]), v2, v3, value, v5, v6, v7, v8, v9, v0);
}
#endif
