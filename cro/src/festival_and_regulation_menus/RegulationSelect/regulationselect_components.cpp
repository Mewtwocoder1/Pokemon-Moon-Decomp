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

// File 0x0028b0, text +0x002730.
extern "C" void object_components_00868c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[45] = v0;
}

// File 0x002e5c, text +0x002cdc.
extern "C" void regulationselect_components_002f48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[46];
    update_components();
    write_1(v0);
}

// File 0x002f88, text +0x002e08.
extern "C" void regulationselect_components_002f88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[47];
    update_components();
    write_1(v0);
}

// File 0x004498, text +0x004318.
extern "C" void regulationselect_components_004498_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[132];
    ptr[131] = v0;
}

// File 0x00449c, text +0x00431c.
extern "C" void regulationselect_components_00449c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[133];
    ptr[132] = v0;
}

// File 0x006288, text +0x006108.
extern "C" void gts_components_013700_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v4 = ptr[10];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x006294, text +0x006114.
extern "C" void gts_components_01370c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[9];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x007c18, text +0x007a98.
extern "C" void regulationselect_components_007c18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v0 = ptr[46];
    update_components();
    write_1(v0);
}
#endif
