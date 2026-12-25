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

// File 0x002ba0, text +0x002a20.
extern "C" void object_components_002ba0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[53];
    update_components();
    ptr[52] = v0;
}

// File 0x002ba8, text +0x002a28.
extern "C" void object_components_002ba8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[55];
    update_components();
    ptr[54] = v0;
}

// File 0x002bb4, text +0x002a34.
extern "C" void kawaigari_components_002550_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[83];
    update_components();
    ptr[82] = v0;
}

// File 0x0033c0, text +0x003240.
extern "C" void object_components_003450_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[0] = v2;
}

// File 0x0033c8, text +0x003248.
extern "C" void object_components_0033c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[2] = v3;
}

// File 0x0033cc, text +0x00324c.
extern "C" void object_components_0033cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[3] = v0;
}

// File 0x003454, text +0x0032d4.
extern "C" void object_components_003454_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    ptr[3] = v3;
}

// File 0x0043dc, text +0x00425c.
extern "C" void object_components_0043dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float ptr[57];
    fill_components(ptr);
    float v3 = ptr[56];
    write_4(v0, v1, v2, v3);
}

// File 0x0046b0, text +0x004530.
extern "C" void object_components_0046b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[2] = v8;
}

// File 0x0046b8, text +0x004538.
extern "C" void object_components_0046b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[5] = v5;
}

// File 0x0046bc, text +0x00453c.
extern "C" void object_components_0046bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[6] = v7;
}

// File 0x0046c0, text +0x004540.
extern "C" void object_components_006c24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[8] = v10;
}

// File 0x0046c8, text +0x004548.
extern "C" void object_components_0046c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[10] = v4;
}

// File 0x004724, text +0x0045a4.
extern "C" void object_components_00870c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[1] = v0;
}

// File 0x0047a4, text +0x004624.
extern "C" void resort_components_01fe68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[2] = v0;
}

// File 0x004808, text +0x004688.
extern "C" void object_components_004808_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[108] = v0;
}

// File 0x004814, text +0x004694.
extern "C" void object_components_004814_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[112] = v0;
}

// File 0x004820, text +0x0046a0.
extern "C" void object_components_004820_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[105] = v0;
}

// File 0x004838, text +0x0046b8.
extern "C" void object_components_004838_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[113] = v0;
}

// File 0x004844, text +0x0046c4.
extern "C" void object_components_004844_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[106] = v0;
}

// File 0x00485c, text +0x0046dc.
extern "C" void object_components_00485c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[114] = v0;
}

// File 0x00489c, text +0x00471c.
extern "C" void object_components_00489c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[131];
    write_1(v0);
}

// File 0x005504, text +0x005384.
extern "C" void object_components_005504_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[79] = v0;
}

// File 0x005608, text +0x005488.
extern "C" void kisekae_components_0027b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00578c, text +0x00560c.
extern "C" void object_components_00578c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[7];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x005794, text +0x005614.
extern "C" void object_components_005794_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v6 = ptr[9];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x005920, text +0x0057a0.
extern "C" void object_components_005920_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v2 = ptr[71];
    write_3(v0, v1, v2);
}

// File 0x00595c, text +0x0057dc.
extern "C" void object_components_00595c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[10] = v7;
}

// File 0x0059c0, text +0x005840.
extern "C" void object_components_0059c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[11];
    write_2(v0, v1);
}

// File 0x005bfc, text +0x005a7c.
extern "C" void object_components_005bfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[139];
    update_components();
    write_1(v0);
}

// File 0x005d60, text +0x005be0.
extern "C" void object_components_005d60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[143];
    write_1(v0);
}

// File 0x005d64, text +0x005be4.
extern "C" void object_components_005d64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[10];
    write_2(v0, v1);
}

// File 0x005e50, text +0x005cd0.
extern "C" void object_components_005e50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[78];
    update_components();
    write_1(v0);
}

// File 0x005e54, text +0x005cd4.
extern "C" void object_components_005e54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[81];
    write_1(v0);
}

// File 0x005ea4, text +0x005d24.
extern "C" void object_components_005ea4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[79];
    update_components();
    write_1(v0);
}

// File 0x005ea8, text +0x005d28.
extern "C" void object_components_005ea8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[82];
    write_1(v0);
}

// File 0x005edc, text +0x005d5c.
extern "C" void object_components_005edc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[83];
    write_1(v0);
}

// File 0x005f10, text +0x005d90.
extern "C" void object_components_005f10_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[75];
    write_1(v0);
}

// File 0x005f44, text +0x005dc4.
extern "C" void object_components_005f44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[76];
    write_1(v0);
}

// File 0x005f78, text +0x005df8.
extern "C" void object_components_005f78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[77];
    write_1(v0);
}

// File 0x005fdc, text +0x005e5c.
extern "C" void object_components_005fdc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[15] = v1;
}

// File 0x005fe4, text +0x005e64.
extern "C" void object_components_005fe4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[17] = v2;
}

// File 0x00609c, text +0x005f1c.
extern "C" void object_components_00609c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[56];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x0060a0, text +0x005f20.
extern "C" void object_components_0060a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v3 = ptr[57];
    write_4(v0, v1, v2, v3);
}

// File 0x0060a4, text +0x005f24.
extern "C" void object_components_0060a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[58];
    write_1(v0);
}

// File 0x00619c, text +0x00601c.
extern "C" void object_components_00619c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[56];
    write_2(v0, v1);
}

// File 0x0061b0, text +0x006030.
extern "C" void object_components_0061b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[57];
    write_3(v0, v1, v2);
}

// File 0x0061c4, text +0x006044.
extern "C" void object_components_0061c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[58];
    write_3(v0, v1, v2);
}

// File 0x0061e8, text +0x006068.
extern "C" void object_components_0061e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v4 = ptr[57];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x0061ec, text +0x00606c.
extern "C" void object_components_0061ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v3 = ptr[58];
    write_4(v0, v1, v2, v3);
}

// File 0x0065e4, text +0x006464.
extern "C" void sequenceplayer_components_00d618_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v1 = ptr[3];
    write_2(v0, v1);
}

// File 0x006ba4, text +0x006a24.
extern "C" void joinfesta_components_00dd18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[0];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x006bc4, text +0x006a44.
extern "C" void object_components_006bc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v9 = ptr[0];
    float v10 = ptr[1];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x006c40, text +0x006ac0.
extern "C" void box_components_01682c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[4] = v4;
}

// File 0x006c44, text +0x006ac4.
extern "C" void object_components_006c44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[9] = v5;
}

// File 0x006c48, text +0x006ac8.
extern "C" void object_components_006c48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[10] = v3;
}

// File 0x006c60, text +0x006ae0.
extern "C" void kawaigari_components_021ed8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[6] = v6;
}

// File 0x006c68, text +0x006ae8.
extern "C" void object_components_006c68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[5] = v9;
}

// File 0x006ecc, text +0x006d4c.
extern "C" __value_in_regs Words kawaigari_components_0039b4_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0)
{
    ptr[2] = v0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0070ec, text +0x006f6c.
extern "C" void object_components_0070ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[13] = v0;
}

// File 0x0070f0, text +0x006f70.
extern "C" void object_components_0070f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[14] = v0;
}

// File 0x007200, text +0x007080.
extern "C" void object_components_007200_0(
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
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x00720c, text +0x00708c.
extern "C" void object_components_00720c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
}

// File 0x0073f8, text +0x007278.
extern "C" void object_components_0073f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[57];
    write_1(v0);
}

// File 0x007400, text +0x007280.
extern "C" void kawaigari_components_00454c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[57] = v0;
}

// File 0x007460, text +0x0072e0.
extern "C" void box_components_0077f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x007464, text +0x0072e4.
extern "C" void object_components_007464_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
}

// File 0x007b54, text +0x0079d4.
extern "C" void object_components_007b54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[1] = v0;
}

// File 0x007b60, text +0x0079e0.
extern "C" void object_components_007b60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[4] = v0;
}

// File 0x007b64, text +0x0079e4.
extern "C" void object_components_007b64_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[5] = v0;
}

// File 0x007b68, text +0x0079e8.
extern "C" void object_components_007b68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[6] = v0;
}

// File 0x007b6c, text +0x0079ec.
extern "C" void object_components_007b6c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[7] = v0;
}

// File 0x007b70, text +0x0079f0.
extern "C" void object_components_007b70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[8] = v0;
}

// File 0x007b74, text +0x0079f4.
extern "C" void object_components_007b74_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[9] = v0;
}

// File 0x007b78, text +0x0079f8.
extern "C" void object_components_007b78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[10] = v0;
}

// File 0x007b7c, text +0x0079fc.
extern "C" void object_components_007b7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[11] = v0;
}

// File 0x007b80, text +0x007a00.
extern "C" void object_components_007b80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[12] = v0;
}

// File 0x007b84, text +0x007a04.
extern "C" void object_components_007b84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[13] = v0;
}

// File 0x007b88, text +0x007a08.
extern "C" void object_components_007b88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[14] = v0;
}

// File 0x007b8c, text +0x007a0c.
extern "C" void object_components_007b8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[15] = v0;
}

// File 0x007b90, text +0x007a10.
extern "C" void object_components_007b90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[16] = v0;
}

// File 0x007b94, text +0x007a14.
extern "C" void object_components_007b94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[17] = v0;
}

// File 0x007b9c, text +0x007a1c.
extern "C" void object_components_007b9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[18] = v0;
}

// File 0x008670, text +0x0084f0.
extern "C" void kawaigari_components_00f1cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[38] = v0;
}

// File 0x008680, text +0x008500.
extern "C" void object_components_008680_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[42] = v0;
}

// File 0x008684, text +0x008504.
extern "C" void gts_components_00ea28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[43] = v0;
}

// File 0x00868c, text +0x00850c.
extern "C" void object_components_00868c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[45] = v0;
}

// File 0x0086cc, text +0x00854c.
extern "C" void kisekae_components_0097a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[42] = v0;
}

// File 0x0086d0, text +0x008550.
extern "C" void object_components_0086d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[43] = v0;
}

// File 0x0086d4, text +0x008554.
extern "C" void object_components_0086d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[44] = v0;
}

// File 0x00aa48, text +0x00a8c8.
extern "C" void object_components_00aa48_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[10] = v0;
}

// File 0x00afac, text +0x00ae2c.
extern "C" void object_components_00afac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float ptr[25];
    fill_components(ptr);
    float v5 = ptr[24];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00afb4, text +0x00ae34.
extern "C" void object_components_00afb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[33];
    fill_components(ptr);
    float v7 = ptr[32];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x00afc8, text +0x00ae48.
extern "C" void object_components_00afc8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float ptr[27];
    fill_components(ptr);
    float v11 = ptr[26];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}
#endif
