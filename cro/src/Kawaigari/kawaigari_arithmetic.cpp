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

// File 0x002c4c, text +0x002acc.
extern "C" void kawaigari_arithmetic_016540_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 = v3 / v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f3c, text +0x003dbc.
extern "C" void kawaigari_arithmetic_003f3c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v12 = v12 - v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f44, text +0x003dc4.
extern "C" void kawaigari_arithmetic_003f44_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 = v9 - v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f4c, text +0x003dcc.
extern "C" void kawaigari_arithmetic_003f4c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v8 - v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f54, text +0x003dd4.
extern "C" void kawaigari_arithmetic_003f54_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v7 = v7 - v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f58, text +0x003dd8.
extern "C" void kawaigari_arithmetic_003f58_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 = v10 - v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f5c, text +0x003ddc.
extern "C" void kawaigari_arithmetic_003f5c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 = v11 - v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f64, text +0x003de4.
extern "C" void kawaigari_arithmetic_003f64_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 += v12 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f68, text +0x003de8.
extern "C" void kawaigari_arithmetic_003f68_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 += v9 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f6c, text +0x003dec.
extern "C" void kawaigari_arithmetic_003f6c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 += v8 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f70, text +0x003df0.
extern "C" void kawaigari_arithmetic_003f70_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v6 += v7 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x003f78, text +0x003df8.
extern "C" void kawaigari_arithmetic_003f78_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 += v11 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00beac, text +0x00bd2c.
extern "C" void kawaigari_arithmetic_00beac_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 = v3 / v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00e908, text +0x00e788.
extern "C" void kawaigari_arithmetic_00e908_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v7 = v7 - v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00e910, text +0x00e790.
extern "C" void kawaigari_arithmetic_00e910_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v9 = v9 - v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00e918, text +0x00e798.
extern "C" void kawaigari_arithmetic_00e918_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 = v11 - v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00e91c, text +0x00e79c.
extern "C" void kawaigari_arithmetic_00e91c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 = v10 - v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00e920, text +0x00e7a0.
extern "C" void kawaigari_arithmetic_00e920_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v8 - v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00edf0, text +0x00ec70.
extern "C" void kawaigari_arithmetic_00edf0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v7 / v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ee00, text +0x00ec80.
extern "C" void kawaigari_arithmetic_00ee00_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v5 = v1 * v8;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ee04, text +0x00ec84.
extern "C" void kawaigari_arithmetic_00ee04_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 = v2 * v9;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ee08, text +0x00ec88.
extern "C" void kawaigari_arithmetic_00ee08_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 = v0 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00ee18, text +0x00ec98.
extern "C" void kawaigari_arithmetic_00ee18_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v5 -= v9 * v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00eff0, text +0x00ee70.
extern "C" void kawaigari_arithmetic_00eff0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 = v5 / v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00f5e0, text +0x00f460.
extern "C" void kawaigari_arithmetic_00f5e0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 = v4 / v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x00fd60, text +0x00fbe0.
extern "C" void kawaigari_arithmetic_00fd60_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 += v5 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x014ab4, text +0x014934.
extern "C" void kawaigari_arithmetic_014ab4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 += v7 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x014abc, text +0x01493c.
extern "C" void kawaigari_arithmetic_014abc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 += v7 * v4;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x014ad4, text +0x014954.
extern "C" void kawaigari_arithmetic_014ad4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 += v5 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015504, text +0x015384.
extern "C" void kawaigari_arithmetic_015504_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v8 / v9;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015538, text +0x0153b8.
extern "C" void kawaigari_arithmetic_015538_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v6 + v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015628, text +0x0154a8.
extern "C" void kawaigari_arithmetic_015628_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v13 = v6 * v7;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015650, text +0x0154d0.
extern "C" void kawaigari_arithmetic_015650_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v13 -= v5 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015658, text +0x0154d8.
extern "C" void kawaigari_arithmetic_015658_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v15 = v5 * v10;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x01565c, text +0x0154dc.
extern "C" void kawaigari_arithmetic_01565c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v14 = v6 * v10;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015664, text +0x0154e4.
extern "C" void kawaigari_arithmetic_015664_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v15 -= v9 * v7;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x01566c, text +0x0154ec.
extern "C" void kawaigari_arithmetic_01566c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v14 -= v9 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015670, text +0x0154f0.
extern "C" void kawaigari_arithmetic_015670_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 -= v9 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015694, text +0x015514.
extern "C" void kawaigari_arithmetic_015694_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v15 = v3 * v10;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015698, text +0x015518.
extern "C" void kawaigari_arithmetic_015698_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 = v3 * v9;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0156ac, text +0x01552c.
extern "C" void kawaigari_arithmetic_0156ac_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v15 -= v8 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0156b0, text +0x015530.
extern "C" void kawaigari_arithmetic_0156b0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v10 -= v8 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0156b4, text +0x015534.
extern "C" void kawaigari_arithmetic_0156b4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v3 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0156b8, text +0x015538.
extern "C" void kawaigari_arithmetic_0156b8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 = v3 * v7;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0156c8, text +0x015548.
extern "C" void kawaigari_arithmetic_0156c8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 -= v4 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0157b0, text +0x015630.
extern "C" void kawaigari_arithmetic_0157b0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 = v3 / v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0157b8, text +0x015638.
extern "C" void kawaigari_arithmetic_0157b8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v3 = v2 / v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0157c8, text +0x015648.
extern "C" void kawaigari_arithmetic_0157c8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v1 / v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0157dc, text +0x01565c.
extern "C" void kawaigari_arithmetic_01580c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 = v0 / v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0157f8, text +0x015678.
extern "C" void kawaigari_arithmetic_0157f8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 = v2 / v0;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x0158c8, text +0x015748.
extern "C" void kawaigari_arithmetic_0158c8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v2 += v3 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015b48, text +0x0159c8.
extern "C" void kawaigari_arithmetic_015b48_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 = v2 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x015b4c, text +0x0159cc.
extern "C" void kawaigari_arithmetic_015b4c_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 = v3 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x01a264, text +0x01a0e4.
extern "C" void kawaigari_arithmetic_015b4c_1(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v1 = v5 * v3;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021e90, text +0x021d10.
extern "C" void kawaigari_arithmetic_021e90_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 = v12 * v2;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021ea8, text +0x021d28.
extern "C" void kawaigari_arithmetic_021ea8_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 = v4 * v8;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021eac, text +0x021d2c.
extern "C" void kawaigari_arithmetic_021eac_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 = v4 * v10;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021eb0, text +0x021d30.
extern "C" void kawaigari_arithmetic_021eb0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v11 -= v13 * v7;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021eb4, text +0x021d34.
extern "C" void kawaigari_arithmetic_021eb4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v8 -= v13 * v6;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021eec, text +0x021d6c.
extern "C" void kawaigari_arithmetic_021eec_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v7 = v4 * v14;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021ef0, text +0x021d70.
extern "C" void kawaigari_arithmetic_021ef0_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 = v11 * v1;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021ef4, text +0x021d74.
extern "C" void kawaigari_arithmetic_021ef4_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v7 -= v13 * v5;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021efc, text +0x021d7c.
extern "C" void kawaigari_arithmetic_021efc_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v4 -= v3 * v7;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}

// File 0x021f24, text +0x021da4.
extern "C" void kawaigari_arithmetic_021f24_0(
    float v0, float v1, float v2, float v3, float v4, float v5, float v6, float v7, float v8, float v9, float v10, float v11, float v12, float v13, float v14, float v15)
{
    v0 -= v1 * v8;
    submit_values(v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15);
}
#endif
