#ifdef NON_MATCHING
extern "C" float sample();
extern "C" void send(float, float, float, float);
extern "C" void update();
__global_reg(1) float *output;

// File 0x005150, text +0x004fd0.
extern "C" void box_apply_0123_0_0(
    float v0, float v1, float v2, float v3)
{
    float x = sample();
    float y = output[0];
    float z = output[1];
    v0 += y * x;
    v1 += x * z;
    v2 += y * x;
    v3 += y * x;
    send(x, y, z, x);
    output[0] = v0;
    output[1] = v1;
    output[2] = v2;
    output[3] = v3;
}
#endif
