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

// File 0x000abc, text +0x00093c.
extern "C" void wazaoshie_components_00419c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[8] = v2;
}

// File 0x000af8, text +0x000978.
extern "C" void dendoudemo_components_0026e4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[69] = v5;
    write_5(v0, v1, v2, v3, v4);
}

// File 0x000afc, text +0x00097c.
extern "C" void dendoudemo_components_0026e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[70] = v5;
    write_5(v0, v1, v2, v3, v4);
}

// File 0x000b00, text +0x000980.
extern "C" void dendoudemo_components_0026ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[71] = v5;
    write_5(v0, v1, v2, v3, v4);
}

// File 0x000b04, text +0x000984.
extern "C" void dendoudemo_components_0026f0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    update_components();
    ptr[72] = v4;
    write_4(v0, v1, v2, v3);
}

// File 0x000b4c, text +0x0009cc.
extern "C" void background_components_000b4c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[69] = v0;
}

// File 0x000b50, text +0x0009d0.
extern "C" void background_components_000b50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[70] = v0;
}

// File 0x000b54, text +0x0009d4.
extern "C" void background_components_000b54_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[71] = v0;
}

// File 0x000b58, text +0x0009d8.
extern "C" void dendoudemo_components_002760_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved6);
    update_components();
    ptr[72] = v4;
    write_4(v0, v1, v2, v3);
}
#endif
