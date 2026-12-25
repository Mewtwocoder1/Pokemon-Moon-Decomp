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

// File 0x001d78, text +0x001bf8.
extern "C" void sequenceplayer_components_001d78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[241] = v0;
}

// File 0x001d7c, text +0x001bfc.
extern "C" void sequenceplayer_components_001d7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[242] = v0;
}

// File 0x001d80, text +0x001c00.
extern "C" void sequenceplayer_components_001d80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[243] = v0;
}

// File 0x001d88, text +0x001c08.
extern "C" void sequenceplayer_components_018274_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[244] = v0;
}

// File 0x0027d8, text +0x002658.
extern "C" void kawaigari_components_00b6a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[40] = v0;
}

// File 0x0027e0, text +0x002660.
extern "C" void sequenceplayer_components_0027e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[42] = v0;
}

// File 0x003d14, text +0x003b94.
extern "C" void sequenceplayer_components_003d14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[10];
    fill_components(ptr);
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
    update_components();
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x00426c, text +0x0040ec.
extern "C" void kawaigari_components_014660_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    write_3(v0, v1, v2);
}

// File 0x006660, text +0x0064e0.
extern "C" void sequenceplayer_components_006660_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[238] = v0;
}

// File 0x006664, text +0x0064e4.
extern "C" void sequenceplayer_components_006664_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[239] = v0;
}

// File 0x006668, text +0x0064e8.
extern "C" void sequenceplayer_components_006668_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[240] = v0;
}

// File 0x00666c, text +0x0064ec.
extern "C" void sequenceplayer_components_00666c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[241] = v0;
}

// File 0x006670, text +0x0064f0.
extern "C" void sequenceplayer_components_006670_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[242] = v0;
}

// File 0x006674, text +0x0064f4.
extern "C" void sequenceplayer_components_006674_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[243] = v0;
}

// File 0x0069a4, text +0x006824.
extern "C" void sequenceplayer_components_0069a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[188] = v0;
}

// File 0x0069a8, text +0x006828.
extern "C" void sequenceplayer_components_0069a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[190] = v0;
}

// File 0x0069d4, text +0x006854.
extern "C" void sequenceplayer_components_0069d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[189] = v0;
}

// File 0x0069d8, text +0x006858.
extern "C" void sequenceplayer_components_0069d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[191] = v0;
}

// File 0x0083b0, text +0x008230.
extern "C" void sequenceplayer_components_0083b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[1] = v9;
}

// File 0x008dc8, text +0x008c48.
extern "C" void kawaigari_components_00f1cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[38] = v0;
}

// File 0x008f08, text +0x008d88.
extern "C" void sequenceplayer_components_008f08_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[58];
    update_components();
    ptr[57] = v0;
}

// File 0x008f0c, text +0x008d8c.
extern "C" void sequenceplayer_components_008f0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[59];
    update_components();
    ptr[58] = v0;
}

// File 0x008f10, text +0x008d90.
extern "C" void kawaigari_components_019c1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    volatile float ptr[60];
    update_components();
    ptr[59] = v3;
    write_3(v0, v1, v2);
}

// File 0x008f14, text +0x008d94.
extern "C" void sequenceplayer_components_008f14_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[61];
    update_components();
    ptr[60] = v0;
}

// File 0x008f18, text +0x008d98.
extern "C" void sequenceplayer_components_008f18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[62];
    update_components();
    ptr[61] = v0;
}

// File 0x008f1c, text +0x008d9c.
extern "C" void sequenceplayer_components_008f1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[63];
    ptr[62] = v0;
}

// File 0x008f20, text +0x008da0.
extern "C" void sequenceplayer_components_008f20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[64];
    update_components();
    ptr[63] = v0;
}

// File 0x008f28, text +0x008da8.
extern "C" void sequenceplayer_components_008f28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[66];
    update_components();
    ptr[65] = v0;
}

// File 0x009a2c, text +0x0098ac.
extern "C" void sequenceplayer_components_009a2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float ptr[50];
    fill_components(ptr);
    float v2 = ptr[49];
    write_3(v0, v1, v2);
}

// File 0x00d618, text +0x00d498.
extern "C" void sequenceplayer_components_00d618_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v1 = ptr[3];
    write_2(v0, v1);
}

// File 0x00e240, text +0x00e0c0.
extern "C" void kawaigari_components_00efbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[14] = v3;
}

// File 0x00ef44, text +0x00edc4.
extern "C" void sequenceplayer_components_00ef44_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[238];
    write_3(v0, v1, v2);
}

// File 0x00ef48, text +0x00edc8.
extern "C" void sequenceplayer_components_00ef80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[241];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00ef4c, text +0x00edcc.
extern "C" void sequenceplayer_components_00ef90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v3 = ptr[243];
    write_4(v0, v1, v2, v3);
}

// File 0x00ef50, text +0x00edd0.
extern "C" void sequenceplayer_components_00ef88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v4 = ptr[242];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x00ef7c, text +0x00edfc.
extern "C" void sequenceplayer_components_017920_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[235];
    write_2(v0, v1);
}

// File 0x00ef84, text +0x00ee04.
extern "C" void sequenceplayer_components_00ef84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[236];
    write_1(v0);
}

// File 0x00ef8c, text +0x00ee0c.
extern "C" void sequenceplayer_components_00ef8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[237];
    write_3(v0, v1, v2);
}

// File 0x00f390, text +0x00f210.
extern "C" void sequenceplayer_components_00f390_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    float v0 = ptr[0];
    write_1(v0);
}

// File 0x00f47c, text +0x00f2fc.
extern "C" void sequenceplayer_components_00f47c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    volatile float ptr[20];
    ptr[19] = v9;
}

// File 0x00f490, text +0x00f310.
extern "C" void sequenceplayer_components_00f490_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    volatile float ptr[21];
    ptr[20] = v9;
}

// File 0x00f55c, text +0x00f3dc.
extern "C" void sequenceplayer_components_00f55c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float ptr[33];
    fill_components(ptr);
    float v4 = ptr[32];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x00f598, text +0x00f418.
extern "C" void sequenceplayer_components_00f598_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    volatile float ptr[27];
    ptr[26] = v11;
}

// File 0x00f5c4, text +0x00f444.
extern "C" void sequenceplayer_components_00f5c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    volatile float ptr[28];
    ptr[27] = v3;
}

// File 0x00f5e8, text +0x00f468.
extern "C" void sequenceplayer_components_00f5e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    volatile float ptr[31];
    ptr[30] = v6;
}

// File 0x00f738, text +0x00f5b8.
extern "C" void sequenceplayer_components_00f760_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[190];
    write_2(v0, v1);
}

// File 0x00f784, text +0x00f604.
extern "C" void sequenceplayer_components_00f784_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[190];
    write_1(v0);
}

// File 0x00fea8, text +0x00fd28.
extern "C" __value_in_regs Words box_components_018924_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[27];
    write_6(v0, v1, v2, v3, v4, v5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x012ef8, text +0x012d78.
extern "C" void sequenceplayer_components_012ef8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[70] = v0;
}

// File 0x0130c4, text +0x012f44.
extern "C" void sequenceplayer_components_01312c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[74] = v0;
}

// File 0x0130cc, text +0x012f4c.
extern "C" void sequenceplayer_components_013134_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[75] = v1;
}

// File 0x013194, text +0x013014.
extern "C" void sequenceplayer_components_013194_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[74] = v0;
}

// File 0x01319c, text +0x01301c.
extern "C" void sequenceplayer_components_01319c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[75] = v1;
}

// File 0x0150f4, text +0x014f74.
extern "C" void sequenceplayer_components_017930_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[236];
    write_2(v0, v1);
}

// File 0x015104, text +0x014f84.
extern "C" void sequenceplayer_components_017940_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[237];
    write_2(v0, v1);
}

// File 0x015114, text +0x014f94.
extern "C" void sequenceplayer_components_016bd4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[238];
    write_2(v0, v1);
}

// File 0x015124, text +0x014fa4.
extern "C" void sequenceplayer_components_016be4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[239];
    write_2(v0, v1);
}

// File 0x015134, text +0x014fb4.
extern "C" void sequenceplayer_components_016bf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[240];
    write_2(v0, v1);
}
#endif
