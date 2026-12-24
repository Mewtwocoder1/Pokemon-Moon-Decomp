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

// File 0x002400, text +0x002280.
extern "C" void kawaigari_components_002400_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[107];
    update_components();
    ptr[106] = v0;
}

// File 0x002404, text +0x002284.
extern "C" void kawaigari_components_002404_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[108];
    update_components();
    ptr[107] = v0;
}

// File 0x002408, text +0x002288.
extern "C" void kawaigari_components_002408_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[109];
    update_components();
    ptr[108] = v0;
}

// File 0x002428, text +0x0022a8.
extern "C" void kawaigari_components_014ce8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[196];
    write_1(v0);
}

// File 0x00245c, text +0x0022dc.
extern "C" __value_in_regs Words kawaigari_components_014ce8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[196];
    write_1(v0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002550, text +0x0023d0.
extern "C" void kawaigari_components_002550_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[83];
    update_components();
    ptr[82] = v0;
}

// File 0x0025f8, text +0x002478.
extern "C" void kawaigari_components_0025f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[76];
    fill_components(ptr);
    float v0 = ptr[75];
    write_1(v0);
}

// File 0x002c2c, text +0x002aac.
extern "C" void kawaigari_components_016520_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    update_components();
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
}

// File 0x003038, text +0x002eb8.
extern "C" void kawaigari_components_003038_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[76] = v0;
}

// File 0x00303c, text +0x002ebc.
extern "C" void kawaigari_components_00303c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[75] = v0;
}

// File 0x003040, text +0x002ec0.
extern "C" void kawaigari_components_003040_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[74] = v0;
}

// File 0x0030b8, text +0x002f38.
extern "C" void kawaigari_components_014660_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    write_3(v0, v1, v2);
}

// File 0x003190, text +0x003010.
extern "C" void kawaigari_components_003190_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[53];
    write_1(v0);
}

// File 0x00319c, text +0x00301c.
extern "C" void kawaigari_components_00319c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[54];
    write_2(v0, v1);
}

// File 0x0039ac, text +0x00382c.
extern "C" __value_in_regs Words kawaigari_components_0039ac_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[1] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0039b4, text +0x003834.
extern "C" __value_in_regs Words kawaigari_components_0039b4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[2] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d80, text +0x003c00.
extern "C" void kawaigari_components_003d80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[6];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003d8c, text +0x003c0c.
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

// File 0x003d98, text +0x003c18.
extern "C" void kawaigari_components_003d98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[14] = v5;
}

// File 0x003e5c, text +0x003cdc.
extern "C" void kawaigari_components_003e5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[15];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003e60, text +0x003ce0.
extern "C" void kawaigari_components_003e60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v4 = ptr[16];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x003e9c, text +0x003d1c.
extern "C" void kawaigari_components_003e9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[34] = v0;
}

// File 0x003eb4, text +0x003d34.
extern "C" void kawaigari_components_003eb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v5 = ptr[18];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003ebc, text +0x003d3c.
extern "C" void kawaigari_components_003ebc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v4 = ptr[19];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x003f18, text +0x003d98.
extern "C" void kawaigari_components_003f18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v12 = ptr[15];
    write_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x003f20, text +0x003da0.
extern "C" void kawaigari_components_003f20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v9 = ptr[18];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x003f2c, text +0x003dac.
extern "C" void kawaigari_components_003f2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v8 = ptr[19];
    write_9(v0, v1, v2, v3, v4, v5, v6, v7, v8);
}

// File 0x003f34, text +0x003db4.
extern "C" void kawaigari_components_003f34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v7 = ptr[20];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x003f50, text +0x003dd0.
extern "C" void kawaigari_components_003f50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v11 = ptr[16];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x003f60, text +0x003de0.
extern "C" void kawaigari_components_003f60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[40];
    write_1(v0);
}

// File 0x003f84, text +0x003e04.
extern "C" void box_components_016828_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[7] = v3;
}

// File 0x003f88, text +0x003e08.
extern "C" void kawaigari_components_003f88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[8] = v6;
}

// File 0x003fa0, text +0x003e20.
extern "C" void kawaigari_components_003fa0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[33];
    write_2(v0, v1);
}

// File 0x00454c, text +0x0043cc.
extern "C" void kawaigari_components_00454c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[57] = v0;
}

// File 0x006140, text +0x005fc0.
extern "C" void kawaigari_components_006140_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[-1];
    write_1(v0);
}

// File 0x006144, text +0x005fc4.
extern "C" void kawaigari_components_006144_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v4 = ptr[-1];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x00a6fc, text +0x00a57c.
extern "C" void kawaigari_components_00a6fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    float v0 = ptr[0];
    float v1 = ptr[1];
    update_components();
    write_2(v0, v1);
}

// File 0x00a924, text +0x00a7a4.
extern "C" void kawaigari_components_00ba10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[214] = v0;
}

// File 0x00a928, text +0x00a7a8.
extern "C" void kawaigari_components_00ba0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[213] = v0;
}

// File 0x00a92c, text +0x00a7ac.
extern "C" void kawaigari_components_00a92c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[216] = v0;
}

// File 0x00a930, text +0x00a7b0.
extern "C" void kawaigari_components_00a930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[215] = v0;
}

// File 0x00aaa0, text +0x00a920.
extern "C" void kawaigari_components_00aaa0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[213] = v0;
}

// File 0x00aab4, text +0x00a934.
extern "C" void kawaigari_components_00aab4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[214] = v0;
}

// File 0x00b6a4, text +0x00b524.
extern "C" void kawaigari_components_00b6a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[40] = v0;
}

// File 0x00baac, text +0x00b92c.
extern "C" void kawaigari_components_00baac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[13];
    write_3(v0, v1, v2);
}

// File 0x00bb68, text +0x00b9e8.
extern "C" void kawaigari_components_011b34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[55];
    write_1(v0);
}

// File 0x00bb80, text +0x00ba00.
extern "C" void kawaigari_components_00bb80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[56];
    write_2(v0, v1);
}

// File 0x00bb8c, text +0x00ba0c.
extern "C" void kawaigari_components_00bb8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[57];
    write_2(v0, v1);
}

// File 0x00bbbc, text +0x00ba3c.
extern "C" void kawaigari_components_00bbbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[57] = v0;
}

// File 0x00cf80, text +0x00ce00.
extern "C" void box_components_0146c4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    float *ptr = reinterpret_cast<float *>(&frame);
    float v0 = ptr[11];
    update_components();
    write_1(v0);
}

// File 0x00d3b4, text +0x00d234.
extern "C" void kawaigari_components_011b5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[57] = v0;
}

// File 0x00d3bc, text +0x00d23c.
extern "C" void kawaigari_components_00d3bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[55] = v0;
}

// File 0x00d3c0, text +0x00d240.
extern "C" void kawaigari_components_00d3c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[54] = v0;
}

// File 0x00d6b8, text +0x00d538.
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

// File 0x00d6bc, text +0x00d53c.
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

// File 0x00d770, text +0x00d5f0.
extern "C" void kawaigari_components_0171e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[50] = v0;
}

// File 0x00d78c, text +0x00d60c.
extern "C" void kawaigari_components_0171dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[51] = v0;
}

// File 0x00e484, text +0x00e304.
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

// File 0x00e8f0, text +0x00e770.
extern "C" void kawaigari_components_00e8f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v7 = ptr[18];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00e8f4, text +0x00e774.
extern "C" void kawaigari_components_00e8f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v9 = ptr[19];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x00e904, text +0x00e784.
extern "C" void kawaigari_components_00e904_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v10 = ptr[22];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x00e90c, text +0x00e78c.
extern "C" void kawaigari_components_00e90c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v8 = ptr[24];
    write_9(v0, v1, v2, v3, v4, v5, v6, v7, v8);
}

// File 0x00e930, text +0x00e7b0.
extern "C" void kawaigari_components_00e930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[15] = v3;
}

// File 0x00e934, text +0x00e7b4.
extern "C" void kawaigari_components_00e934_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[16] = v5;
}

// File 0x00e93c, text +0x00e7bc.
extern "C" void kawaigari_components_00e93c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[19] = v9;
}

// File 0x00e940, text +0x00e7c0.
extern "C" void kawaigari_components_00e940_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[21] = v11;
}

// File 0x00e948, text +0x00e7c8.
extern "C" void kawaigari_components_00e948_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[24] = v8;
}

// File 0x00e94c, text +0x00e7cc.
extern "C" void kawaigari_components_00e94c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[25] = v4;
}

// File 0x00eb98, text +0x00ea18.
extern "C" void kawaigari_components_00eb98_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v2 = ptr[196];
    write_3(v0, v1, v2);
}

// File 0x00efbc, text +0x00ee3c.
extern "C" void kawaigari_components_00efbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[14] = v3;
}

// File 0x00f1cc, text +0x00f04c.
extern "C" void kawaigari_components_00f1cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[38] = v0;
}

// File 0x00f35c, text +0x00f1dc.
extern "C" void kawaigari_components_00f35c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[50];
    write_2(v0, v1);
}

// File 0x00f38c, text +0x00f20c.
extern "C" void kawaigari_components_00f38c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[51];
    write_2(v0, v1);
}

// File 0x00f920, text +0x00f7a0.
extern "C" void kawaigari_components_00f920_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float ptr[28];
    fill_components(ptr);
    float v1 = ptr[27];
    write_2(v0, v1);
}

// File 0x00fba8, text +0x00fa28.
extern "C" void kawaigari_components_00fe3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float ptr[14];
    fill_components(ptr);
    float v5 = ptr[13];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x010594, text +0x010414.
extern "C" void kawaigari_components_010594_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    write_3(v0, v1, v2);
}

// File 0x010798, text +0x010618.
extern "C" void kawaigari_components_010798_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[32] = v2;
}

// File 0x010b08, text +0x010988.
extern "C" void kawaigari_components_012080_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    float v6 = ptr[6];
    float v7 = ptr[7];
    float v8 = ptr[8];
    float v9 = ptr[9];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x010b0c, text +0x01098c.
extern "C" void kawaigari_components_012084_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    ptr[7] = v7;
    ptr[8] = v8;
    ptr[9] = v9;
}

// File 0x011580, text +0x011400.
extern "C" void kawaigari_components_011580_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[58];
    write_3(v0, v1, v2);
}

// File 0x01159c, text +0x01141c.
extern "C" __value_in_regs Words kawaigari_components_01159c_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[0] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115a4, text +0x011424.
extern "C" void kawaigari_components_0115a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[59];
    write_3(v0, v1, v2);
}

// File 0x0115ac, text +0x01142c.
extern "C" __value_in_regs Words kawaigari_components_0115ac_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[1] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115b0, text +0x011430.
extern "C" void kawaigari_components_0115b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[60];
    write_3(v0, v1, v2);
}

// File 0x0115bc, text +0x01143c.
extern "C" __value_in_regs Words kawaigari_components_0115bc_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[2] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0115c0, text +0x011440.
extern "C" void kawaigari_components_0115c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v1 = ptr[59];
    write_2(v0, v1);
}

// File 0x0115c8, text +0x011448.
extern "C" void kawaigari_components_0115c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[59] = v1;
}

// File 0x0115d0, text +0x011450.
extern "C" void kawaigari_components_0115d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[193];
    write_3(v0, v1, v2);
}

// File 0x01178c, text +0x01160c.
extern "C" void kawaigari_components_01178c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    update_components();
    ptr[0] = v0;
}

// File 0x011818, text +0x011698.
extern "C" void kawaigari_components_011818_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[1] = v2;
}

// File 0x011830, text +0x0116b0.
extern "C" void kawaigari_components_011830_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v1;
}

// File 0x011b28, text +0x0119a8.
extern "C" void kawaigari_components_011b28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[55] = v2;
}

// File 0x011b40, text +0x0119c0.
extern "C" void kawaigari_components_011b40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[56];
    write_3(v0, v1, v2);
}

// File 0x013e48, text +0x013cc8.
extern "C" void kawaigari_components_016f30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[1] = v1;
}

// File 0x014890, text +0x014710.
extern "C" void kawaigari_components_014890_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[48] = v3;
}

// File 0x014898, text +0x014718.
extern "C" void kawaigari_components_014898_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[49] = v2;
}

// File 0x01494c, text +0x0147cc.
extern "C" void kawaigari_components_01494c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[45];
    write_3(v0, v1, v2);
}

// File 0x014950, text +0x0147d0.
extern "C" void kawaigari_components_014950_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[44];
    write_1(v0);
}

// File 0x014a70, text +0x0148f0.
extern "C" void kawaigari_components_014a70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v7 = ptr[9];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x014ac0, text +0x014940.
extern "C" void kawaigari_components_014ac0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v7 = ptr[12];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x014ac8, text +0x014948.
extern "C" void kawaigari_components_014ac8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v7 = ptr[13];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x014ad0, text +0x014950.
extern "C" void kawaigari_components_014ad0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v5 = ptr[14];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x014ad8, text +0x014958.
extern "C" void kawaigari_components_014ad8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v5 = ptr[15];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x014f10, text +0x014d90.
extern "C" void kawaigari_components_014f10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[106];
    fill_components(ptr);
    float v0 = ptr[105];
    write_1(v0);
}

// File 0x014f1c, text +0x014d9c.
extern "C" void kawaigari_components_014f1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float ptr[107];
    fill_components(ptr);
    float v1 = ptr[106];
    write_2(v0, v1);
}

// File 0x014f24, text +0x014da4.
extern "C" void kawaigari_components_014f24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[79];
    ptr[78] = v1;
}

// File 0x015514, text +0x015394.
extern "C" void kawaigari_components_015514_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[196];
    write_3(v0, v1, v2);
}

// File 0x01561c, text +0x01549c.
extern "C" void kawaigari_components_01561c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v7 = ptr[6];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x01563c, text +0x0154bc.
extern "C" void kawaigari_components_01563c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v11 = ptr[7];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x015640, text +0x0154c0.
extern "C" void kawaigari_components_015640_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v12 = ptr[11];
    write_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x015648, text +0x0154c8.
extern "C" void kawaigari_components_015648_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v8 = ptr[0];
    float v9 = ptr[1];
    float v10 = ptr[2];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x015768, text +0x0155e8.
extern "C" void kawaigari_components_015768_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[85];
    ptr[84] = v0;
}

// File 0x015770, text +0x0155f0.
extern "C" void kawaigari_components_015770_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[87];
    ptr[86] = v0;
}

// File 0x015774, text +0x0155f4.
extern "C" void kawaigari_components_015774_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[88];
    ptr[87] = v0;
}

// File 0x015778, text +0x0155f8.
extern "C" void kawaigari_components_015778_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[89];
    ptr[88] = v0;
}

// File 0x0158bc, text +0x01573c.
extern "C" void kawaigari_components_0158bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v6 = ptr[9];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x015d18, text +0x015b98.
extern "C" void kawaigari_components_0025dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[86];
    update_components();
    ptr[85] = v1;
    write_1(v0);
}

// File 0x015dfc, text +0x015c7c.
extern "C" void kawaigari_components_016124_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[79];
    ptr[78] = v0;
}

// File 0x0163bc, text +0x01623c.
extern "C" void kawaigari_components_016510_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[66];
    ptr[65] = v0;
}

// File 0x018a90, text +0x018910.
extern "C" void kawaigari_components_018d14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v0 = ptr[3];
    write_1(v0);
}

// File 0x01932c, text +0x0191ac.
extern "C" void kawaigari_components_01943c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    float v3 = ptr[0];
    write_4(v0, v1, v2, v3);
}

// File 0x019b6c, text +0x0199ec.
extern "C" void kawaigari_components_019b6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[35] = v1;
}

// File 0x019b74, text +0x0199f4.
extern "C" void kawaigari_components_019b74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[37] = v1;
}

// File 0x019fc4, text +0x019e44.
extern "C" void kawaigari_components_019fc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[14] = v0;
}

// File 0x01a5f8, text +0x01a478.
extern "C" void resort_components_011ecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[0] = v3;
}

// File 0x01a7a4, text +0x01a624.
extern "C" void kawaigari_components_01aabc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[196];
    write_2(v0, v1);
}

// File 0x01b258, text +0x01b0d8.
extern "C" void kawaigari_components_01b258_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved11);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
}

// File 0x01d7dc, text +0x01d65c.
extern "C" void kawaigari_components_01d7dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[20];
    write_1(v0);
}

// File 0x01d7e8, text +0x01d668.
extern "C" void kawaigari_components_01d7e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[20] = v0;
}

// File 0x01d7f0, text +0x01d670.
extern "C" void kawaigari_components_01d7f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[21];
    write_1(v0);
}

// File 0x01d7f8, text +0x01d678.
extern "C" void kawaigari_components_01d7f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[21] = v0;
}

// File 0x01e4a0, text +0x01e320.
extern "C" void kawaigari_components_01e4a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[3];
    update_components();
    write_1(v0);
}

// File 0x021ea4, text +0x021d24.
extern "C" void kawaigari_components_021ea4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[9] = v11;
}

// File 0x021ed8, text +0x021d58.
extern "C" void kawaigari_components_021ed8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[6] = v6;
}

// File 0x021f04, text +0x021d84.
extern "C" void kawaigari_components_021f04_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[14] = v4;
}

// File 0x021fd4, text +0x021e54.
extern "C" __value_in_regs Words kawaigari_components_021fd4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[12] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021fe0, text +0x021e60.
extern "C" __value_in_regs Words kawaigari_components_021fe0_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[13] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021fec, text +0x021e6c.
extern "C" __value_in_regs Words kawaigari_components_021fec_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1)
{
    ptr[14] = v1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x021ff8, text +0x021e78.
extern "C" __value_in_regs Words kawaigari_components_021ff8_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[15] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif
