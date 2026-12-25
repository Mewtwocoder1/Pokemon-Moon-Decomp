#ifdef NON_MATCHING
extern "C" float sample();
extern "C" void send(float, float, float, float);
extern "C" void update();
__global_reg(1) float *output;

// File 0x00a4a4, text +0x00a324.
extern "C" void box_apply_1203_0_1(
    float v0, float v1, float v2, float v3)
{
    float x = sample();
    float y = output[0];
    float z = output[1];
    v1 += x * z;
    v2 += x;
    v0 += x;
    v3 += x;
    send(x, y, z, x);
    output[0] = v1;
    output[1] = v2;
    output[2] = v0;
    output[3] = v3;
}
#endif
