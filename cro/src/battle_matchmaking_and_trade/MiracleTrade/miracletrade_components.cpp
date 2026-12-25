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
extern "C" void update_components();
extern "C" void fill_components(float *);
extern "C" void write_1(float);
extern "C" void write_2(float, float);
extern "C" void write_3(float, float, float);
extern "C" void write_4(float, float, float, float);
extern "C" void write_5(float, float, float, float, float);
extern "C" void write_6(float, float, float, float, float, float);
extern "C" void write_7(float, float, float, float, float, float, float);
extern "C" void write_8(float, float, float, float, float, float, float, float);
extern "C" void write_9(float, float, float, float, float, float, float, float, float);
extern "C" void write_10(float, float, float, float, float, float, float, float, float, float);
extern "C" void write_11(float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_12(float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_13(float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_14(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_15(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
extern "C" void write_16(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002328, text +0x0021a8.
extern "C" void miracletrade_components_002348_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v6 = ptr[0];
    float v7 = ptr[1];
    float v8 = ptr[2];
    write_9(v0, v1, v2, v3, v4, v5, v6, v7, v8);
}

// File 0x002330, text +0x0021b0.
extern "C" void miracletrade_components_002350_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v9 = ptr[0];
    float v10 = ptr[1];
    float v11 = ptr[2];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x002574, text +0x0023f4.
extern "C" void miracletrade_components_002574_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[101];
    write_1(v0);
}

// File 0x00258c, text +0x00240c.
extern "C" void miracletrade_components_00258c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[102];
    write_1(v0);
}

// File 0x002598, text +0x002418.
extern "C" void miracletrade_components_002598_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[103];
    write_1(v0);
}

// File 0x0025d8, text +0x002458.
extern "C" void miracletrade_components_0025d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[113];
    write_1(v0);
}

// File 0x0025ec, text +0x00246c.
extern "C" void miracletrade_components_0025ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[114];
    write_1(v0);
}

// File 0x0025f8, text +0x002478.
extern "C" void miracletrade_components_0025f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[115];
    write_1(v0);
}
#endif
