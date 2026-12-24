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

// File 0x008d5c, text +0x008bdc.
extern "C" void sequenceplayer_member_008dec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(arg0)[31] = v1;
    output_2(v0, v1);
}

// File 0x008d60, text +0x008be0.
extern "C" void sequenceplayer_member_008df0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(arg0)[32] = v1;
    output_2(v0, v1);
}

// File 0x008d64, text +0x008be4.
extern "C" void sequenceplayer_member_008df4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(arg0)[33] = v1;
    output_2(v0, v1);
}

// File 0x008d68, text +0x008be8.
extern "C" void sequenceplayer_member_008df8_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    reinterpret_cast<float *>(arg0)[34] = v3;
    output_4(v0, v1, v2, v3);
}

// File 0x008d6c, text +0x008bec.
extern "C" void sequenceplayer_member_008dfc_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    reinterpret_cast<float *>(arg0)[35] = v2;
    output_3(v0, v1, v2);
}

// File 0x008f24, text +0x008da4.
extern "C" void sequenceplayer_member_008f24_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[65];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    step_components();
    array[64] = v3;
    read_components(array);
    output_4(v0, v1, v2, v3);
}

// File 0x00e4ec, text +0x00e36c.
extern "C" void sequenceplayer_member_00e4ec_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved7)[244];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00f344, text +0x00f1c4.
extern "C" void sequenceplayer_member_00f344_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float array[16];
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(saved11)[4];
    step_components();
    array[15] = v4;
    read_components(array);
    output_5(v0, v1, v2, v3, v4);
}

// File 0x012f9c, text +0x012e1c.
extern "C" void sequenceplayer_member_012f9c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    reinterpret_cast<float *>(saved4)[68] = v2;
    output_3(v0, v1, v2);
}
#endif
