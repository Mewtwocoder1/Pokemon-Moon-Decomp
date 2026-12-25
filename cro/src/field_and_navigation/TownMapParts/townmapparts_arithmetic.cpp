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
extern "C" void submit_values(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0014d8, text +0x001358.
extern "C" void townmapparts_arithmetic_0014d8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 = v3 - v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x001b64, text +0x0019e4.
extern "C" void townmapparts_arithmetic_001b64_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v2 - v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x002e10, text +0x002c90.
extern "C" void finder_arithmetic_0059cc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 -= v2 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x002e8c, text +0x002d0c.
extern "C" void townmapparts_arithmetic_002e8c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v6 = v4 - v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x002eac, text +0x002d2c.
extern "C" void townmapparts_arithmetic_002eac_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v2 - v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0033bc, text +0x00323c.
extern "C" void townmapparts_arithmetic_0033bc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 -= v5 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003454, text +0x0032d4.
extern "C" void townmapparts_arithmetic_003454_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 = v6 - v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}
#endif
