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
extern "C" void collect(const unsigned *);
extern "C" void keep_pointer(float *);
extern "C" void use_integer(unsigned);
extern "C" void step_words(unsigned,unsigned,unsigned,unsigned);
extern "C" const unsigned array_words[];

// File 0x00465c, text +0x0044dc.
extern "C" void kawaigari_transfer_1208(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (arg2 > arg3)
        v0 = 3.25f;
    output_1(v0);
}

// File 0x004670, text +0x0044f0.
extern "C" void kawaigari_transfer_1214(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    if (arg2 > arg3)
        v1 = 3.25f;
    output_2(v0, v1);
}

// File 0x004680, text +0x004500.
extern "C" void kawaigari_transfer_1134(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        v2 = 3.25f;
    output_3(v0, v1, v2);
}

// File 0x004688, text +0x004508.
extern "C" void kawaigari_transfer_1140(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        v3 = 3.25f;
    output_4(v0, v1, v2, v3);
}

// File 0x006410, text +0x006290.
extern "C" void kawaigari_transfer_1312(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    if (arg2 < arg3)
        v3 = 3.25f;
    output_4(v0, v1, v2, v3);
}

// File 0x006418, text +0x006298.
extern "C" void kawaigari_transfer_1257(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    if (arg2 >= arg3)
        v1 = 3.25f;
    output_2(v0, v1);
}
#endif
