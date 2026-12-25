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

// File 0x006e60, text +0x006ce0.
extern "C" void fieldmenu_member_006e60_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    float v3 = reinterpret_cast<float *>(saved11)[3];
    float v4 = reinterpret_cast<float *>(arg0)[71];
    step_components();
    output_5(v0, v1, v2, v3, v4);
}

// File 0x006e68, text +0x006ce8.
extern "C" void fieldmenu_member_006e68_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(arg0)[68];
    step_components();
    output_3(v0, v1, v2);
}

// File 0x00ad9c, text +0x00ac1c.
extern "C" void fieldmenu_member_00ad9c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved4)[54] = v1;
    output_2(v0, v1);
}

// File 0x00b2f0, text +0x00b170.
extern "C" void fieldmenu_member_00b2f0_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved4)[53] = v1;
    output_2(v0, v1);
}

// File 0x00b328, text +0x00b1a8.
extern "C" void fieldmenu_member_00b33c_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    float v2 = reinterpret_cast<float *>(saved11)[2];
    step_components();
    reinterpret_cast<float *>(saved4)[54] = v2;
    output_3(v0, v1, v2);
}

// File 0x00b334, text +0x00b1b4.
extern "C" void fieldmenu_member_00b334_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    step_components();
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        reinterpret_cast<float *>(saved4)[53] = v0;
    output_1(v0);
}

// File 0x00cdb8, text +0x00cc38.
extern "C" void fieldmenu_member_00cf98_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved5)[67];
    step_components();
    output_2(v0, v1);
}

// File 0x00d2f4, text +0x00d174.
extern "C" void fieldmenu_member_00d2f4_0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float v0 = reinterpret_cast<float *>(saved11)[0];
    float v1 = reinterpret_cast<float *>(saved11)[1];
    step_components();
    reinterpret_cast<float *>(saved4)[35] = v1;
    output_2(v0, v1);
}
#endif
