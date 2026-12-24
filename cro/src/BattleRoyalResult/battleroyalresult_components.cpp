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

// File 0x000848, text +0x0006c8.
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

// File 0x000a2c, text +0x0008ac.
extern "C" void battleroyalresult_components_000a2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved9);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    float v6 = ptr[6];
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x001244, text +0x0010c4.
extern "C" void battlevideoplayer_components_0089c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[21] = v0;
}

// File 0x001248, text +0x0010c8.
extern "C" void battlevideoplayer_components_0089c4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[22] = v0;
}

// File 0x00124c, text +0x0010cc.
extern "C" void battlevideoplayer_components_0089c8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[23] = v0;
}

// File 0x001258, text +0x0010d8.
extern "C" void battlevideoplayer_components_0089d4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    update_components();
    ptr[17] = v0;
}
#endif
