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

// File 0x0022a0, text +0x002120.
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

// File 0x00278c, text +0x00260c.
extern "C" void finder_components_00278c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v3 = ptr[0];
    float v4 = ptr[1];
    float v5 = ptr[2];
    float v6 = ptr[3];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x00279c, text +0x00261c.
extern "C" void finder_components_00279c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[0] = v3;
    ptr[1] = v4;
    ptr[2] = v5;
    ptr[3] = v6;
}

// File 0x002cdc, text +0x002b5c.
extern "C" void finder_components_002cdc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    float v3 = ptr[18];
    write_4(v0, v1, v2, v3);
}

// File 0x003e4c, text +0x003ccc.
extern "C" void finder_components_003e4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[17];
    write_3(v0, v1, v2);
}

// File 0x003e54, text +0x003cd4.
extern "C" void finder_components_003e54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v3 = ptr[20];
    write_4(v0, v1, v2, v3);
}

// File 0x003eec, text +0x003d6c.
extern "C" void finder_components_003eec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    volatile float ptr[2];
    ptr[0] = v7;
}

// File 0x003f4c, text +0x003dcc.
extern "C" void finder_components_003f4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[57];
    ptr[56] = v0;
}

// File 0x003f50, text +0x003dd0.
extern "C" void finder_components_003f50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    volatile float ptr[58];
    ptr[57] = v3;
}

// File 0x003f60, text +0x003de0.
extern "C" void kawaigari_components_003e9c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[34] = v0;
}

// File 0x004078, text +0x003ef8.
extern "C" void finder_components_004078_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[58];
    fill_components(ptr);
    float v0 = ptr[57];
    write_1(v0);
}

// File 0x0040c0, text +0x003f40.
extern "C" void finder_components_0040c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[21];
    write_1(v0);
}

// File 0x0040e0, text +0x003f60.
extern "C" void battlevideoplayer_components_005d1c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[38] = v0;
}

// File 0x0040e4, text +0x003f64.
extern "C" void finder_components_0040e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[24];
    write_1(v0);
}

// File 0x0040ec, text +0x003f6c.
extern "C" void finder_components_0040ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[39] = v0;
}

// File 0x004350, text +0x0041d0.
extern "C" void finder_components_004350_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    ptr[129] = v0;
}

// File 0x004490, text +0x004310.
extern "C" void finder_components_0044fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[24];
    write_1(v0);
}

// File 0x004d24, text +0x004ba4.
extern "C" void finder_components_004d24_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[81];
    fill_components(ptr);
    float v0 = ptr[80];
    update_components();
    write_1(v0);
}

// File 0x004d58, text +0x004bd8.
extern "C" void finder_components_004d58_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[89];
    update_components();
    ptr[88] = v0;
}

// File 0x004dc4, text +0x004c44.
extern "C" void finder_components_004dc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[101];
    update_components();
    ptr[100] = v0;
}

// File 0x004df4, text +0x004c74.
extern "C" void kawaigari_components_002400_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[107];
    update_components();
    ptr[106] = v0;
}

// File 0x004f00, text +0x004d80.
extern "C" void finder_components_004fe4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float ptr[122];
    fill_components(ptr);
    float v3 = ptr[121];
    write_4(v0, v1, v2, v3);
}

// File 0x004f04, text +0x004d84.
extern "C" void finder_components_004f84_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[119];
    fill_components(ptr);
    float v7 = ptr[118];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x004f08, text +0x004d88.
extern "C" void finder_components_005124_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float ptr[126];
    fill_components(ptr);
    float v2 = ptr[125];
    write_3(v0, v1, v2);
}

// File 0x004f0c, text +0x004d8c.
extern "C" void finder_components_004f0c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[123];
    fill_components(ptr);
    float v6 = ptr[122];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x004f10, text +0x004d90.
extern "C" void finder_components_004ff4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float ptr[130];
    fill_components(ptr);
    float v1 = ptr[129];
    write_2(v0, v1);
}

// File 0x004f14, text +0x004d94.
extern "C" void finder_components_004fa0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float ptr[127];
    fill_components(ptr);
    float v5 = ptr[126];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x004f18, text +0x004d98.
extern "C" void finder_components_005108_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[134];
    fill_components(ptr);
    float v0 = ptr[133];
    write_1(v0);
}

// File 0x004f1c, text +0x004d9c.
extern "C" void finder_components_004f8c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float ptr[131];
    fill_components(ptr);
    float v4 = ptr[130];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x004f88, text +0x004e08.
extern "C" void finder_components_004f88_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float ptr[134];
    fill_components(ptr);
    float v2 = ptr[133];
    write_3(v0, v1, v2);
}

// File 0x004f90, text +0x004e10.
extern "C" void finder_components_004f90_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[126];
    fill_components(ptr);
    float v6 = ptr[125];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x004f94, text +0x004e14.
extern "C" void finder_components_004f94_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[123];
    fill_components(ptr);
    float v0 = ptr[122];
    write_1(v0);
}

// File 0x004fb4, text +0x004e34.
extern "C" void finder_components_00501c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    volatile float ptr[73];
    ptr[72] = v3;
}

// File 0x004fe8, text +0x004e68.
extern "C" void finder_components_005084_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[120];
    fill_components(ptr);
    float v7 = ptr[119];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x004ff0, text +0x004e70.
extern "C" void finder_components_00508c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[124];
    fill_components(ptr);
    float v6 = ptr[123];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x004ff8, text +0x004e78.
extern "C" void finder_components_005094_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float ptr[128];
    fill_components(ptr);
    float v5 = ptr[127];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x005000, text +0x004e80.
extern "C" void finder_components_0050a4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float ptr[132];
    fill_components(ptr);
    float v4 = ptr[131];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x005020, text +0x004ea0.
extern "C" void finder_components_005020_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[74];
    ptr[73] = v2;
}

// File 0x005090, text +0x004f10.
extern "C" void finder_components_005110_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float ptr[130];
    fill_components(ptr);
    float v3 = ptr[129];
    write_4(v0, v1, v2, v3);
}

// File 0x0050b0, text +0x004f30.
extern "C" void finder_components_0050b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    volatile float ptr[73];
    ptr[72] = v2;
}

// File 0x0050b4, text +0x004f34.
extern "C" void finder_components_0050b4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    volatile float ptr[74];
    ptr[73] = v1;
}

// File 0x0050b8, text +0x004f38.
extern "C" void finder_components_0050b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    volatile float ptr[75];
    ptr[74] = v3;
}

// File 0x00510c, text +0x004f8c.
extern "C" void finder_components_005178_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float ptr[133];
    fill_components(ptr);
    float v4 = ptr[132];
    write_5(v0, v1, v2, v3, v4);
}

// File 0x005114, text +0x004f94.
extern "C" void finder_components_005180_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float ptr[129];
    fill_components(ptr);
    float v5 = ptr[128];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x005128, text +0x004fa8.
extern "C" void finder_components_005188_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[125];
    fill_components(ptr);
    float v6 = ptr[124];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x005144, text +0x004fc4.
extern "C" void finder_components_005144_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[0] = v1;
    ptr[1] = v2;
    ptr[2] = v3;
}

// File 0x005174, text +0x004ff4.
extern "C" void finder_components_005174_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float ptr[134];
    fill_components(ptr);
    float v1 = ptr[133];
    write_2(v0, v1);
}

// File 0x00517c, text +0x004ffc.
extern "C" void finder_components_00517c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[130];
    fill_components(ptr);
    float v0 = ptr[129];
    write_1(v0);
}

// File 0x005514, text +0x005394.
extern "C" void finder_components_005514_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[86];
    fill_components(ptr);
    float v7 = ptr[85];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x005518, text +0x005398.
extern "C" void finder_components_005518_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float ptr[85];
    fill_components(ptr);
    float v8 = ptr[84];
    write_9(v0, v1, v2, v3, v4, v5, v6, v7, v8);
}

// File 0x00551c, text +0x00539c.
extern "C" void finder_components_00551c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float ptr[83];
    fill_components(ptr);
    float v10 = ptr[82];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x00552c, text +0x0053ac.
extern "C" void finder_components_00552c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float ptr[84];
    fill_components(ptr);
    float v9 = ptr[83];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x00555c, text +0x0053dc.
extern "C" void finder_components_00555c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    volatile float ptr[118];
    ptr[117] = v7;
}

// File 0x0055b0, text +0x005430.
extern "C" void finder_components_0055b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[73];
    fill_components(ptr);
    float v0 = ptr[72];
    update_components();
    write_1(v0);
}

// File 0x0056f4, text +0x005574.
extern "C" void finder_components_0056f4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float ptr[41];
    fill_components(ptr);
    float v0 = ptr[40];
    write_1(v0);
}

// File 0x0056fc, text +0x00557c.
extern "C" void finder_components_0056fc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13)
{
    float ptr[42];
    fill_components(ptr);
    float v14 = ptr[41];
    write_15(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14);
}

// File 0x005704, text +0x005584.
extern "C" void finder_components_005704_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float ptr[43];
    fill_components(ptr);
    float v11 = ptr[42];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x005708, text +0x005588.
extern "C" void finder_components_005708_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14)
{
    float ptr[30];
    fill_components(ptr);
    float v15 = ptr[29];
    write_16(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00570c, text +0x00558c.
extern "C" void finder_components_00570c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12)
{
    float ptr[34];
    fill_components(ptr);
    float v13 = ptr[33];
    write_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x005714, text +0x005594.
extern "C" __value_in_regs Words joinfesta_components_006380_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11)
{
    float *ptr = reinterpret_cast<float *>(&frame);
    float v12 = ptr[12];
    write_13(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005718, text +0x005598.
extern "C" void finder_components_005718_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float ptr[35];
    fill_components(ptr);
    float v10 = ptr[34];
    write_11(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10);
}

// File 0x00571c, text +0x00559c.
extern "C" void finder_components_00571c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float ptr[32];
    fill_components(ptr);
    float v9 = ptr[31];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x005720, text +0x0055a0.
extern "C" void finder_components_005720_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float ptr[36];
    fill_components(ptr);
    float v7 = ptr[35];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x0057a0, text +0x005620.
extern "C" void finder_components_0057a0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[212];
    write_3(v0, v1, v2);
}

// File 0x0057ac, text +0x00562c.
extern "C" void finder_components_0057ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v3 = ptr[213];
    write_4(v0, v1, v2, v3);
}

// File 0x0057b8, text +0x005638.
extern "C" void finder_components_0057b8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[212] = v2;
}

// File 0x0057c0, text +0x005640.
extern "C" void finder_components_0057c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v2 = ptr[216];
    write_3(v0, v1, v2);
}

// File 0x0057cc, text +0x00564c.
extern "C" void finder_components_0057cc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[213] = v3;
}

// File 0x0057d4, text +0x005654.
extern "C" void finder_components_0058e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v3 = ptr[217];
    write_4(v0, v1, v2, v3);
}

// File 0x0057e0, text +0x005660.
extern "C" void finder_components_0057e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[216] = v1;
}

// File 0x0057ec, text +0x00566c.
extern "C" void finder_components_0057ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[217] = v0;
}

// File 0x005860, text +0x0056e0.
extern "C" void finder_components_005860_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    float v7 = ptr[0];
    write_8(v0, v1, v2, v3, v4, v5, v6, v7);
}

// File 0x0058bc, text +0x00573c.
extern "C" void finder_components_0058bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[213];
    write_2(v0, v1);
}

// File 0x006818, text +0x006698.
extern "C" void finder_components_006818_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    ptr[0] = v6;
    ptr[1] = v7;
    ptr[2] = v8;
    ptr[3] = v9;
    ptr[4] = v10;
}

// File 0x006824, text +0x0066a4.
extern "C" void finder_components_006824_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[45] = v2;
}

// File 0x006830, text +0x0066b0.
extern "C" void finder_components_006830_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[48] = v0;
}

// File 0x006834, text +0x0066b4.
extern "C" void finder_components_006834_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg2);
    ptr[52] = v0;
}

// File 0x006904, text +0x006784.
extern "C" void resort_components_011ba4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[2] = v0;
}

// File 0x006938, text +0x0067b8.
extern "C" void finder_components_006938_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13)
{
    float ptr[27];
    fill_components(ptr);
    float v14 = ptr[26];
    write_15(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14);
}

// File 0x00694c, text +0x0067cc.
extern "C" void finder_components_00694c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12)
{
    float ptr[16];
    fill_components(ptr);
    float v13 = ptr[15];
    write_14(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13);
}

// File 0x006950, text +0x0067d0.
extern "C" void finder_components_006950_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10)
{
    float ptr[28];
    fill_components(ptr);
    float v11 = ptr[27];
    write_12(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11);
}

// File 0x006958, text +0x0067d8.
extern "C" void finder_components_006958_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float ptr[29];
    fill_components(ptr);
    float v8 = ptr[28];
    write_9(v0, v1, v2, v3, v4, v5, v6, v7, v8);
}

// File 0x006968, text +0x0067e8.
extern "C" void finder_components_006968_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float ptr[21];
    fill_components(ptr);
    float v9 = ptr[20];
    write_10(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9);
}

// File 0x00696c, text +0x0067ec.
extern "C" void finder_components_00696c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[22];
    fill_components(ptr);
    float v6 = ptr[21];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0082ac, text +0x00812c.
extern "C" void finder_components_0082ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v0 = ptr[206];
    write_1(v0);
}

// File 0x0083a8, text +0x008228.
extern "C" void finder_components_0083a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v3 = ptr[28];
    write_4(v0, v1, v2, v3);
}

// File 0x00890c, text +0x00878c.
extern "C" void finder_components_00890c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[204] = v9;
}

// File 0x00891c, text +0x00879c.
extern "C" void finder_components_00891c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg3);
    ptr[206] = v0;
}

// File 0x008ab0, text +0x008930.
extern "C" void battlevideoplayer_components_0089c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[22] = v0;
}

// File 0x008ab8, text +0x008938.
extern "C" void finder_components_008ab8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[24] = v0;
}

// File 0x008bec, text +0x008a6c.
extern "C" void finder_components_008bec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[204] = v0;
}

// File 0x008bf0, text +0x008a70.
extern "C" void finder_components_008bf0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[206] = v0;
}

// File 0x008bf4, text +0x008a74.
extern "C" void finder_components_008bf4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg1);
    update_components();
    ptr[208] = v0;
}
#endif
