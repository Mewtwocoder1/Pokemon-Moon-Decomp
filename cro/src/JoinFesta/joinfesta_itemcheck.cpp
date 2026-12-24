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
extern "C" unsigned get_value();
extern "C" void report_value(unsigned);
extern "C" void use_values(unsigned,unsigned);
extern "C" void use_block(unsigned *);
struct Pair { unsigned first, second; };

// File 0x000ee0, text +0x000d60.
extern "C" void overlay_check_889(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned x = arg2;
    unsigned *p = reinterpret_cast<unsigned *>(arg0);
    if (arg2 == arg3) {
        p += 6;
        x = *p;
    }
    use_values(x,reinterpret_cast<unsigned>(p));
}

// File 0x0051dc, text +0x00505c.
extern "C" void overlay_check_888(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned x = arg2;
    unsigned *p = reinterpret_cast<unsigned *>(arg0);
    if (arg2 == arg3) {
        p += 6;
        x = *p;
    }
    use_values(x,p[1]);
}

// File 0x006780, text +0x006600.
extern "C" void overlay_check_912(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned x = arg0;
    unsigned *p = reinterpret_cast<unsigned *>(arg2);
    if (arg2 == arg3) {
        p += 6;
        x = *p;
    }
    use_values(x,p[1]);
}

// File 0x006d50, text +0x006bd0.
extern "C" void overlay_check_480(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Pair *p = reinterpret_cast<Pair *>(arg0 + 44);
    use_values(p->first, p->second);
}
#endif
