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

// File 0x005168, text +0x004fe8.
extern "C" void battlespot_lookup_1304(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, double v0)
{
    reinterpret_cast<double *>(arg0)[12] = v0;
}

// File 0x0055cc, text +0x00544c.
extern "C" void battlespot_lookup_1302(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, double v0)
{
    reinterpret_cast<double *>(arg0)[0] = v0;
}

// File 0x006ee8, text +0x006d68.
extern "C" bool battlespot_lookup_1105(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    return arg0 && (arg0 & 16);
}

// File 0x006fcc, text +0x006e4c.
extern "C" void battlespot_lookup_1307(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, double v0)
{
    consume_pair(v0,reinterpret_cast<double *>(arg0)[14]);
}

// File 0x006fd4, text +0x006e54.
extern "C" void battlespot_lookup_1306(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, double v0)
{
    reinterpret_cast<double *>(arg0)[14] = v0;
}

// File 0x006fd8, text +0x006e58.
extern "C" double battlespot_lookup_1310(
    double v0, double v1, double v2)
{
    return v0-v1;
}

// File 0x006fdc, text +0x006e5c.
extern "C" void battlespot_lookup_1308(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, double v0)
{
    reinterpret_cast<double *>(arg0)[15] = v0;
}
#endif
