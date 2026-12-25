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

// File 0x0063d8, text +0x006258.
extern "C" void joinfesta_arithmetic_0063d8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 += v12 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063dc, text +0x00625c.
extern "C" void joinfesta_arithmetic_0063dc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v12 = v13 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063e0, text +0x006260.
extern "C" void joinfesta_arithmetic_0063e0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v5 += v9 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063e8, text +0x006268.
extern "C" void joinfesta_arithmetic_0063e8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 = v10 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063f0, text +0x006270.
extern "C" void joinfesta_arithmetic_0063f0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v12 += v14 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063f4, text +0x006274.
extern "C" void joinfesta_arithmetic_0063f4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 += v11 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0063fc, text +0x00627c.
extern "C" void joinfesta_arithmetic_0063fc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v0 + v12;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab40, text +0x00a9c0.
extern "C" void joinfesta_arithmetic_00ab40_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 = v2 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab48, text +0x00a9c8.
extern "C" void joinfesta_arithmetic_00ab48_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 = v2 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab50, text +0x00a9d0.
extern "C" void joinfesta_arithmetic_00ab50_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v2 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab54, text +0x00a9d4.
extern "C" void joinfesta_arithmetic_00ab54_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 = v2 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab58, text +0x00a9d8.
extern "C" void joinfesta_arithmetic_00ab58_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 -= v5 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab5c, text +0x00a9dc.
extern "C" void joinfesta_arithmetic_00ab5c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 += v5 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab60, text +0x00a9e0.
extern "C" void joinfesta_arithmetic_00ab60_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 += v6 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab64, text +0x00a9e4.
extern "C" void joinfesta_arithmetic_00ab64_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 += v7 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab68, text +0x00a9e8.
extern "C" void joinfesta_arithmetic_00ab68_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 -= v6 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab6c, text +0x00a9ec.
extern "C" void joinfesta_arithmetic_00ab6c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 += v6 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab70, text +0x00a9f0.
extern "C" void joinfesta_arithmetic_00ab70_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 += v7 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab74, text +0x00a9f4.
extern "C" void joinfesta_arithmetic_00ab74_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 += v5 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab78, text +0x00a9f8.
extern "C" void joinfesta_arithmetic_00ab78_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 -= v7 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab7c, text +0x00a9fc.
extern "C" void joinfesta_arithmetic_00ab7c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 -= v7 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab84, text +0x00aa04.
extern "C" void joinfesta_arithmetic_00ab84_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 -= v5 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab88, text +0x00aa08.
extern "C" void joinfesta_arithmetic_00ab88_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 -= v6 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab94, text +0x00aa14.
extern "C" void joinfesta_arithmetic_00ab94_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v10 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab98, text +0x00aa18.
extern "C" void joinfesta_arithmetic_00ab98_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 = v10 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ab9c, text +0x00aa1c.
extern "C" void joinfesta_arithmetic_00ab9c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 = v10 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00aba0, text +0x00aa20.
extern "C" void joinfesta_arithmetic_00aba0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 += v11 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00aba8, text +0x00aa28.
extern "C" void joinfesta_arithmetic_00aba8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 += v9 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00abac, text +0x00aa2c.
extern "C" void joinfesta_arithmetic_00abac_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 += v8 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00abb4, text +0x00aa34.
extern "C" void joinfesta_arithmetic_00abb4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 += v11 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00abb8, text +0x00aa38.
extern "C" void joinfesta_arithmetic_00abb8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 -= v9 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00abbc, text +0x00aa3c.
extern "C" void joinfesta_arithmetic_00abbc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 -= v11 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00abc0, text +0x00aa40.
extern "C" void joinfesta_arithmetic_00abc0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 -= v8 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}
#endif
