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

// File 0x0006d0, text +0x000550.
extern "C" void townmapparts_components_0006d0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    float v2 = ptr[80];
    write_3(v0, v1, v2);
}

// File 0x000c40, text +0x000ac0.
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

// File 0x000c4c, text +0x000acc.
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

// File 0x000e34, text +0x000cb4.
extern "C" void sequenceplayer_components_001d80_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[243] = v0;
}

// File 0x000e3c, text +0x000cbc.
extern "C" void sequenceplayer_components_018274_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[244] = v0;
}

// File 0x000f00, text +0x000d80.
extern "C" void townmapparts_components_000f00_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[12] = v2;
}

// File 0x00160c, text +0x00148c.
extern "C" void townmapparts_components_00160c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[74];
    write_2(v0, v1);
}

// File 0x001610, text +0x001490.
extern "C" void townmapparts_components_001610_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[70];
    write_1(v0);
}

// File 0x0016bc, text +0x00153c.
extern "C" void townmapparts_components_0016bc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v1 = ptr[75];
    write_2(v0, v1);
}

// File 0x0016c0, text +0x001540.
extern "C" void townmapparts_components_0016c0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    float v0 = ptr[71];
    write_1(v0);
}

// File 0x001814, text +0x001694.
extern "C" void townmapparts_components_001814_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved5);
    ptr[80] = v2;
}

// File 0x001bc0, text +0x001a40.
extern "C" void townmapparts_components_001c20_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved7);
    ptr[0] = v0;
}

// File 0x001ee8, text +0x001d68.
extern "C" void townmapparts_components_001ee8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[67];
    write_2(v0, v1);
}

// File 0x001efc, text +0x001d7c.
extern "C" void townmapparts_components_001efc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[68];
    write_2(v0, v1);
}

// File 0x002258, text +0x0020d8.
extern "C" void townmapparts_components_002444_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(arg0);
    ptr[84] = v0;
}

// File 0x002e7c, text +0x002cfc.
extern "C" void townmapparts_components_002e7c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[69];
    write_1(v0);
}

// File 0x002e94, text +0x002d14.
extern "C" void townmapparts_components_002fac_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[71] = v0;
}

// File 0x002eb4, text +0x002d34.
extern "C" void townmapparts_components_002fb0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[75] = v1;
}

// File 0x002eb8, text +0x002d38.
extern "C" void townmapparts_components_002eb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[72] = v7;
}

// File 0x002ec0, text +0x002d40.
extern "C" void townmapparts_components_002fb8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[76] = v5;
}

// File 0x002ec4, text +0x002d44.
extern "C" void townmapparts_components_002ec4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[73] = v4;
}

// File 0x002ec8, text +0x002d48.
extern "C" void townmapparts_components_002ec8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[77] = v2;
}

// File 0x002ecc, text +0x002d4c.
extern "C" void townmapparts_components_002ecc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[74] = v6;
}

// File 0x002ed0, text +0x002d50.
extern "C" void townmapparts_components_002ed0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[78] = v8;
}

// File 0x002ee8, text +0x002d68.
extern "C" void townmapparts_components_002ee8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[66] = v1;
}

// File 0x002f28, text +0x002da8.
extern "C" void townmapparts_components_002f28_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v1 = ptr[65];
    write_2(v0, v1);
}

// File 0x002f2c, text +0x002dac.
extern "C" void townmapparts_components_002f2c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    float v0 = ptr[66];
    write_1(v0);
}

// File 0x002fb4, text +0x002e34.
extern "C" void townmapparts_components_002fb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[72] = v4;
}

// File 0x002fbc, text +0x002e3c.
extern "C" void townmapparts_components_002fbc_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[73] = v6;
}

// File 0x002fc4, text +0x002e44.
extern "C" void townmapparts_components_002fc4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[77] = v7;
}

// File 0x002fc8, text +0x002e48.
extern "C" void townmapparts_components_002fc8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[74] = v8;
}

// File 0x002fd0, text +0x002e50.
extern "C" void townmapparts_components_002fd0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[78] = v9;
}

// File 0x003150, text +0x002fd0.
extern "C" void joinfesta_components_00a5b0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    update_components();
    ptr[66] = v7;
    write_7(v0, v1, v2, v3, v4, v5, v6);
}

// File 0x0043e0, text +0x004260.
extern "C" void townmapparts_components_0043e0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[67] = v0;
}

// File 0x0043e8, text +0x004268.
extern "C" void townmapparts_components_0043e8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[69] = v0;
}

// File 0x0043ec, text +0x00426c.
extern "C" void townmapparts_components_0043ec_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[70] = v0;
}

// File 0x0043f8, text +0x004278.
extern "C" void townmapparts_components_0043f8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float v0)
{
    float *ptr = reinterpret_cast<float *>(saved4);
    ptr[80] = v0;
}
#endif
