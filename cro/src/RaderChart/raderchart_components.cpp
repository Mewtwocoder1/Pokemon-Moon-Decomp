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

// File 0x000e70, text +0x000cf0.
extern "C" void raderchart_components_000e70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[38];
    update_components();
    write_1(v0);
}

// File 0x00139c, text +0x00121c.
extern "C" void object_components_003454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[3] = v3;
}

// File 0x0013a0, text +0x001220.
extern "C" void raderchart_components_0013a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[4] = v1;
}

// File 0x0013a8, text +0x001228.
extern "C" void raderchart_components_0013a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[5] = v0;
}

// File 0x0013ac, text +0x00122c.
extern "C" void raderchart_components_0013ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[6] = v2;
}

// File 0x0013b0, text +0x001230.
extern "C" void raderchart_components_0013b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[7] = v1;
}

// File 0x0013b8, text +0x001238.
extern "C" void raderchart_components_0013b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[8] = v0;
}

// File 0x0013bc, text +0x00123c.
extern "C" void raderchart_components_0013bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[9] = v1;
}

// File 0x0013c0, text +0x001240.
extern "C" void raderchart_components_0013c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[10] = v0;
}

// File 0x0013c4, text +0x001244.
extern "C" void raderchart_components_0013c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[11] = v0;
}

// File 0x0013cc, text +0x00124c.
extern "C" void raderchart_components_0013cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[12] = v2;
}

// File 0x0013d0, text +0x001250.
extern "C" void raderchart_components_0013d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[13] = v1;
}

// File 0x0013d4, text +0x001254.
extern "C" void raderchart_components_0013d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[14] = v0;
}

// File 0x0013d8, text +0x001258.
extern "C" void raderchart_components_0013d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[15] = v3;
}

// File 0x0013dc, text +0x00125c.
extern "C" void raderchart_components_0013dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[16] = v1;
}

// File 0x0013e4, text +0x001264.
extern "C" void raderchart_components_0013e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[17] = v0;
}

// File 0x001498, text +0x001318.
extern "C" void raderchart_components_00155c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[8] = v2;
}

// File 0x00149c, text +0x00131c.
extern "C" void raderchart_components_001560_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[9] = v1;
}

// File 0x0014a0, text +0x001320.
extern "C" void raderchart_components_001564_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[10] = v0;
}

// File 0x0016b0, text +0x001530.
extern "C" void raderchart_components_0016b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[32];
    ptr[31] = v1;
}
#endif
