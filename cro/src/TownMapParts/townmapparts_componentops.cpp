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
extern "C" void emit(unsigned);
extern "C" void report(unsigned,unsigned);
extern "C" unsigned *lookup_row();
union Sample { unsigned bits; float value; };

// File 0x000838, text +0x0006b8.
extern "C" float overlay_component_154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (arg0 < arg1) v2 -= 2.5f * 1.75f;
    return v2;
}

// File 0x003720, text +0x0035a0.
extern "C" float overlay_component_102(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (arg0 < arg1) v2 -= v3 * v0; else v2 += v0;
    return v2;
}

// File 0x003730, text +0x0035b0.
extern "C" float overlay_component_155(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (arg0 < arg1) v2 -= 2.5f * 1.75f; else v2 -= 1.75f * v0;
    return v2;
}

// File 0x003734, text +0x0035b4.
extern "C" float overlay_component_105(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (arg0 < arg1) v2 *= v3; else v2 += v0;
    return v2;
}

// File 0x0041b0, text +0x004030.
extern "C" void overlay_component_1080(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float x = v0, y = v0;
    if (arg0) {
        const float *p = reinterpret_cast<const float *>(arg0) + 0;
        x = p[0];
        y = p[1];
    }
    output_2(x, y);
}
#endif
