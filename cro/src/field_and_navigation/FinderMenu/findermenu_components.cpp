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

// File 0x0017bc, text +0x00163c.
extern "C" void findermenu_components_0017bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v2 = ptr[54];
    write_3(v0, v1, v2);
}

// File 0x0017c0, text +0x001640.
extern "C" void findermenu_components_0017c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[55];
    write_1(v0);
}

// File 0x0017c4, text +0x001644.
extern "C" void findermenu_components_0017c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[57];
    write_2(v0, v1);
}

// File 0x0017c8, text +0x001648.
extern "C" void findermenu_components_0017c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v3 = ptr[58];
    write_4(v0, v1, v2, v3);
}

// File 0x0017e4, text +0x001664.
extern "C" void findermenu_components_0017e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v3 = ptr[63];
    write_4(v0, v1, v2, v3);
}

// File 0x002de4, text +0x002c64.
extern "C" void box_components_01b2c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    float v4 = ptr[3];
    float v5 = ptr[4];
    float v6 = ptr[5];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x003600, text +0x003480.
extern "C" void box_components_018a4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[19];
    write_1(v0);
}

// File 0x003608, text +0x003488.
extern "C" void findermenu_components_003608_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    float v4 = ptr[3];
    float v5 = ptr[4];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003614, text +0x003494.
extern "C" void findermenu_components_003614_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
    ptr[3] = v4;
    ptr[4] = v5;
}

// File 0x003620, text +0x0034a0.
extern "C" void resort_components_01f9c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
}

// File 0x004c64, text +0x004ae4.
extern "C" void findermenu_components_004c64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    update_components();
    write_5(v0, v1, v2, v3, v4);
}

// File 0x005e10, text +0x005c90.
extern "C" void findermenu_components_005e10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v3 = ptr[22];
    write_4(v0, v1, v2, v3);
}
#endif
