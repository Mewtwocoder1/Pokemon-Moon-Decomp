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

// File 0x00524c, text +0x0050cc.
extern "C" void box_components_00524c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float ptr[2];
    ptr[0] = v7;
    ptr[1] = v8;
    fill_components(ptr);
}

// File 0x005954, text +0x0057d4.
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

// File 0x0064e0, text +0x006360.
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

// File 0x006968, text +0x0067e8.
extern "C" void box_components_006968_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    float v0 = ptr[0];
    float v1 = ptr[1];
    write_2(v0, v1);
}

// File 0x006974, text +0x0067f4.
extern "C" void box_components_006974_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    float v2 = ptr[0];
    float v3 = ptr[1];
    write_4(v0, v1, v2, v3);
}

// File 0x00697c, text +0x0067fc.
extern "C" void box_components_00697c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v0;
    ptr[1] = v1;
}

// File 0x006984, text +0x006804.
extern "C" void box_components_006984_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v2;
    ptr[1] = v3;
}

// File 0x006994, text +0x006814.
extern "C" void box_components_006994_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    write_3(v0, v1, v2);
}

// File 0x00699c, text +0x00681c.
extern "C" void box_components_00699c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    float v3 = ptr[0];
    float v4 = ptr[1];
    float v5 = ptr[2];
    float v6 = ptr[3];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0069a4, text +0x006824.
extern "C" void box_components_0069a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
}

// File 0x0069ac, text +0x00682c.
extern "C" void box_components_0069ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[0] = v3;
    ptr[1] = v4;
    ptr[2] = v5;
    ptr[3] = v6;
}

// File 0x0071a4, text +0x007024.
extern "C" void box_components_0071a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[50] = v0;
}

// File 0x0071a8, text +0x007028.
extern "C" void box_components_0071a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[51] = v0;
}

// File 0x0071ac, text +0x00702c.
extern "C" void box_components_0071ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[52] = v0;
}

// File 0x0077f0, text +0x007670.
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

// File 0x00a988, text +0x00a808.
extern "C" void box_components_00a988_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[0];
    float v2 = ptr[1];
    float v3 = ptr[2];
    float v4 = ptr[3];
    float v5 = ptr[4];
    float v6 = ptr[5];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x00a994, text +0x00a814.
extern "C" void box_components_00a994_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
    ptr[3] = v4;
    ptr[4] = v5;
    ptr[5] = v6;
}

// File 0x00abcc, text +0x00aa4c.
extern "C" void box_components_00abcc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v3 = ptr[16];
    write_4(v0, v1, v2, v3);
}

// File 0x010678, text +0x0104f8.
extern "C" void box_components_010968_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[15] = v0;
}

// File 0x01067c, text +0x0104fc.
extern "C" void box_components_01096c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[16] = v0;
}

// File 0x010680, text +0x010500.
extern "C" void box_components_010970_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[17] = v0;
}

// File 0x010bbc, text +0x010a3c.
extern "C" void box_components_010bbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[21];
    fill_components(ptr);
    float v0 = ptr[20];
    update_components();
    write_1(v0);
}

// File 0x012060, text +0x011ee0.
extern "C" void box_components_012060_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[16] = v0;
}

// File 0x012064, text +0x011ee4.
extern "C" void box_components_012064_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[17] = v0;
}

// File 0x01420c, text +0x01408c.
extern "C" void box_components_01420c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
}

// File 0x0146c4, text +0x014544.
extern "C" void box_components_0146c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[12];
    fill_components(ptr);
    float v0 = ptr[11];
    update_components();
    write_1(v0);
}

// File 0x015480, text +0x015300.
extern "C" void box_components_01b684_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[8] = v2;
}

// File 0x016828, text +0x0166a8.
extern "C" void box_components_016828_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[7] = v3;
}

// File 0x01682c, text +0x0166ac.
extern "C" void box_components_01682c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[4] = v4;
}

// File 0x016d94, text +0x016c14.
extern "C" void box_components_016d94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[44] = v4;
}

// File 0x016da0, text +0x016c20.
extern "C" void box_components_016da0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[20] = v3;
}

// File 0x016da4, text +0x016c24.
extern "C" void box_components_016da4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[21] = v2;
}

// File 0x0188f4, text +0x018774.
extern "C" void box_components_01896c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[44];
    write_1(v0);
}

// File 0x0188f8, text +0x018778.
extern "C" void box_components_0188f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[35];
    write_3(v0, v1, v2);
}

// File 0x0188fc, text +0x01877c.
extern "C" void box_components_0188fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[39];
    write_2(v0, v1);
}

// File 0x018904, text +0x018784.
extern "C" void box_components_018904_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[44] = v0;
}

// File 0x018924, text +0x0187a4.
extern "C" void box_components_018924_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v5 = ptr[27];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x01893c, text +0x0187bc.
extern "C" void box_components_01893c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[26];
    write_3(v0, v1, v2);
}

// File 0x018940, text +0x0187c0.
extern "C" void box_components_018940_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v4 = ptr[28];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x018950, text +0x0187d0.
extern "C" void box_components_018950_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[7] = v2;
}

// File 0x018a3c, text +0x0188bc.
extern "C" void box_components_018a3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[18];
    write_1(v0);
}

// File 0x018a40, text +0x0188c0.
extern "C" void box_components_018a40_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[18];
    write_2(v0, v1);
}

// File 0x018a4c, text +0x0188cc.
extern "C" void box_components_018a4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[19];
    write_1(v0);
}

// File 0x018a50, text +0x0188d0.
extern "C" void box_components_018a50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[19];
    write_2(v0, v1);
}

// File 0x018a5c, text +0x0188dc.
extern "C" void box_components_018a5c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[20];
    write_1(v0);
}

// File 0x018a60, text +0x0188e0.
extern "C" void box_components_018a60_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[20];
    write_2(v0, v1);
}

// File 0x018a70, text +0x0188f0.
extern "C" void box_components_018a70_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[21];
    write_2(v0, v1);
}

// File 0x018a7c, text +0x0188fc.
extern "C" void box_components_018a7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[22];
    write_1(v0);
}

// File 0x018a80, text +0x018900.
extern "C" void box_components_018a80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[22];
    write_2(v0, v1);
}

// File 0x018a90, text +0x018910.
extern "C" void box_components_018a90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[23];
    write_2(v0, v1);
}

// File 0x018aa0, text +0x018920.
extern "C" void box_components_018aa0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[24];
    write_2(v0, v1);
}

// File 0x018ab0, text +0x018930.
extern "C" void box_components_018ab0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[25];
    write_2(v0, v1);
}

// File 0x018abc, text +0x01893c.
extern "C" void box_components_018abc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[26];
    write_1(v0);
}

// File 0x018ac0, text +0x018940.
extern "C" void box_components_018ac0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[26];
    write_2(v0, v1);
}

// File 0x018ad0, text +0x018950.
extern "C" void box_components_018ad0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[27];
    write_2(v0, v1);
}

// File 0x018adc, text +0x01895c.
extern "C" void box_components_018adc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[28];
    write_1(v0);
}

// File 0x018ae0, text +0x018960.
extern "C" void box_components_018ae0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[28];
    write_2(v0, v1);
}

// File 0x018af0, text +0x018970.
extern "C" void box_components_018af0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    float v1 = ptr[29];
    write_2(v0, v1);
}

// File 0x01b020, text +0x01aea0.
extern "C" void box_components_01b020_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    update_components();
    write_3(v0, v1, v2);
}

// File 0x01d4a0, text +0x01d320.
extern "C" void box_components_01d4a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    float v3 = ptr[7];
    write_4(v0, v1, v2, v3);
}

// File 0x01df24, text +0x01dda4.
extern "C" void box_components_01df24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[20] = v2;
}

// File 0x01e034, text +0x01deb4.
extern "C" void box_components_01e034_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    float v6 = ptr[6];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x01e0c4, text +0x01df44.
extern "C" void box_components_01e0c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[249] = v0;
}

// File 0x01e0d8, text +0x01df58.
extern "C" void box_components_01e0d8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[250] = v1;
}

// File 0x0226e0, text +0x022560.
extern "C" void box_components_0226e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v2 = ptr[3];
    write_3(v0, v1, v2);
}

// File 0x0226fc, text +0x02257c.
extern "C" void box_components_0226fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    ptr[4] = v0;
}

// File 0x023d20, text +0x023ba0.
extern "C" void box_components_023d20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[34] = v0;
}
#endif
