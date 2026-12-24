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

// File 0x000ac4, text +0x000944.
extern "C" void gts_components_01370c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[9];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x000af4, text +0x000974.
extern "C" void status_components_000af4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[10] = v3;
}

// File 0x000b3c, text +0x0009bc.
extern "C" void status_components_000b3c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[13] = v2;
}

// File 0x0024b0, text +0x002330.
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

// File 0x0037ac, text +0x00362c.
extern "C" void status_components_0037ac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[8] = v3;
}

// File 0x003bfc, text +0x003a7c.
extern "C" void status_components_003bfc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v5 = ptr[100];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x003c24, text +0x003aa4.
extern "C" void mysterygift_components_007bf8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[103] = v0;
}

// File 0x003c28, text +0x003aa8.
extern "C" void status_components_003c28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[104] = v2;
}

// File 0x003c2c, text +0x003aac.
extern "C" void status_components_003c2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[105] = v1;
}

// File 0x003de0, text +0x003c60.
extern "C" void status_components_003de0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v2 = ptr[102];
    write_3(v0, v1, v2);
}

// File 0x003de4, text +0x003c64.
extern "C" void status_components_003de4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v1 = ptr[105];
    write_2(v0, v1);
}

// File 0x003de8, text +0x003c68.
extern "C" void status_components_003de8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v0 = ptr[101];
    write_1(v0);
}

// File 0x003dec, text +0x003c6c.
extern "C" void status_components_003dec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    float v3 = ptr[104];
    write_4(v0, v1, v2, v3);
}

// File 0x00459c, text +0x00441c.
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

// File 0x004ffc, text +0x004e7c.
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

// File 0x008910, text +0x008790.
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

// File 0x009dd8, text +0x009c58.
extern "C" void status_components_009dd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[233] = v0;
}
#endif
