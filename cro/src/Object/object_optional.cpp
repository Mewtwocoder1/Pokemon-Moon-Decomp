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

// File 0x0044b8, text +0x004338.
extern "C" void object_optional_0044b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    if (arg2 < arg3)
        v4 = v2;
    output_5(v0, v1, v2, v3, v4);
}

// File 0x0058d0, text +0x005750.
extern "C" void object_optional_0058dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    if (arg2 == arg3)
        v2 = v1;
    output_3(v0, v1, v2);
}

// File 0x005960, text +0x0057e0.
extern "C" void object_optional_00596c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    if (arg2 == arg3)
        v6 = v1;
    output_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x006bf8, text +0x006a78.
extern "C" void object_optional_006bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    if (arg2 != arg3)
        v5 = -v5;
    output_6(v0, v1, v2, v3, v4, v5);
}

// File 0x006c00, text +0x006a80.
extern "C" void object_optional_006c00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (arg2 != arg3)
        v0 = -v0;
    output_1(v0);
}

// File 0x006c08, text +0x006a88.
extern "C" void object_optional_006c08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    if (arg2 != arg3)
        v4 = -v4;
    output_5(v0, v1, v2, v3, v4);
}
#endif
