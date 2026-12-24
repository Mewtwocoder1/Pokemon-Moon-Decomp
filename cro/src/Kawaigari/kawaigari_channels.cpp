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

// File 0x002754, text +0x0025d4.
extern "C" void kawaigari_channel_002754_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved6)[0] = v1;
    output_2(v0, v1);
}

// File 0x002758, text +0x0025d8.
extern "C" void kawaigari_channel_002758_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved6)[1] = v1;
    output_2(v0, v1);
}

// File 0x00275c, text +0x0025dc.
extern "C" void kawaigari_channel_00275c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved6)[2] = v1;
    output_2(v0, v1);
}

// File 0x007290, text +0x007110.
extern "C" void kawaigari_channel_007290_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        reinterpret_cast<float *>(arg0)[0] = v0;
    output_1(v0);
}

// File 0x009c40, text +0x009ac0.
extern "C" void kawaigari_channel_009c40_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float slots[3];
    step_components();
    if (arg2 == arg3)
        slots[2] = v3;
    read_components(slots);
    output_4(v0, v1, v2, v3);
}

// File 0x00bab8, text +0x00b938.
extern "C" void kawaigari_channel_00bab8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float v2 = arg2 < arg3 ? reinterpret_cast<float *>(saved4)[9] : 0.0f;
    output_3(v0, v1, v2);
}

// File 0x00babc, text +0x00b93c.
extern "C" void kawaigari_channel_00babc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float v2 = arg2 >= arg3 ? reinterpret_cast<float *>(saved4)[10] : 0.0f;
    output_3(v0, v1, v2);
}

// File 0x0142b8, text +0x014138.
extern "C" void resort_channel_011c28_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float v2 = arg2 != arg3 ? reinterpret_cast<float *>(arg0)[2] : 0.0f;
    output_3(v0, v1, v2);
}

// File 0x0145b0, text +0x014430.
extern "C" void kawaigari_channel_0145b0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float slots[2];
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        slots[1] = v0;
    read_components(slots);
    output_1(v0);
}

// File 0x016910, text +0x016790.
extern "C" void kawaigari_channel_016910_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float slots[2];
    if (arg2 == arg3)
        slots[1] = v0;
    read_components(slots);
    output_1(v0);
}

// File 0x016914, text +0x016794.
extern "C" void kawaigari_channel_016914_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float slots[1];
    if (arg2 == arg3)
        slots[0] = v0;
    read_components(slots);
    output_1(v0);
}

// File 0x01aebc, text +0x01ad3c.
extern "C" void kawaigari_channel_01a9c0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    step_components();
    if (arg2 == arg3)
        reinterpret_cast<float *>(saved4)[3] = v6;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x01af48, text +0x01adc8.
extern "C" void kawaigari_channel_01af48_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (arg2 != arg3)
        reinterpret_cast<float *>(saved4)[3] = v0;
    output_1(v0);
}

// File 0x01c390, text +0x01c210.
extern "C" void kawaigari_channel_01c390_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float slots[2];
    step_components();
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        slots[1] = v2;
    read_components(slots);
    output_3(v0, v1, v2);
}

// File 0x01c394, text +0x01c214.
extern "C" void kawaigari_channel_01c394_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float slots[1];
    step_components();
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        slots[0] = v2;
    read_components(slots);
    output_3(v0, v1, v2);
}

// File 0x01c3f8, text +0x01c278.
extern "C" void kawaigari_channel_0145a0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float slots[1];
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        slots[0] = v0;
    read_components(slots);
    output_1(v0);
}
#endif
