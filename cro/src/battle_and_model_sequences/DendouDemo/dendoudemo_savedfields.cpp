#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void step_components();
extern "C" void read_components(float *);
extern "C" float next_value();
extern "C" float *current_row();
extern "C" void output_1(float);
extern "C" void output_2(float, float);
extern "C" void output_3(float, float, float);
extern "C" void output_4(float, float, float, float);
extern "C" void output_5(float, float, float, float, float);
extern "C" void output_6(float, float, float, float, float, float);
extern "C" void output_7(float, float, float, float, float, float, float);
extern "C" void output_8(float, float, float, float, float, float, float, float);
extern "C" void output_9(float, float, float, float, float, float, float, float, float);
extern "C" void output_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void output_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void output_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002618, text +0x002498.
extern "C" void dendoudemo_member_0026e4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    reinterpret_cast<float *>(saved5)[69] = v5;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00261c, text +0x00249c.
extern "C" void dendoudemo_member_0026e8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    reinterpret_cast<float *>(saved5)[70] = v5;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x002620, text +0x0024a0.
extern "C" void dendoudemo_member_0026ec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    float v5 = reinterpret_cast<float *>(saved11)[5];
    step_components();
    reinterpret_cast<float *>(saved5)[71] = v5;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x002624, text +0x0024a4.
extern "C" void dendoudemo_member_0026f0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    reinterpret_cast<float *>(saved5)[72] = v4;
    output_5(v0, v1, v2, v3, v4);
}

// File 0x002760, text +0x0025e0.
extern "C" void dendoudemo_member_002760_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    reinterpret_cast<float *>(saved6)[72] = v4;
    output_5(v0, v1, v2, v3, v4);
}
#endif
