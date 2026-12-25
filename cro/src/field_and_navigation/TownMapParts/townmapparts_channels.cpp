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

// File 0x00083c, text +0x0006bc.
extern "C" void townmapparts_channel_00083c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float slots[1];
    step_components();
    if (arg2 < arg3)
        slots[0] = v6;
    read_components(slots);
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x000850, text +0x0006d0.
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

// File 0x000884, text +0x000704.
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

// File 0x002ef0, text +0x002d70.
extern "C" void townmapparts_channel_002ef0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    step_components();
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        reinterpret_cast<float *>(saved4)[65] = v6;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x002f10, text +0x002d90.
extern "C" void townmapparts_channel_002f10_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    step_components();
    if (arg2 < arg3)
        reinterpret_cast<float *>(saved4)[66] = v7;
    output_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x0042c4, text +0x004144.
extern "C" void townmapparts_channel_0042c4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float slots[2];
    step_components();
    if (arg2 < arg3)
        slots[1] = v4;
    read_components(slots);
    output_5(v0, v1, v2, v3, v4);
}
#endif
