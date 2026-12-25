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

// File 0x0014f4, text +0x001374.
extern "C" void object_components_008680_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[42] = v0;
}

// File 0x0014f8, text +0x001378.
extern "C" void gts_components_00ea28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[43] = v0;
}

// File 0x001500, text +0x001380.
extern "C" void object_components_00868c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[45] = v0;
}

// File 0x001510, text +0x001390.
extern "C" void box_components_0071ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[52] = v0;
}

// File 0x001524, text +0x0013a4.
extern "C" void kawaigari_components_00454c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[57] = v0;
}

// File 0x001528, text +0x0013a8.
extern "C" void box_components_0071a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[51] = v0;
}

// File 0x00152c, text +0x0013ac.
extern "C" void trainerphoto_components_0015c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[22] = v0;
}

// File 0x001530, text +0x0013b0.
extern "C" void trainerphoto_components_0015c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[23] = v0;
}

// File 0x001534, text +0x0013b4.
extern "C" void trainerphoto_components_0015c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[24] = v0;
}

// File 0x00154c, text +0x0013cc.
extern "C" void object_components_007b60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[4] = v0;
}

// File 0x001550, text +0x0013d0.
extern "C" void trainerphoto_components_0015e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[25] = v0;
}

// File 0x001588, text +0x001408.
extern "C" __value_in_regs Words trainerphoto_components_001588_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[6] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001598, text +0x001418.
extern "C" __value_in_regs Words trainerphoto_components_001598_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[10] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a4, text +0x001424.
extern "C" __value_in_regs Words trainerphoto_components_0015a4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[16] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words trainerphoto_components_0015a8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[17] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ac, text +0x00142c.
extern "C" __value_in_regs Words trainerphoto_components_0015ac_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[18] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words trainerphoto_components_0015b0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[19] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b4, text +0x001434.
extern "C" __value_in_regs Words trainerphoto_components_0015b4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[20] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words trainerphoto_components_0015b8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[21] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015bc, text +0x00143c.
extern "C" __value_in_regs Words kawaigari_components_021ff8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[15] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e30, text +0x001cb0.
extern "C" void trainerphoto_components_001e30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v6 = ptr[25];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0023ac, text +0x00222c.
extern "C" void trainerphoto_components_0023ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[0] = v3;
    ptr[1] = v4;
}

// File 0x0023b4, text +0x002234.
extern "C" void kawaigari_components_0158bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v6 = ptr[9];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0023d0, text +0x002250.
extern "C" void trainerphoto_components_0023d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[0] = v3;
    ptr[1] = v4;
    ptr[2] = v5;
}

// File 0x002f14, text +0x002d94.
extern "C" void trainerphoto_components_002f14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[51];
    write_1(v0);
}

// File 0x002f18, text +0x002d98.
extern "C" __value_in_regs Words trainerphoto_components_002f18_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[48] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f1c, text +0x002d9c.
extern "C" void trainerphoto_components_002f1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[52];
    write_1(v0);
}

// File 0x002f20, text +0x002da0.
extern "C" __value_in_regs Words trainerphoto_components_002f20_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[49] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f24, text +0x002da4.
extern "C" void trainerphoto_components_002f24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[53];
    write_1(v0);
}

// File 0x002f28, text +0x002da8.
extern "C" __value_in_regs Words trainerphoto_components_002f28_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[50] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f2c, text +0x002dac.
extern "C" void trainerphoto_components_002f2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[54];
    write_1(v0);
}

// File 0x002f30, text +0x002db0.
extern "C" __value_in_regs Words trainerphoto_components_002f30_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[51] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002f34, text +0x002db4.
extern "C" void findermenu_components_0017c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[55];
    write_1(v0);
}

// File 0x002f38, text +0x002db8.
extern "C" __value_in_regs Words trainerphoto_components_002f38_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[52] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003cfc, text +0x003b7c.
extern "C" void battlevideoplayer_components_001de8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[39];
    write_3(v0, v1, v2);
}

// File 0x003d2c, text +0x003bac.
extern "C" void trainerphoto_components_003d2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v6 = ptr[7];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x003d34, text +0x003bb4.
extern "C" void trainerphoto_components_003d34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v3 = ptr[0];
    float v4 = ptr[1];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x003d3c, text +0x003bbc.
extern "C" void trainerphoto_components_003d3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    volatile float ptr[10];
    ptr[9] = v5;
}
#endif
