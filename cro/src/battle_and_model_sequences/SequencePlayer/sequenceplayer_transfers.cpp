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

// File 0x003d3c, text +0x003bbc.
extern "C" void kawaigari_transfer_1457(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    if (arg2 == arg3) {
        reinterpret_cast<float *>(arg0)[0] = v0;
        reinterpret_cast<float *>(arg0)[1] = v1;
        reinterpret_cast<float *>(arg0)[2] = v2;
        reinterpret_cast<float *>(arg0)[3] = v3;
        reinterpret_cast<float *>(arg0)[4] = v4;
        reinterpret_cast<float *>(arg0)[5] = v5;
        reinterpret_cast<float *>(arg0)[6] = v6;
        reinterpret_cast<float *>(arg0)[7] = v7;
        reinterpret_cast<float *>(arg0)[8] = v8;
        reinterpret_cast<float *>(arg0)[9] = v9;
    }
}

// File 0x005410, text +0x005290.
extern "C" void kawaigari_transfer_1124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (static_cast<int>(arg2) > static_cast<int>(arg3))
        v0 = static_cast<float>(static_cast<int>(arg0));
    output_1(v0);
}

// File 0x005414, text +0x005294.
extern "C" void kawaigari_transfer_1382(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        v0 = static_cast<float>(static_cast<int>(arg0));
    output_1(v0);
}

// File 0x009a0c, text +0x00988c.
extern "C" void kawaigari_transfer_1345(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        v1 = static_cast<float>(static_cast<int>(arg0));
    output_2(v0, v1);
}

// File 0x00f434, text +0x00f2b4.
extern "C" void kawaigari_transfer_1870(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *p = reinterpret_cast<float *>(saved8);
    float item = *p++;
    saved8 = reinterpret_cast<unsigned>(p);
    output_10(item, v0, v1, v2, v3, v4, v5, v6, v7, v8);
}
#endif
