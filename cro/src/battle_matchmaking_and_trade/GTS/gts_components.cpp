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

// File 0x002604, text +0x002484.
extern "C" void gts_components_002604_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[94] = v0;
}

// File 0x005450, text +0x0052d0.
extern "C" void gts_components_0067e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[10];
    write_1(v0);
}

// File 0x006e3c, text +0x006cbc.
extern "C" void gts_components_006e3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[24];
    fill_components(ptr);
    float v6 = ptr[23];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0083ac, text +0x00822c.
extern "C" void gts_components_00ce7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved10);
    float v0 = ptr[0];
    float v1 = ptr[1];
    write_2(v0, v1);
}

// File 0x0083b4, text +0x008234.
extern "C" void gts_components_00ce84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved10);
    ptr[0] = v0;
    ptr[1] = v1;
}

// File 0x008a30, text +0x0088b0.
extern "C" void gts_components_008a30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[-1];
    write_1(v0);
}

// File 0x008a38, text +0x0088b8.
extern "C" void gts_components_008a38_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[-1] = v0;
}

// File 0x00d758, text +0x00d5d8.
extern "C" void box_components_023b68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[-39] = v1;
    write_1(v0);
}

// File 0x00e26c, text +0x00e0ec.
extern "C" void gts_components_00e26c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[47];
    write_1(v0);
}

// File 0x00e284, text +0x00e104.
extern "C" void gts_components_00e284_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[48];
    write_1(v0);
}

// File 0x00e290, text +0x00e110.
extern "C" void gts_components_00e290_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[49];
    write_1(v0);
}

// File 0x00e2d0, text +0x00e150.
extern "C" void gts_components_00e2d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[59];
    write_1(v0);
}

// File 0x00e2e4, text +0x00e164.
extern "C" void gts_components_00e2e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[60];
    write_1(v0);
}

// File 0x00e2f0, text +0x00e170.
extern "C" void gts_components_00e2f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[61];
    write_1(v0);
}

// File 0x00ea28, text +0x00e8a8.
extern "C" void gts_components_00ea28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[43] = v0;
}

// File 0x00ea3c, text +0x00e8bc.
extern "C" void gts_components_00ea3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[0] = v2;
    ptr[1] = v3;
    ptr[2] = v4;
    ptr[3] = v5;
    ptr[4] = v6;
}

// File 0x00ea48, text +0x00e8c8.
extern "C" void gts_components_00ea48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[52] = v7;
}

// File 0x00ea54, text +0x00e8d4.
extern "C" void gts_components_00ea54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[54] = v5;
}

// File 0x00ea64, text +0x00e8e4.
extern "C" void gts_components_00ea64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[58] = v0;
}

// File 0x00ea6c, text +0x00e8ec.
extern "C" void gts_components_00ea6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[0] = v2;
    ptr[1] = v3;
    ptr[2] = v4;
}

// File 0x011074, text +0x010ef4.
extern "C" void gts_components_011074_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v0 = ptr[6];
    write_1(v0);
}

// File 0x013570, text +0x0133f0.
extern "C" void gts_components_013570_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[91] = v0;
}

// File 0x01358c, text +0x01340c.
extern "C" void gts_components_01358c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[91];
    update_components();
    write_1(v0);
}

// File 0x013700, text +0x013580.
extern "C" void gts_components_013700_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v4 = ptr[10];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x01370c, text +0x01358c.
extern "C" void gts_components_01370c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[9];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x018130, text +0x017fb0.
extern "C" void gts_components_01a6a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[83];
    update_components();
    write_1(v0);
}
#endif
