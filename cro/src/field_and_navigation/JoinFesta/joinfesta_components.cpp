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

// File 0x0062ac, text +0x00612c.
extern "C" void joinfesta_components_0062ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[0];
    float v3 = ptr[1];
    write_4(v0, v1, v2, v3);
}

// File 0x006374, text +0x0061f4.
extern "C" void joinfesta_components_006374_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    volatile float ptr[20];
    ptr[19] = v5;
}

// File 0x006380, text +0x006200.
extern "C" void joinfesta_components_006380_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float ptr[13];
    fill_components(ptr);
    float v12 = ptr[12];
    write_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
}

// File 0x006384, text +0x006204.
extern "C" void joinfesta_components_006384_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12)
{
    volatile float ptr[2];
    ptr[0] = v12;
}

// File 0x00638c, text +0x00620c.
extern "C" void joinfesta_components_00638c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13)
{
    volatile float ptr[2];
    ptr[1] = v13;
}

// File 0x006394, text +0x006214.
extern "C" void joinfesta_components_006394_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14)
{
    volatile float ptr[3];
    ptr[2] = v14;
}

// File 0x0063a4, text +0x006224.
extern "C" void joinfesta_components_0063a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float ptr[18];
    fill_components(ptr);
    float v10 = ptr[17];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x0063ac, text +0x00622c.
extern "C" void joinfesta_components_0063ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float ptr[19];
    fill_components(ptr);
    float v11 = ptr[18];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x0063b0, text +0x006230.
extern "C" void joinfesta_components_0063b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    volatile float ptr[7];
    ptr[6] = v11;
}

// File 0x0063d4, text +0x006254.
extern "C" void joinfesta_components_0063d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    write_4(v0, v1, v2, v3);
}

// File 0x007f68, text +0x007de8.
extern "C" void joinfesta_components_007f68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[226] = v0;
}

// File 0x008114, text +0x007f94.
extern "C" void joinfesta_components_008114_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[37];
    ptr[36] = v2;
}

// File 0x008154, text +0x007fd4.
extern "C" void joinfesta_components_008588_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[46];
    ptr[45] = v2;
}

// File 0x008170, text +0x007ff0.
extern "C" void joinfesta_components_008170_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[50];
    ptr[49] = v0;
}

// File 0x008188, text +0x008008.
extern "C" void joinfesta_components_008188_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[54];
    ptr[53] = v2;
}

// File 0x008194, text +0x008014.
extern "C" void joinfesta_components_008194_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[55];
    ptr[54] = v1;
}

// File 0x008198, text +0x008018.
extern "C" void joinfesta_components_008198_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[56];
    ptr[55] = v0;
}

// File 0x00819c, text +0x00801c.
extern "C" void joinfesta_components_00819c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[57];
    ptr[56] = v2;
}

// File 0x0081a8, text +0x008028.
extern "C" void joinfesta_components_0085dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[58];
    ptr[57] = v2;
}

// File 0x0081b8, text +0x008038.
extern "C" void joinfesta_components_0085f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[61];
    ptr[60] = v2;
}

// File 0x0081cc, text +0x00804c.
extern "C" void joinfesta_components_008600_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[64];
    ptr[63] = v2;
}

// File 0x0081e4, text +0x008064.
extern "C" void joinfesta_components_0081e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[67];
    ptr[66] = v1;
}

// File 0x0081e8, text +0x008068.
extern "C" void joinfesta_components_0081e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[68];
    ptr[67] = v0;
}

// File 0x0081ec, text +0x00806c.
extern "C" void joinfesta_components_0081ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[69];
    ptr[68] = v2;
}

// File 0x0081f8, text +0x008078.
extern "C" void joinfesta_components_008628_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[70];
    ptr[69] = v1;
}

// File 0x0081fc, text +0x00807c.
extern "C" void joinfesta_components_00862c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[71];
    ptr[70] = v0;
}

// File 0x008200, text +0x008080.
extern "C" void joinfesta_components_008630_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[72];
    ptr[71] = v2;
}

// File 0x00820c, text +0x00808c.
extern "C" void joinfesta_components_00863c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[73];
    ptr[72] = v1;
}

// File 0x008214, text +0x008094.
extern "C" void joinfesta_components_008644_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[75];
    ptr[74] = v2;
}

// File 0x008220, text +0x0080a0.
extern "C" void joinfesta_components_008650_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[76];
    ptr[75] = v1;
}

// File 0x008228, text +0x0080a8.
extern "C" void joinfesta_components_008658_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[78];
    ptr[77] = v2;
}

// File 0x008234, text +0x0080b4.
extern "C" void joinfesta_components_008234_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[79];
    ptr[78] = v2;
}

// File 0x008244, text +0x0080c4.
extern "C" void joinfesta_components_008244_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[82];
    ptr[81] = v2;
}

// File 0x008258, text +0x0080d8.
extern "C" void joinfesta_components_008258_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[85];
    ptr[84] = v2;
}

// File 0x00826c, text +0x0080ec.
extern "C" void joinfesta_components_0086a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[88];
    ptr[87] = v2;
}

// File 0x008284, text +0x008104.
extern "C" void joinfesta_components_0086b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[91];
    ptr[90] = v1;
}

// File 0x008288, text +0x008108.
extern "C" void joinfesta_components_0086b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[92];
    ptr[91] = v0;
}

// File 0x00828c, text +0x00810c.
extern "C" void joinfesta_components_0086bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[93];
    ptr[92] = v2;
}

// File 0x008298, text +0x008118.
extern "C" void joinfesta_components_008298_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[94];
    ptr[93] = v2;
}

// File 0x0085a0, text +0x008420.
extern "C" void joinfesta_components_0085a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[49];
    ptr[48] = v2;
}

// File 0x0085b4, text +0x008434.
extern "C" void joinfesta_components_0085b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[52];
    ptr[51] = v2;
}

// File 0x0085c8, text +0x008448.
extern "C" void joinfesta_components_0085c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[55];
    ptr[54] = v2;
}

// File 0x008664, text +0x0084e4.
extern "C" void kawaigari_components_014f24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[79];
    ptr[78] = v1;
}

// File 0x008668, text +0x0084e8.
extern "C" void joinfesta_components_008668_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[80];
    ptr[79] = v0;
}

// File 0x008680, text +0x008500.
extern "C" void joinfesta_components_008680_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[84];
    ptr[83] = v2;
}

// File 0x00868c, text +0x00850c.
extern "C" void joinfesta_components_00868c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[85];
    ptr[84] = v1;
}

// File 0x008690, text +0x008510.
extern "C" void kawaigari_components_0025dc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[86];
    update_components();
    ptr[85] = v1;
    write_1(v0);
}

// File 0x008694, text +0x008514.
extern "C" void joinfesta_components_008694_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[87];
    ptr[86] = v2;
}

// File 0x0086c8, text +0x008548.
extern "C" void joinfesta_components_0086c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[94];
    ptr[93] = v1;
}

// File 0x0086cc, text +0x00854c.
extern "C" void joinfesta_components_0086cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[95];
    ptr[94] = v0;
}

// File 0x0086d0, text +0x008550.
extern "C" void joinfesta_components_0086d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[96];
    ptr[95] = v2;
}

// File 0x009d30, text +0x009bb0.
extern "C" void joinfesta_components_009d30_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    update_components();
    ptr[0] = v0;
    ptr[1] = v1;
}

// File 0x00a2a0, text +0x00a120.
extern "C" void joinfesta_components_00a2a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[3] = v0;
}

// File 0x00a2a8, text +0x00a128.
extern "C" void joinfesta_components_00a2a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[5] = v1;
}

// File 0x00a2b4, text +0x00a134.
extern "C" void joinfesta_components_00a2b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[6] = v1;
}

// File 0x00a2c8, text +0x00a148.
extern "C" void joinfesta_components_00a2c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[9] = v1;
}

// File 0x00a308, text +0x00a188.
extern "C" void joinfesta_components_00a308_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[18] = v1;
}

// File 0x00a314, text +0x00a194.
extern "C" void joinfesta_components_00a314_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[20] = v0;
}

// File 0x00a49c, text +0x00a31c.
extern "C" void kawaigari_components_00f920_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float ptr[28];
    fill_components(ptr);
    float v1 = ptr[27];
    write_2(v0, v1);
}

// File 0x00a5a8, text +0x00a428.
extern "C" void joinfesta_components_00a5a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[64] = v2;
}

// File 0x00ab34, text +0x00a9b4.
extern "C" void joinfesta_components_00ab34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v2 = ptr[71];
    write_3(v0, v1, v2);
}

// File 0x00cad4, text +0x00c954.
extern "C" void joinfesta_components_00cad4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[1];
    update_components();
    write_1(v0);
}

// File 0x00cb34, text +0x00c9b4.
extern "C" void joinfesta_components_00cb34_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[5];
    update_components();
    write_1(v0);
}

// File 0x00cb4c, text +0x00c9cc.
extern "C" void joinfesta_components_00cb4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[6];
    update_components();
    write_1(v0);
}

// File 0x00d6e0, text +0x00d560.
extern "C" void sequenceplayer_components_012f9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[68] = v2;
    write_2(v0, v1);
}

// File 0x00d6e4, text +0x00d564.
extern "C" void joinfesta_components_00d6e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[69] = v2;
}

// File 0x00dd18, text +0x00db98.
extern "C" void joinfesta_components_00dd18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[0];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00dedc, text +0x00dd5c.
extern "C" void joinfesta_components_00dedc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v2 = ptr[0];
    write_3(v0, v1, v2);
}

// File 0x00dee4, text +0x00dd64.
extern "C" void joinfesta_components_00dee4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v4 = ptr[1];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x00def0, text +0x00dd70.
extern "C" void joinfesta_components_00def0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v5 = ptr[2];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x00e1ac, text +0x00e02c.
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

// File 0x00e31c, text +0x00e19c.
extern "C" void joinfesta_components_00e31c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float ptr[42];
    fill_components(ptr);
    float v2 = ptr[41];
    write_3(v0, v1, v2);
}
#endif
