#ifdef NON_MATCHING
extern "C" float sample();
extern "C" void send(float, float, float, float);
extern "C" void update();
__global_reg(1) float *output;

// File 0x005824, text +0x0056a4.
extern "C" void box_apply_0231_2_1(
    float v0, float v1, float v2, float v3)
{
    float x = sample();
    float y = output[0];
    float z = output[1];
    v0 += x;
    v2 += x;
    v3 += x;
    v1 += y * z;
    send(x,y,z,x);
    output[0] = v0;
    output[1] = v2;
    output[2] = v3;
    output[3] = v1;
}
#endif
