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

// File 0x004378, text +0x0041f8.
extern "C" void teamselect_components_004378_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[179];
    fill_components(ptr);
    float v0 = ptr[178];
    update_components();
    write_1(v0);
}

// File 0x0043f4, text +0x004274.
extern "C" void teamselect_components_0043f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v3 = ptr[87];
    write_4(v0, v1, v2, v3);
}

// File 0x00494c, text +0x0047cc.
extern "C" void teamselect_components_00494c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[36];
    write_1(v0);
}

// File 0x0049ac, text +0x00482c.
extern "C" void teamselect_components_0049ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[36];
    update_components();
    write_1(v0);
}

// File 0x004bf0, text +0x004a70.
extern "C" void box_components_018904_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[44] = v0;
}

// File 0x004bfc, text +0x004a7c.
extern "C" void teamselect_components_004bfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[46] = v1;
}

// File 0x005b9c, text +0x005a1c.
extern "C" void teamselect_components_005b9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[137] = v0;
}

// File 0x005ba0, text +0x005a20.
extern "C" void teamselect_components_005ba0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[138] = v0;
}

// File 0x005ba4, text +0x005a24.
extern "C" void teamselect_components_005ba4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[139] = v0;
}

// File 0x00663c, text +0x0064bc.
extern "C" void teamselect_components_00663c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[136];
    write_1(v0);
}

// File 0x006648, text +0x0064c8.
extern "C" void teamselect_components_006648_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    float v4 = ptr[3];
    write_5(v0, v1, v2, v3, v4);
}
#endif
