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

// File 0x001790, text +0x001610.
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

// File 0x001de8, text +0x001c68.
extern "C" void battlevideoplayer_components_001de8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[39];
    write_3(v0, v1, v2);
}

// File 0x003cb4, text +0x003b34.
extern "C" void battlevideoplayer_components_003cb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v5 = ptr[78];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003cbc, text +0x003b3c.
extern "C" void battlevideoplayer_components_003cbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v2 = ptr[0];
    float v3 = ptr[1];
    float v4 = ptr[2];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x004c40, text +0x004ac0.
extern "C" void battlevideoplayer_components_004c40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[128];
    write_1(v0);
}

// File 0x005d1c, text +0x005b9c.
extern "C" void battlevideoplayer_components_005d1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[38] = v0;
}

// File 0x007824, text +0x0076a4.
extern "C" void battlevideoplayer_components_007824_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[6];
    update_components();
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    fill_components(ptr);
}

// File 0x007e1c, text +0x007c9c.
extern "C" void resort_components_02049c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float ptr[8];
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    ptr[7] = v7;
    fill_components(ptr);
}

// File 0x0088a4, text +0x008724.
extern "C" void battlevideoplayer_components_0089c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[21] = v0;
}

// File 0x0088a8, text +0x008728.
extern "C" void battlevideoplayer_components_0089c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[22] = v0;
}

// File 0x0088ac, text +0x00872c.
extern "C" void battlevideoplayer_components_0089c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[23] = v0;
}

// File 0x0088b8, text +0x008738.
extern "C" void battlevideoplayer_components_0089d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[17] = v0;
}

// File 0x008c4c, text +0x008acc.
extern "C" void battlevideoplayer_components_008c4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[83];
    write_1(v0);
}
#endif
