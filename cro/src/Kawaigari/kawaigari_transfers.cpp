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

// File 0x005e28, text +0x005ca8.
extern "C" void kawaigari_transfer_298(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 == arg3) {
        arg0 += 20;
        *reinterpret_cast<unsigned *>(arg0) = saved6;
        *reinterpret_cast<unsigned *>(arg0 + 148) = saved7;
    }
}

// File 0x007288, text +0x007108.
extern "C" void kawaigari_transfer_1165(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        v0 = 3.25f;
    output_1(v0);
}

// File 0x008544, text +0x0083c4.
extern "C" unsigned kawaigari_transfer_117(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned result[4];
    if (arg1 >= 4) return 0;
    __builtin_memcpy(result, array_words, sizeof(result));
    return result[arg1];
}

// File 0x00855c, text +0x0083dc.
extern "C" unsigned kawaigari_transfer_114(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned result[3];
    if (arg1 >= 3) return 0;
    __builtin_memcpy(result, array_words, sizeof(result));
    return result[arg1] + arg0;
}

// File 0x00ebe0, text +0x00ea60.
extern "C" void kawaigari_transfer_1171(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        v1 = 3.25f;
    output_2(v0, v1);
}

// File 0x00fcd4, text +0x00fb54.
extern "C" void kawaigari_transfer_1455(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    if (arg2 == arg3) {
        reinterpret_cast<float *>(arg0)[0] = v0;
        reinterpret_cast<float *>(arg0)[1] = v1;
        reinterpret_cast<float *>(arg0)[2] = v2;
    }
}

// File 0x010628, text +0x0104a8.
extern "C" void kawaigari_transfer_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg1 && arg2 != ~0u)
        step_components();
}

// File 0x0111c4, text +0x011044.
extern "C" unsigned kawaigari_transfer_36(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved6 != arg1 && saved6 != ~0u)
        return saved6;
    return 0;
}

// File 0x011b7c, text +0x0119fc.
extern "C" void kawaigari_transfer_1388(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        v1 = static_cast<float>(static_cast<int>(arg0));
    output_2(v0, v1);
}
#endif
