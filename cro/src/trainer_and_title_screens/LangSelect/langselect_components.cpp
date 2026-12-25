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

// File 0x00277c, text +0x0025fc.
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

// File 0x00278c, text +0x00260c.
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

// File 0x0027e4, text +0x002664.
extern "C" void wazaoshie_components_00419c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[8] = v2;
}

// File 0x002844, text +0x0026c4.
extern "C" __value_in_regs Words langselect_components_002844_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1, float v2)
{
    ptr[7] = v2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002848, text +0x0026c8.
extern "C" __value_in_regs Words langselect_components_002848_1(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *ptr, float v0, float v1, float v2, float v3, float v4)
{
    ptr[8] = v4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e78, text +0x002cf8.
extern "C" void langselect_components_002e78_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[47];
    write_1(v0);
}

// File 0x003010, text +0x002e90.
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
#endif
