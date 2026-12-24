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

// File 0x000f64, text +0x000de4.
extern "C" void resort_components_01e910_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    float v6 = ptr[6];
    float v7 = ptr[7];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x000f68, text +0x000de8.
extern "C" void resort_components_01da5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    ptr[7] = v7;
}

// File 0x002194, text +0x002014.
extern "C" void bag_components_002194_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[115] = v0;
}

// File 0x002e14, text +0x002c94.
extern "C" void box_components_010bbc_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    float *ptr = reinterpret_cast<float *>(&frame);
    float v0 = ptr[20];
    update_components();
    write_1(v0);
}

// File 0x002e2c, text +0x002cac.
extern "C" void bag_components_002ef0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[46] = v0;
}

// File 0x002edc, text +0x002d5c.
extern "C" void bag_components_002edc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[53];
    fill_components(ptr);
    float v0 = ptr[52];
    update_components();
    write_1(v0);
}

// File 0x0038b0, text +0x003730.
extern "C" void bag_components_0038b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[46] = v0;
}

// File 0x003d08, text +0x003b88.
extern "C" void bag_components_003d08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v0 = ptr[2];
    write_1(v0);
}

// File 0x003d20, text +0x003ba0.
extern "C" void box_components_0064e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
    ptr[3] = v4;
    ptr[4] = v5;
    ptr[5] = v6;
}

// File 0x003d70, text +0x003bf0.
extern "C" void bag_components_003d70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    ptr[7] = v7;
}

// File 0x003eec, text +0x003d6c.
extern "C" void bag_components_003eec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[62];
    write_1(v0);
}

// File 0x005450, text +0x0052d0.
extern "C" void bag_components_007678_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[61] = v0;
}

// File 0x005454, text +0x0052d4.
extern "C" void bag_components_005454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[62] = v0;
}

// File 0x005c68, text +0x005ae8.
extern "C" void bag_components_01390c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[86];
    write_1(v0);
}

// File 0x0074bc, text +0x00733c.
extern "C" void bag_components_00ac80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[7];
    write_2(v0, v1);
}

// File 0x0074c4, text +0x007344.
extern "C" void joinfesta_components_0062ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[0];
    float v3 = ptr[1];
    write_4(v0, v1, v2, v3);
}

// File 0x00750c, text +0x00738c.
extern "C" void bag_components_00750c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[2] = v4;
}

// File 0x00763c, text +0x0074bc.
extern "C" void bag_components_00763c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[60] = v2;
}

// File 0x00764c, text +0x0074cc.
extern "C" void bag_components_00764c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[61] = v1;
}

// File 0x00d5e4, text +0x00d464.
extern "C" void bag_components_00d5e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[86];
    write_1(v0);
}

// File 0x013bc4, text +0x013a44.
extern "C" void bag_components_013bc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[86] = v0;
}
#endif
