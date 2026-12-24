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
extern "C" const char *lookup(unsigned);
extern "C" unsigned resolve(unsigned);
extern "C" void message(const char *);
extern "C" void consume_pair(double, double);
struct Entry { unsigned value; signed char part; };

// File 0x002330, text +0x0021b0.
extern "C" unsigned battlespot_lookup_524(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Entry *e = reinterpret_cast<Entry *>(arg0) + arg1;
    unsigned x = e->value;
    if (!x) return arg2;
    return x + e->part + arg1;
}

// File 0x002ef8, text +0x002d78.
extern "C" bool battlespot_lookup_1109(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    return arg0 && (arg0 & 255);
}

// File 0x007fe4, text +0x007e64.
extern "C" const char * battlespot_lookup_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg0 == 0) return "";
    return lookup(arg1);
}
#endif
