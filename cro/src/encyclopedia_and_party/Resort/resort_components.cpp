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

// File 0x001208, text +0x001088.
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

// File 0x003edc, text +0x003d5c.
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

// File 0x0069b0, text +0x006830.
extern "C" void resort_components_0069b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[93] = v1;
}

// File 0x006e54, text +0x006cd4.
extern "C" void resort_components_0201c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
}

// File 0x00d68c, text +0x00d50c.
extern "C" void resort_components_00d68c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    update_components();
    ptr[12] = v0;
}

// File 0x00d690, text +0x00d510.
extern "C" void resort_components_00d690_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    update_components();
    ptr[13] = v0;
}

// File 0x010160, text +0x00ffe0.
extern "C" void resort_components_010160_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
    ptr[3] = v4;
    ptr[4] = v5;
}

// File 0x011870, text +0x0116f0.
extern "C" void resort_components_011870_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[100];
    write_3(v0, v1, v2);
}

// File 0x011878, text +0x0116f8.
extern "C" void resort_components_011878_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[100] = v0;
}

// File 0x011880, text +0x011700.
extern "C" void resort_components_0118b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[101] = v0;
}

// File 0x011884, text +0x011704.
extern "C" void resort_components_011884_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[102];
    write_1(v0);
}

// File 0x01188c, text +0x01170c.
extern "C" void resort_components_01188c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[102] = v0;
}

// File 0x011ad8, text +0x011958.
extern "C" void resort_components_017cb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[90] = v1;
}

// File 0x011ae0, text +0x011960.
extern "C" void resort_components_017cbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[91] = v2;
}

// File 0x011ae8, text +0x011968.
extern "C" void resort_components_017cc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[93] = v0;
}

// File 0x011b88, text +0x011a08.
extern "C" void resort_components_011b88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[116];
    update_components();
    ptr[115] = v0;
}

// File 0x011ba4, text +0x011a24.
extern "C" void resort_components_011ba4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[2] = v0;
}

// File 0x011ecc, text +0x011d4c.
extern "C" void resort_components_011ecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[0] = v3;
}

// File 0x012508, text +0x012388.
extern "C" void resort_components_012508_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[52];
    ptr[51] = v0;
}

// File 0x013fc0, text +0x013e40.
extern "C" void resort_components_013fc0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    ptr[7] = v7;
}

// File 0x014e08, text +0x014c88.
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

// File 0x016d3c, text +0x016bbc.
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

// File 0x017740, text +0x0175c0.
extern "C" void resort_components_017740_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[85] = v0;
}

// File 0x017748, text +0x0175c8.
extern "C" void resort_components_017748_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[84];
    write_2(v0, v1);
}

// File 0x01774c, text +0x0175cc.
extern "C" void resort_components_01774c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[85];
    write_1(v0);
}

// File 0x017760, text +0x0175e0.
extern "C" void resort_components_017760_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[84] = v1;
}

// File 0x017764, text +0x0175e4.
extern "C" void resort_components_017764_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[85] = v0;
}

// File 0x017780, text +0x017600.
extern "C" void resort_components_0177a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[93];
    write_1(v0);
}

// File 0x01778c, text +0x01760c.
extern "C" void resort_components_0177b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v1 = ptr[92];
    write_2(v0, v1);
}

// File 0x0177d0, text +0x017650.
extern "C" void resort_components_0177d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[84];
    write_1(v0);
}

// File 0x017a7c, text +0x0178fc.
extern "C" void resort_components_019840_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v1 = ptr[0];
    float v2 = ptr[1];
    write_3(v0, v1, v2);
}

// File 0x017c68, text +0x017ae8.
extern "C" void resort_components_017c68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[84] = v3;
}

// File 0x018258, text +0x0180d8.
extern "C" void resort_components_018258_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v2 = ptr[84];
    write_3(v0, v1, v2);
}

// File 0x01825c, text +0x0180dc.
extern "C" void resort_components_01825c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v0 = ptr[85];
    write_1(v0);
}

// File 0x018270, text +0x0180f0.
extern "C" void resort_components_018270_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[84] = v2;
}

// File 0x018274, text +0x0180f4.
extern "C" void resort_components_018274_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[85] = v0;
}

// File 0x018280, text +0x018100.
extern "C" void resort_components_018280_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v3 = ptr[84];
    write_4(v0, v1, v2, v3);
}

// File 0x018284, text +0x018104.
extern "C" void resort_components_018284_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[92];
    write_2(v0, v1);
}

// File 0x018288, text +0x018108.
extern "C" void resort_components_018288_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v0 = ptr[93];
    write_1(v0);
}

// File 0x01828c, text +0x01810c.
extern "C" void resort_components_01828c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v2 = ptr[91];
    write_3(v0, v1, v2);
}

// File 0x0185d8, text +0x018458.
extern "C" void resort_components_01a470_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[93];
    write_1(v0);
}

// File 0x0185e4, text +0x018464.
extern "C" void resort_components_018610_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[92];
    write_2(v0, v1);
}

// File 0x0193b8, text +0x019238.
extern "C" void resort_components_019420_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v0 = ptr[12];
    write_1(v0);
}

// File 0x019534, text +0x0193b4.
extern "C" void resort_components_019534_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[93] = v0;
}

// File 0x01a344, text +0x01a1c4.
extern "C" void resort_components_01a344_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[92] = v1;
}

// File 0x01a3a8, text +0x01a228.
extern "C" void resort_components_01a3a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v4 = ptr[204];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x01a3d4, text +0x01a254.
extern "C" void resort_components_01a3d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[94] = v1;
}

// File 0x01a3e0, text +0x01a260.
extern "C" void resort_components_01a3e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[95] = v0;
}

// File 0x01a3e4, text +0x01a264.
extern "C" void resort_components_01a3e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v2 = ptr[2];
    write_3(v0, v1, v2);
}

// File 0x01a3f0, text +0x01a270.
extern "C" void resort_components_01a3f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[96] = v2;
}

// File 0x01aed0, text +0x01ad50.
extern "C" void resort_components_01aed0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved8);
    float v1 = ptr[89];
    write_2(v0, v1);
}

// File 0x01b554, text +0x01b3d4.
extern "C" void resort_components_01b554_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[7];
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    ptr[6] = v6;
    fill_components(ptr);
}

// File 0x01c360, text +0x01c1e0.
extern "C" void resort_components_01c360_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[200] = v1;
}

// File 0x01c364, text +0x01c1e4.
extern "C" void resort_components_01c364_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[201] = v2;
}

// File 0x01c6e8, text +0x01c568.
extern "C" void resort_components_01c6e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[93] = v1;
}

// File 0x01c6f0, text +0x01c570.
extern "C" void resort_components_01c6f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[89] = v0;
}

// File 0x01fba0, text +0x01fa20.
extern "C" void resort_components_01fba0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[0] = v1;
    ptr[1] = v2;
}

// File 0x01fe68, text +0x01fce8.
extern "C" void resort_components_01fe68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[2] = v0;
}
#endif
