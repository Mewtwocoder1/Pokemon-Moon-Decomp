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

// File 0x002784, text +0x002604.
extern "C" void capturetutorial_components_002828_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v0 = ptr[0];
    float v1 = ptr[1];
    float v2 = ptr[2];
    float v3 = ptr[3];
    float v4 = ptr[4];
    float v5 = ptr[5];
    write_6(v0, v1, v2, v3, v4, v5);
}

// File 0x002790, text +0x002610.
extern "C" void mysterygift_components_004de0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float ptr[6];
    ptr[0] = v0;
    ptr[1] = v1;
    ptr[2] = v2;
    ptr[3] = v3;
    ptr[4] = v4;
    ptr[5] = v5;
    fill_components(ptr);
}

// File 0x002fd8, text +0x002e58.
extern "C" void capturetutorial_components_002fd8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved10);
    ptr[1] = v2;
}

// File 0x002fdc, text +0x002e5c.
extern "C" void capturetutorial_components_002fdc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved10);
    ptr[2] = v1;
}

// File 0x002fe4, text +0x002e64.
extern "C" void capturetutorial_components_002fe4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved10);
    ptr[5] = v0;
}

// File 0x004958, text +0x0047d8.
extern "C" void capturetutorial_components_004958_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[69];
    update_components();
    ptr[68] = v0;
}

// File 0x004af4, text +0x004974.
extern "C" void capturetutorial_components_004af4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[103];
    update_components();
    ptr[102] = v0;
}

// File 0x004b4c, text +0x0049cc.
extern "C" void capturetutorial_components_004b4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[136];
    update_components();
    ptr[135] = v0;
}

// File 0x004ba0, text +0x004a20.
extern "C" void capturetutorial_components_004ba0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    volatile float ptr[169];
    update_components();
    ptr[168] = v0;
}
#endif
