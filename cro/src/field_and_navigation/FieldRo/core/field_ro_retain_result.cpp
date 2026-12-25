#ifdef NON_MATCHING
#include <math.h>
// Live components remain available across the next call. A new
// component joins them before that call. Only the assignment to the
// saved register is placed, at the offsets in the layout.
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002564, text +0x0023e4.
extern "C" void field_ro_retain_result_at_002564(const float *input, void (*update)(), Use1 resume)
{
    const float value = input[1];
    update();
    resume(value);
}

// File 0x002f04, text +0x002d84.
extern "C" void field_ro_retain_result_at_002f04(float arg_0, void (*update)(), Use1 resume)
{
    const float value = arg_0;
    update();
    resume(value);
}

// File 0x003148, text +0x002fc8.
extern "C" void field_ro_retain_result_at_003148(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_0 - arg_1;
    update();
    resume(value);
}

// File 0x003bd8, text +0x003a58.
extern "C" void field_ro_retain_result_at_003bd8(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_1 - arg_0;
    update();
    resume(value);
}

// File 0x003f9c, text +0x003e1c.
extern "C" void field_ro_retain_result_at_003f9c(float, float, float arg_2, void (*update)(), Use1 resume)
{
    const float value = sqrtf(arg_2);
    update();
    resume(value);
}

// File 0x004414, text +0x004294.
extern "C" void field_ro_retain_result_at_004414(float arg_0, float, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_0 - arg_2;
    update();
    resume(value);
}

// File 0x00497c, text +0x0047fc.
extern "C" void field_ro_retain_result_at_00497c(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[1];
    update();
    resume(value);
}

// File 0x004980, text +0x004800.
extern "C" void field_ro_retain_result_at_004980(unsigned, const float *input, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x004984, text +0x004804.
extern "C" void field_ro_retain_result_at_004984(unsigned, const float *input, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0049a0, text +0x004820.
extern "C" void field_ro_retain_result_at_0049a0(float arg_0, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00718c, text +0x00700c.
extern "C" void field_ro_retain_result_at_00718c(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_5 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x007190, text +0x007010.
extern "C" void field_ro_retain_result_at_007190(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x007194, text +0x007014.
extern "C" void field_ro_retain_result_at_007194(float arg_0, float, float, float, float, float, float, float arg_7, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_7 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0071d8, text +0x007058.
extern "C" void field_ro_retain_result_at_0071d8(float arg_0, float, float, float, float, float, float arg_6, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_6 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x007214, text +0x007094.
extern "C" void field_ro_retain_result_at_007214(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_2 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x007218, text +0x007098.
extern "C" void field_ro_retain_result_at_007218(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_3 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x007264, text +0x0070e4.
extern "C" void field_ro_retain_result_at_007264(float arg_0, float arg_1, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0072bc, text +0x00713c.
extern "C" void field_ro_retain_result_at_0072bc(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float value = arg_1 * arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x007354, text +0x0071d4.
extern "C" void field_ro_retain_result_at_007354(float arg_0, float, float, float, float, float, float, float, float arg_8, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_0 * arg_8;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x007364, text +0x0071e4.
extern "C" void field_ro_retain_result_at_007364(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = arg_4 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x007368, text +0x0071e8.
extern "C" void field_ro_retain_result_at_007368(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_3 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0073ec, text +0x00726c.
extern "C" void field_ro_retain_result_at_0073ec(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = arg_0 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0073f4, text +0x007274.
extern "C" void field_ro_retain_result_at_0073f4(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_4 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x007438, text +0x0072b8.
extern "C" void field_ro_retain_result_at_007438(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x007444, text +0x0072c4.
extern "C" void field_ro_retain_result_at_007444(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = arg_5 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x007448, text +0x0072c8.
extern "C" void field_ro_retain_result_at_007448(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_3 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x00749c, text +0x00731c.
extern "C" void field_ro_retain_result_at_00749c(float, float arg_1, float, float, float, float arg_5, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_5 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0074a0, text +0x007320.
extern "C" void field_ro_retain_result_at_0074a0(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_3 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x007ff4, text +0x007e74.
extern "C" void field_ro_retain_result_at_007ff4(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0080fc, text +0x007f7c.
extern "C" void field_ro_retain_result_at_0080fc(float, float, float, float, float arg_4, float, float, float arg_7, void (*update)(), Use1 resume)
{
    const float value = arg_7 + arg_4;
    update();
    resume(value);
}

// File 0x008104, text +0x007f84.
extern "C" void field_ro_retain_result_at_008104(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 + arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00810c, text +0x007f8c.
extern "C" void field_ro_retain_result_at_00810c(float, float, float, float, float arg_4, float, float arg_6, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_6 + arg_4;
    update();
    resume(value, saved_0);
}

// File 0x008724, text +0x0085a4.
extern "C" void field_ro_retain_result_at_008724(unsigned, const float *input, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x00872c, text +0x0085ac.
extern "C" void field_ro_retain_result_at_00872c(unsigned, const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x008750, text +0x0085d0.
extern "C" void field_ro_retain_result_at_008750(float, float, float arg_2, float, float arg_4, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_4 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x009578, text +0x0093f8.
extern "C" void field_ro_retain_result_at_009578(float arg_0, float, float, float, float, float, float arg_6, void (*update)(), Use1 resume)
{
    const float value = arg_0 / arg_6;
    update();
    resume(value);
}

// File 0x009590, text +0x009410.
extern "C" void field_ro_retain_result_at_009590(float arg_0, float, float, float, float, float, float arg_6, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 / arg_6;
    update();
    resume(value, saved_0);
}

// File 0x009f54, text +0x009dd4.
extern "C" void field_ro_retain_result_at_009f54(unsigned, const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x009f5c, text +0x009ddc.
extern "C" void field_ro_retain_result_at_009f5c(unsigned, const float *input, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x009f84, text +0x009e04.
extern "C" void field_ro_retain_result_at_009f84(float, float, float, float arg_3, float, float arg_5, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_3 * arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00a008, text +0x009e88.
extern "C" void field_ro_retain_result_at_00a008(float arg_0, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_0 - arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x00a00c, text +0x009e8c.
extern "C" void field_ro_retain_result_at_00a00c(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_2 - arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00a2d4, text +0x00a154.
extern "C" void field_ro_retain_result_at_00a2d4(float, float, float, float arg_3, float arg_4, void (*update)(), Use1 resume)
{
    const float value = arg_3 * arg_4;
    update();
    resume(value);
}

// File 0x00a548, text +0x00a3c8.
extern "C" void field_ro_retain_result_at_00a548(unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[4];
    update();
    resume(value, saved_0);
}

// File 0x00a54c, text +0x00a3cc.
extern "C" void field_ro_retain_result_at_00a54c(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[5];
    update();
    resume(value);
}

// File 0x00a558, text +0x00a3d8.
extern "C" void field_ro_retain_result_at_00a558(unsigned, const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[6];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00afdc, text +0x00ae5c.
extern "C" void field_ro_retain_result_at_00afdc(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[2];
    update();
    resume(value);
}

// File 0x00afe0, text +0x00ae60.
extern "C" void field_ro_retain_result_at_00afe0(unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[3];
    update();
    resume(value, saved_0);
}

// File 0x00d1fc, text +0x00d07c.
extern "C" void field_ro_retain_result_at_00d1fc(const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00d200, text +0x00d080.
extern "C" void field_ro_retain_result_at_00d200(const float *input, void (*update)(), Use1 resume)
{
    const float value = input[2];
    update();
    resume(value);
}

// File 0x00d480, text +0x00d300.
extern "C" void field_ro_retain_result_at_00d480(unsigned, const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00d598, text +0x00d418.
extern "C" void field_ro_retain_result_at_00d598(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[9];
    update();
    resume(value);
}

// File 0x00d5b0, text +0x00d430.
extern "C" void field_ro_retain_result_at_00d5b0(float, float, float, float arg_3, float, float, float, float arg_7, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_7 * arg_3;
    update();
    resume(value, saved_0);
}

// File 0x00d5b4, text +0x00d434.
extern "C" void field_ro_retain_result_at_00d5b4(float, float, float, float arg_3, float, float, float arg_6, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_6 * arg_3;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00d5c4, text +0x00d444.
extern "C" void field_ro_retain_result_at_00d5c4(unsigned, const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[6];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00d5cc, text +0x00d44c.
extern "C" void field_ro_retain_result_at_00d5cc(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_5 * arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x00dd40, text +0x00dbc0.
extern "C" void field_ro_retain_result_at_00dd40(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[4];
    update();
    resume(value);
}

// File 0x00dd4c, text +0x00dbcc.
extern "C" void field_ro_retain_result_at_00dd4c(unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[7];
    update();
    resume(value, saved_0);
}

// File 0x00f550, text +0x00f3d0.
extern "C" void field_ro_retain_result_at_00f550(float, float, float, float, float, float, float, float arg_7, float, float arg_9, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_9 * arg_7;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00f554, text +0x00f3d4.
extern "C" void field_ro_retain_result_at_00f554(float, float, float, float, float, float, float, float, float, float arg_9, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_9 * arg_15;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x00f568, text +0x00f3e8.
extern "C" void field_ro_retain_result_at_00f568(float, float, float, float, float, float arg_5, float, float, float arg_8, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_8 * arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x00f6a0, text +0x00f520.
extern "C" void field_ro_retain_result_at_00f6a0(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0);
}

// File 0x00f950, text +0x00f7d0.
extern "C" void field_ro_retain_result_at_00f950(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[10];
    update();
    resume(value);
}

// File 0x010d1c, text +0x010b9c.
extern "C" void field_ro_retain_result_at_010d1c(float, float, float, float, float arg_4, float arg_5, void (*update)(), Use1 resume)
{
    const float value = arg_5 * arg_4;
    update();
    resume(value);
}

// File 0x010d20, text +0x010ba0.
extern "C" void field_ro_retain_result_at_010d20(float, float, float, float arg_3, float arg_4, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 * arg_4;
    update();
    resume(value, saved_0);
}

// File 0x010d24, text +0x010ba4.
extern "C" void field_ro_retain_result_at_010d24(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 * arg_4;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x011574, text +0x0113f4.
extern "C" void field_ro_retain_result_at_011574(unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[6];
    update();
    resume(value, saved_0);
}

// File 0x011578, text +0x0113f8.
extern "C" void field_ro_retain_result_at_011578(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[7];
    update();
    resume(value);
}

// File 0x0128dc, text +0x01275c.
extern "C" void field_ro_retain_result_at_0128dc(unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[8];
    update();
    resume(value, saved_0);
}

// File 0x012904, text +0x012784.
extern "C" void field_ro_retain_result_at_012904(unsigned, const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[5];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x012908, text +0x012788.
extern "C" void field_ro_retain_result_at_012908(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_4 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x01290c, text +0x01278c.
extern "C" void field_ro_retain_result_at_01290c(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_3 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x012910, text +0x012790.
extern "C" void field_ro_retain_result_at_012910(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x013048, text +0x012ec8.
extern "C" void field_ro_retain_result_at_013048(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 - arg_0;
    update();
    resume(value, saved_0);
}

// File 0x013060, text +0x012ee0.
extern "C" void field_ro_retain_result_at_013060(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 - arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x013078, text +0x012ef8.
extern "C" void field_ro_retain_result_at_013078(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 - arg_5;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x013080, text +0x012f00.
extern "C" void field_ro_retain_result_at_013080(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_2 - arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x013084, text +0x012f04.
extern "C" void field_ro_retain_result_at_013084(float arg_0, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_1 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x013110, text +0x012f90.
extern "C" void field_ro_retain_result_at_013110(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0);
}

// File 0x013130, text +0x012fb0.
extern "C" void field_ro_retain_result_at_013130(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_0 + arg_1;
    update();
    resume(value);
}

// File 0x01314c, text +0x012fcc.
extern "C" void field_ro_retain_result_at_01314c(float arg_0, float arg_1, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x015a08, text +0x015888.
extern "C" void field_ro_retain_result_at_015a08(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[3];
    update();
    resume(value);
}

// File 0x019e48, text +0x019cc8.
extern "C" void field_ro_retain_result_at_019e48(float, float, float, float, float, float, float, float arg_7, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = -arg_7;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x01a030, text +0x019eb0.
extern "C" void field_ro_retain_result_at_01a030(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_1 * arg_0;
    update();
    resume(value);
}

// File 0x01a040, text +0x019ec0.
extern "C" void field_ro_retain_result_at_01a040(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 * arg_0;
    update();
    resume(value, saved_0);
}

// File 0x01a04c, text +0x019ecc.
extern "C" void field_ro_retain_result_at_01a04c(float arg_0, float arg_1, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_1 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x01a0d8, text +0x019f58.
extern "C" void field_ro_retain_result_at_01a0d8(float arg_0, float arg_1, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_1 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x01bce8, text +0x01bb68.
extern "C" void field_ro_retain_result_at_01bce8(const float *input, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x01bcec, text +0x01bb6c.
extern "C" void field_ro_retain_result_at_01bcec(const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[4];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0204fc, text +0x02037c.
extern "C" void field_ro_retain_result_at_0204fc(float, float, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_2;
    update();
    resume(value);
}

// File 0x020b08, text +0x020988.
extern "C" void field_ro_retain_result_at_020b08(float arg_0, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = sqrtf(arg_0);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x020b80, text +0x020a00.
extern "C" void field_ro_retain_result_at_020b80(float arg_0, float, float, float arg_3, void (*update)(), Use1 resume)
{
    const float value = arg_0 - arg_3;
    update();
    resume(value);
}

// File 0x020d34, text +0x020bb4.
extern "C" void field_ro_retain_result_at_020d34(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 - arg_3;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x020d38, text +0x020bb8.
extern "C" void field_ro_retain_result_at_020d38(float, float arg_1, float, float, float, float arg_5, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 - arg_5;
    update();
    resume(value, saved_0);
}

// File 0x020e94, text +0x020d14.
extern "C" void field_ro_retain_result_at_020e94(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_1 - arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x020e9c, text +0x020d1c.
extern "C" void field_ro_retain_result_at_020e9c(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 - arg_2;
    update();
    resume(value, saved_0);
}

// File 0x02109c, text +0x020f1c.
extern "C" void field_ro_retain_result_at_02109c(float, float, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = sqrtf(arg_2);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0230e8, text +0x022f68.
extern "C" void field_ro_retain_result_at_0230e8(const float *input, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0230ec, text +0x022f6c.
extern "C" void field_ro_retain_result_at_0230ec(const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[1];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0230f0, text +0x022f70.
extern "C" void field_ro_retain_result_at_0230f0(const float *input, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02323c, text +0x0230bc.
extern "C" void field_ro_retain_result_at_02323c(float, float, float, float, float, float, float, float arg_7, float, float arg_9, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_9 + arg_7;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02324c, text +0x0230cc.
extern "C" void field_ro_retain_result_at_02324c(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_4 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x023250, text +0x0230d0.
extern "C" void field_ro_retain_result_at_023250(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_2 + arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x023418, text +0x023298.
extern "C" void field_ro_retain_result_at_023418(float arg_0, float arg_1, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_1 - arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x023668, text +0x0234e8.
extern "C" void field_ro_retain_result_at_023668(float, float, float, float, float arg_4, float arg_5, void (*update)(), Use1 resume)
{
    const float value = arg_4 * arg_5;
    update();
    resume(value);
}

// File 0x02366c, text +0x0234ec.
extern "C" void field_ro_retain_result_at_02366c(float, float, float, float, float arg_4, float, float arg_6, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 * arg_6;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x023670, text +0x0234f0.
extern "C" void field_ro_retain_result_at_023670(float, float, float, float, float arg_4, float, float, float arg_7, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_4 * arg_7;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02a28c, text +0x02a10c.
extern "C" void field_ro_retain_result_at_02a28c(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_1 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x02a2a0, text +0x02a120.
extern "C" void field_ro_retain_result_at_02a2a0(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_3 - arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02a2a4, text +0x02a124.
extern "C" void field_ro_retain_result_at_02a2a4(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_4 - arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02a2a8, text +0x02a128.
extern "C" void field_ro_retain_result_at_02a2a8(float, float, float arg_2, float, float, float arg_5, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_5 - arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x02a2c4, text +0x02a144.
extern "C" void field_ro_retain_result_at_02a2c4(float arg_0, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02a850, text +0x02a6d0.
extern "C" void field_ro_retain_result_at_02a850(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_0 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02b3f0, text +0x02b270.
extern "C" void field_ro_retain_result_at_02b3f0(float arg_0, float arg_1, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02ba48, text +0x02b8c8.
extern "C" void field_ro_retain_result_at_02ba48(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 / arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02c33c, text +0x02c1bc.
extern "C" void field_ro_retain_result_at_02c33c(float, float, float arg_2, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = sqrtf(arg_2);
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x02c448, text +0x02c2c8.
extern "C" void field_ro_retain_result_at_02c448(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_4 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02c44c, text +0x02c2cc.
extern "C" void field_ro_retain_result_at_02c44c(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float value = arg_2 + arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02c4b8, text +0x02c338.
extern "C" void field_ro_retain_result_at_02c4b8(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_2 + arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02c4bc, text +0x02c33c.
extern "C" void field_ro_retain_result_at_02c4bc(float arg_0, float arg_1, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x02c528, text +0x02c3a8.
extern "C" void field_ro_retain_result_at_02c528(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_4 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02c52c, text +0x02c3ac.
extern "C" void field_ro_retain_result_at_02c52c(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_2 + arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02c530, text +0x02c3b0.
extern "C" void field_ro_retain_result_at_02c530(float arg_0, float arg_1, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0306c4, text +0x030544.
extern "C" void field_ro_retain_result_at_0306c4(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[0];
    update();
    resume(value, saved_0);
}

// File 0x0306cc, text +0x03054c.
extern "C" void field_ro_retain_result_at_0306cc(const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x031480, text +0x031300.
extern "C" void field_ro_retain_result_at_031480(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_1 / arg_0;
    update();
    resume(value);
}

// File 0x033f88, text +0x033e08.
extern "C" void field_ro_retain_result_at_033f88(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 + arg_4;
    update();
    resume(value, saved_0);
}

// File 0x033f90, text +0x033e10.
extern "C" void field_ro_retain_result_at_033f90(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 + arg_5;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x033fdc, text +0x033e5c.
extern "C" void field_ro_retain_result_at_033fdc(float, float, float, float arg_3, float arg_4, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_3 + arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x033fe0, text +0x033e60.
extern "C" void field_ro_retain_result_at_033fe0(float, float, float arg_2, float, float, float arg_5, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_2 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x033fe4, text +0x033e64.
extern "C" void field_ro_retain_result_at_033fe4(float arg_0, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_1 + arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x034790, text +0x034610.
extern "C" void field_ro_retain_result_at_034790(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_0 + arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x034794, text +0x034614.
extern "C" void field_ro_retain_result_at_034794(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_1 + arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x034798, text +0x034618.
extern "C" void field_ro_retain_result_at_034798(float, float, float arg_2, float, float, float arg_5, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_2 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x036228, text +0x0360a8.
extern "C" void field_ro_retain_result_at_036228(float arg_0, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x036c78, text +0x036af8.
extern "C" void field_ro_retain_result_at_036c78(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_1 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036d04, text +0x036b84.
extern "C" void field_ro_retain_result_at_036d04(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 * arg_2;
    update();
    resume(value, saved_0);
}

// File 0x036d38, text +0x036bb8.
extern "C" void field_ro_retain_result_at_036d38(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_1 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036d50, text +0x036bd0.
extern "C" void field_ro_retain_result_at_036d50(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_1 * arg_2;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x036d9c, text +0x036c1c.
extern "C" void field_ro_retain_result_at_036d9c(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_1 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x037f40, text +0x037dc0.
extern "C" void field_ro_retain_result_at_037f40(float, float, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 * arg_2;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x038414, text +0x038294.
extern "C" void field_ro_retain_result_at_038414(const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[5];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0386e0, text +0x038560.
extern "C" void field_ro_retain_result_at_0386e0(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[0];
    update();
    resume(value);
}

// File 0x038d58, text +0x038bd8.
extern "C" void field_ro_retain_result_at_038d58(float, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x038d60, text +0x038be0.
extern "C" void field_ro_retain_result_at_038d60(float, float arg_1, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x038d68, text +0x038be8.
extern "C" void field_ro_retain_result_at_038d68(float, float arg_1, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x038d70, text +0x038bf0.
extern "C" void field_ro_retain_result_at_038d70(float, float arg_1, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x038e20, text +0x038ca0.
extern "C" void field_ro_retain_result_at_038e20(float arg_0, float arg_1, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x038e2c, text +0x038cac.
extern "C" void field_ro_retain_result_at_038e2c(float, float, float arg_2, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_2 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x038e30, text +0x038cb0.
extern "C" void field_ro_retain_result_at_038e30(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_3 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x038ec8, text +0x038d48.
extern "C" void field_ro_retain_result_at_038ec8(float, float arg_1, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_1 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03967c, text +0x0394fc.
extern "C" void field_ro_retain_result_at_03967c(float, float, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = sqrtf(arg_2);
    update();
    resume(value, saved_0, saved_1);
}

// File 0x03a65c, text +0x03a4dc.
extern "C" void field_ro_retain_result_at_03a65c(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 + arg_1;
    update();
    resume(value, saved_0);
}

// File 0x03a660, text +0x03a4e0.
extern "C" void field_ro_retain_result_at_03a660(float, float, float arg_2, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 + arg_2;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x03a664, text +0x03a4e4.
extern "C" void field_ro_retain_result_at_03a664(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_5 + arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x03aeec, text +0x03ad6c.
extern "C" void field_ro_retain_result_at_03aeec(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[2];
    update();
    resume(value, saved_0);
}

// File 0x03cd48, text +0x03cbc8.
extern "C" void field_ro_retain_result_at_03cd48(float arg_0, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03cda8, text +0x03cc28.
extern "C" void field_ro_retain_result_at_03cda8(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_0 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03cdb4, text +0x03cc34.
extern "C" void field_ro_retain_result_at_03cdb4(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_4 * arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03ce30, text +0x03ccb0.
extern "C" void field_ro_retain_result_at_03ce30(float, float, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_2 * arg_2;
    update();
    resume(value);
}

// File 0x03ceb4, text +0x03cd34.
extern "C" void field_ro_retain_result_at_03ceb4(const float *input, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03cee4, text +0x03cd64.
extern "C" void field_ro_retain_result_at_03cee4(const float *input, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x03cef0, text +0x03cd70.
extern "C" void field_ro_retain_result_at_03cef0(const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03e7e8, text +0x03e668.
extern "C" void field_ro_retain_result_at_03e7e8(unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[11];
    update();
    resume(value);
}

// File 0x03e828, text +0x03e6a8.
extern "C" void field_ro_retain_result_at_03e828(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = sqrtf(arg_4);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03e840, text +0x03e6c0.
extern "C" void field_ro_retain_result_at_03e840(float arg_0, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_0 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03e850, text +0x03e6d0.
extern "C" void field_ro_retain_result_at_03e850(float, float, float, float arg_3, float, float arg_5, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_3 * arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03e8cc, text +0x03e74c.
extern "C" void field_ro_retain_result_at_03e8cc(float, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_5 * arg_5;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x03e97c, text +0x03e7fc.
extern "C" void field_ro_retain_result_at_03e97c(const float *input, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03ef8c, text +0x03ee0c.
extern "C" void field_ro_retain_result_at_03ef8c(unsigned, const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04058c, text +0x04040c.
extern "C" void field_ro_retain_result_at_04058c(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_0 + arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0405a0, text +0x040420.
extern "C" void field_ro_retain_result_at_0405a0(float, float arg_1, float, float, float, float arg_5, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_1 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0405dc, text +0x04045c.
extern "C" void field_ro_retain_result_at_0405dc(const float *input, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x041814, text +0x041694.
extern "C" void field_ro_retain_result_at_041814(float arg_0, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = sqrtf(arg_0);
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x04183c, text +0x0416bc.
extern "C" void field_ro_retain_result_at_04183c(float, float, float, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_3 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x041840, text +0x0416c0.
extern "C" void field_ro_retain_result_at_041840(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_0 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0418bc, text +0x04173c.
extern "C" void field_ro_retain_result_at_0418bc(float, float, float arg_2, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_2 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x044544, text +0x0443c4.
extern "C" void field_ro_retain_result_at_044544(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_0 + arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x044548, text +0x0443c8.
extern "C" void field_ro_retain_result_at_044548(float, float arg_1, float, float, float arg_4, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_1 + arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x044588, text +0x044408.
extern "C" void field_ro_retain_result_at_044588(float, float, float, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = sqrtf(arg_3);
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x0445a4, text +0x044424.
extern "C" void field_ro_retain_result_at_0445a4(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0445b0, text +0x044430.
extern "C" void field_ro_retain_result_at_0445b0(float, float, float arg_2, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_2 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0445b4, text +0x044434.
extern "C" void field_ro_retain_result_at_0445b4(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_3 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x044630, text +0x0444b0.
extern "C" void field_ro_retain_result_at_044630(float, float arg_1, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_1 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x044a04, text +0x044884.
extern "C" void field_ro_retain_result_at_044a04(const float *input, void (*update)(), Use1 resume)
{
    const float value = input[3];
    update();
    resume(value);
}

// File 0x044a08, text +0x044888.
extern "C" void field_ro_retain_result_at_044a08(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[11];
    update();
    resume(value, saved_0);
}

// File 0x044f78, text +0x044df8.
extern "C" void field_ro_retain_result_at_044f78(float, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_1 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x044f88, text +0x044e08.
extern "C" void field_ro_retain_result_at_044f88(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x044f8c, text +0x044e0c.
extern "C" void field_ro_retain_result_at_044f8c(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x045010, text +0x044e90.
extern "C" void field_ro_retain_result_at_045010(float, float, float, float arg_3, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_3 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x048204, text +0x048084.
extern "C" void field_ro_retain_result_at_048204(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0);
}

// File 0x048290, text +0x048110.
extern "C" void field_ro_retain_result_at_048290(float, float arg_1, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_2 * arg_1;
    update();
    resume(value);
}

// File 0x04b748, text +0x04b5c8.
extern "C" void field_ro_retain_result_at_04b748(const float *input, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = input[107];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x04baa4, text +0x04b924.
extern "C" void field_ro_retain_result_at_04baa4(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_2 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04bb20, text +0x04b9a0.
extern "C" void field_ro_retain_result_at_04bb20(float, float arg_1, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_1 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x04c1c4, text +0x04c044.
extern "C" void field_ro_retain_result_at_04c1c4(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[1];
    update();
    resume(value, saved_0);
}

// File 0x04cc60, text +0x04cae0.
extern "C" void field_ro_retain_result_at_04cc60(const float *input, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = input[1];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x04cfb4, text +0x04ce34.
extern "C" void field_ro_retain_result_at_04cfb4(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_0 * arg_1;
    update();
    resume(value);
}

// File 0x04d03c, text +0x04cebc.
extern "C" void field_ro_retain_result_at_04d03c(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_2 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04d57c, text +0x04d3fc.
extern "C" void field_ro_retain_result_at_04d57c(const float *input, void (*update)(), Use1 resume)
{
    const float value = input[12];
    update();
    resume(value);
}

// File 0x04d580, text +0x04d400.
extern "C" void field_ro_retain_result_at_04d580(const float *input, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = input[16];
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x04ee38, text +0x04ecb8.
extern "C" void field_ro_retain_result_at_04ee38(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 * arg_2;
    update();
    resume(value, saved_0);
}

// File 0x04ee44, text +0x04ecc4.
extern "C" void field_ro_retain_result_at_04ee44(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_3 * arg_2;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04efa0, text +0x04ee20.
extern "C" void field_ro_retain_result_at_04efa0(float arg_0, void (*update)(), Use1 resume)
{
    const float value = sqrtf(arg_0);
    update();
    resume(value);
}

// File 0x04f434, text +0x04f2b4.
extern "C" void field_ro_retain_result_at_04f434(const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[200];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x04f438, text +0x04f2b8.
extern "C" void field_ro_retain_result_at_04f438(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[202];
    update();
    resume(value, saved_0);
}

// File 0x04f970, text +0x04f7f0.
extern "C" void field_ro_retain_result_at_04f970(float, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_1;
    update();
    resume(value);
}

// File 0x0508ac, text +0x05072c.
extern "C" void field_ro_retain_result_at_0508ac(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x050fe8, text +0x050e68.
extern "C" void field_ro_retain_result_at_050fe8(float, float, float, float, float, float arg_5, float, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_5 * arg_13;
    update();
    resume(value, saved_0);
}

// File 0x051034, text +0x050eb4.
extern "C" void field_ro_retain_result_at_051034(float, float, float, float, float arg_4, float, float, float, float, float, float, float arg_11, void (*update)(), Use1 resume)
{
    const float value = arg_4 * arg_11;
    update();
    resume(value);
}

// File 0x051040, text +0x050ec0.
extern "C" void field_ro_retain_result_at_051040(float arg_0, float, float, float, float, float, float, float, float, float, float arg_10, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_10 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x051074, text +0x050ef4.
extern "C" void field_ro_retain_result_at_051074(float arg_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_15 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05107c, text +0x050efc.
extern "C" void field_ro_retain_result_at_05107c(float arg_0, float, float, float, float, float, float, float, float, float, float, float arg_11, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_11 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0510a0, text +0x050f20.
extern "C" void field_ro_retain_result_at_0510a0(float arg_0, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x056a64, text +0x0568e4.
extern "C" void field_ro_retain_result_at_056a64(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 + arg_5;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x056a6c, text +0x0568ec.
extern "C" void field_ro_retain_result_at_056a6c(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_2 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x056aa8, text +0x056928.
extern "C" void field_ro_retain_result_at_056aa8(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = sqrtf(arg_4);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x056ac4, text +0x056944.
extern "C" void field_ro_retain_result_at_056ac4(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 * arg_1;
    update();
    resume(value, saved_0);
}

// File 0x056ad0, text +0x056950.
extern "C" void field_ro_retain_result_at_056ad0(float, float, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_2 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0570f8, text +0x056f78.
extern "C" void field_ro_retain_result_at_0570f8(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float, float, float arg_14, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_14 * arg_2;
    update();
    resume(value, saved_0);
}

// File 0x057108, text +0x056f88.
extern "C" void field_ro_retain_result_at_057108(float, float, float, float arg_3, float, float, float, float, float, float, float, float, float arg_12, void (*update)(), Use1 resume)
{
    const float value = arg_3 * arg_12;
    update();
    resume(value);
}

// File 0x05710c, text +0x056f8c.
extern "C" void field_ro_retain_result_at_05710c(float, float, float, float arg_3, float, float, float, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 * arg_13;
    update();
    resume(value, saved_0);
}

// File 0x057118, text +0x056f98.
extern "C" void field_ro_retain_result_at_057118(float arg_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_14, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_14 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x05714c, text +0x056fcc.
extern "C" void field_ro_retain_result_at_05714c(float arg_0, float, float, float, float, float, float, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_13 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x057154, text +0x056fd4.
extern "C" void field_ro_retain_result_at_057154(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_5 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x057178, text +0x056ff8.
extern "C" void field_ro_retain_result_at_057178(float arg_0, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x057928, text +0x0577a8.
extern "C" void field_ro_retain_result_at_057928(float, float arg_1, float, float, float, float, float, float arg_7, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_7 * arg_1;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x057930, text +0x0577b0.
extern "C" void field_ro_retain_result_at_057930(float, float, float arg_2, float, float, float, float, float arg_7, void (*update)(), Use1 resume)
{
    const float value = arg_7 * arg_2;
    update();
    resume(value);
}

// File 0x059928, text +0x0597a8.
extern "C" void field_ro_retain_result_at_059928(float arg_0, float arg_1, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_1 + arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x05993c, text +0x0597bc.
extern "C" void field_ro_retain_result_at_05993c(float, float, float, float arg_3, float, float, float arg_6, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_3 + arg_6;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x059948, text +0x0597c8.
extern "C" void field_ro_retain_result_at_059948(float, float, float, float arg_3, float, float arg_5, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_3 + arg_5;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x059994, text +0x059814.
extern "C" void field_ro_retain_result_at_059994(float arg_0, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 * arg_5;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x059998, text +0x059818.
extern "C" void field_ro_retain_result_at_059998(float arg_0, float, float, float, float, float, float, float arg_7, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 * arg_7;
    update();
    resume(value, saved_0);
}

// File 0x05999c, text +0x05981c.
extern "C" void field_ro_retain_result_at_05999c(float, float arg_1, float, float, float, float, float arg_6, void (*update)(), Use1 resume)
{
    const float value = arg_1 * arg_6;
    update();
    resume(value);
}

// File 0x059a50, text +0x0598d0.
extern "C" void field_ro_retain_result_at_059a50(float, float, float, float, float, float arg_5, const float *saved, void (*update)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float value = sqrtf(arg_5);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x059a6c, text +0x0598ec.
extern "C" void field_ro_retain_result_at_059a6c(float, float arg_1, float arg_2, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_2 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059a7c, text +0x0598fc.
extern "C" void field_ro_retain_result_at_059a7c(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_3 * arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x059b28, text +0x0599a8.
extern "C" void field_ro_retain_result_at_059b28(float, float arg_1, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_1 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x05aa48, text +0x05a8c8.
extern "C" void field_ro_retain_result_at_05aa48(float, float, float arg_2, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 - arg_4;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x05aa4c, text +0x05a8cc.
extern "C" void field_ro_retain_result_at_05aa4c(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 - arg_1;
    update();
    resume(value, saved_0);
}

// File 0x05c42c, text +0x05c2ac.
extern "C" void field_ro_retain_result_at_05c42c(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = sqrtf(arg_4);
    update();
    resume(value, saved_0, saved_1);
}

// File 0x05c454, text +0x05c2d4.
extern "C" void field_ro_retain_result_at_05c454(float, float, float, float arg_3, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_3 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05c458, text +0x05c2d8.
extern "C" void field_ro_retain_result_at_05c458(float, float, float, float arg_3, float arg_4, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_4 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05c5f8, text +0x05c478.
extern "C" void field_ro_retain_result_at_05c5f8(float, float, float, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = -arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x05c5fc, text +0x05c47c.
extern "C" void field_ro_retain_result_at_05c5fc(float, float, float arg_2, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = -arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05c600, text +0x05c480.
extern "C" void field_ro_retain_result_at_05c600(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = -arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05c914, text +0x05c794.
extern "C" void field_ro_retain_result_at_05c914(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[6];
    update();
    resume(value, saved_0);
}

// File 0x061654, text +0x0614d4.
extern "C" void field_ro_retain_result_at_061654(float arg_0, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x062250, text +0x0620d0.
extern "C" void field_ro_retain_result_at_062250(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_15 * arg_2;
    update();
    resume(value, saved_0);
}

// File 0x062270, text +0x0620f0.
extern "C" void field_ro_retain_result_at_062270(float, float arg_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_15 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x062278, text +0x0620f8.
extern "C" void field_ro_retain_result_at_062278(float, float arg_1, float, float, float, float, float, float, float, float, float arg_10, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_10 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0622a4, text +0x062124.
extern "C" void field_ro_retain_result_at_0622a4(float, float arg_1, float, float, float, float, float, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_13 * arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0622ac, text +0x06212c.
extern "C" void field_ro_retain_result_at_0622ac(float, float arg_1, float, float, float, float arg_5, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_5 * arg_1;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0622c0, text +0x062140.
extern "C" void field_ro_retain_result_at_0622c0(float, float arg_1, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x0622dc, text +0x06215c.
extern "C" void field_ro_retain_result_at_0622dc(float, float arg_1, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x066e7c, text +0x066cfc.
extern "C" void field_ro_retain_result_at_066e7c(float, float, float, float, float, float, float, float, float, float, float, float, float arg_12, float, float arg_14, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_14 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x066eb8, text +0x066d38.
extern "C" void field_ro_retain_result_at_066eb8(float, float, float, float, float, float, float, float, float, float, float arg_10, float, float arg_12, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_10 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x066ebc, text +0x066d3c.
extern "C" void field_ro_retain_result_at_066ebc(float, float, float, float, float, float, float, float, float, float, float, float arg_11, float, float, float arg_14, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_14 * arg_11;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x066ee8, text +0x066d68.
extern "C" void field_ro_retain_result_at_066ee8(float, float, float, float, float, float, float, float, float, float, float, float, float arg_12, float arg_13, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_13 * arg_12;
    update();
    resume(value, saved_0);
}

// File 0x066ef4, text +0x066d74.
extern "C" void field_ro_retain_result_at_066ef4(float, float, float, float, float, float, float, float, float, float, float, float arg_11, float, float arg_13, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_13 * arg_11;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x066f14, text +0x066d94.
extern "C" void field_ro_retain_result_at_066f14(float, float, float, float, float, float, float, float, float, float arg_9, float, float, float, float arg_13, void (*update)(), Use1 resume)
{
    const float value = arg_13 * arg_9;
    update();
    resume(value);
}

// File 0x066f34, text +0x066db4.
extern "C" void field_ro_retain_result_at_066f34(const float *input, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x066f38, text +0x066db8.
extern "C" void field_ro_retain_result_at_066f38(unsigned, const float *input, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = input[0];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x066f44, text +0x066dc4.
extern "C" void field_ro_retain_result_at_066f44(const float *input, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = input[2];
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x066f54, text +0x066dd4.
extern "C" void field_ro_retain_result_at_066f54(float, float, float, float, float, float, float arg_6, float, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_6 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x066f58, text +0x066dd8.
extern "C" void field_ro_retain_result_at_066f58(float, float, float, float, float, float arg_5, float, float, float, float, float, float arg_11, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = arg_5 * arg_11;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x066f5c, text +0x066ddc.
extern "C" void field_ro_retain_result_at_066f5c(float, float, float, float, float, float arg_5, float, float, float arg_8, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = arg_5 * arg_8;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x066f64, text +0x066de4.
extern "C" void field_ro_retain_result_at_066f64(float, float, float, float, float, float arg_5, float, float, float, float, float arg_10, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_5 * arg_10;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x066fb0, text +0x066e30.
extern "C" void field_ro_retain_result_at_066fb0(float, float, float, float, float, float arg_5, float, float, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_5 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x066ff8, text +0x066e78.
extern "C" void field_ro_retain_result_at_066ff8(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_12 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x067634, text +0x0674b4.
extern "C" void field_ro_retain_result_at_067634(float, float, float arg_2, float, float, float, float arg_6, void (*update)(), Use1 resume)
{
    const float value = arg_6 * arg_2;
    update();
    resume(value);
}

// File 0x067660, text +0x0674e0.
extern "C" void field_ro_retain_result_at_067660(unsigned, unsigned, const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[2];
    update();
    resume(value, saved_0);
}

// File 0x067688, text +0x067508.
extern "C" void field_ro_retain_result_at_067688(float, float, float arg_2, float, float arg_4, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_4 * arg_2;
    update();
    resume(value, saved_0);
}

// File 0x067ee0, text +0x067d60.
extern "C" void field_ro_retain_result_at_067ee0(float arg_0, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = fabsf(arg_0);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x067ee4, text +0x067d64.
extern "C" void field_ro_retain_result_at_067ee4(float, float arg_1, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = fabsf(arg_1);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x067ee8, text +0x067d68.
extern "C" void field_ro_retain_result_at_067ee8(float, float, float arg_2, const float *saved, void (*update)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float value = fabsf(arg_2);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x067eec, text +0x067d6c.
extern "C" void field_ro_retain_result_at_067eec(float, float, float, float arg_3, const float *saved, void (*update)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float value = fabsf(arg_3);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x067efc, text +0x067d7c.
extern "C" void field_ro_retain_result_at_067efc(float arg_0, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = fabsf(arg_0);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x067f00, text +0x067d80.
extern "C" void field_ro_retain_result_at_067f00(float, float arg_1, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = fabsf(arg_1);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x067f04, text +0x067d84.
extern "C" void field_ro_retain_result_at_067f04(float, float, float arg_2, const float *saved, void (*update)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float value = fabsf(arg_2);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x067f08, text +0x067d88.
extern "C" void field_ro_retain_result_at_067f08(float, float, float, float arg_3, const float *saved, void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = fabsf(arg_3);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x067f14, text +0x067d94.
extern "C" void field_ro_retain_result_at_067f14(float arg_0, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = fabsf(arg_0);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x067f18, text +0x067d98.
extern "C" void field_ro_retain_result_at_067f18(float, float arg_1, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = fabsf(arg_1);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x067f1c, text +0x067d9c.
extern "C" void field_ro_retain_result_at_067f1c(float, float, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = fabsf(arg_2);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x067f20, text +0x067da0.
extern "C" void field_ro_retain_result_at_067f20(float, float, float, float arg_3, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = fabsf(arg_3);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x069694, text +0x069514.
extern "C" void field_ro_retain_result_at_069694(float, float, float, float arg_3, void (*update)(), Use1 resume)
{
    const float value = -arg_3;
    update();
    resume(value);
}

// File 0x06d6f0, text +0x06d570.
extern "C" void field_ro_retain_result_at_06d6f0(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = -arg_4;
    update();
    resume(value, saved_0);
}

// File 0x06d7d0, text +0x06d650.
extern "C" void field_ro_retain_result_at_06d7d0(float arg_0, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = -arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x06dab8, text +0x06d938.
extern "C" void field_ro_retain_result_at_06dab8(float arg_0, void (*update)(), Use1 resume)
{
    const float value = fabsf(arg_0);
    update();
    resume(value);
}

// File 0x06f02c, text +0x06eeac.
extern "C" void field_ro_retain_result_at_06f02c(float, float, float, float, float, float, float, float arg_7, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_7 * arg_12;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x06f038, text +0x06eeb8.
extern "C" void field_ro_retain_result_at_06f038(float, float, float, float, float, float arg_5, float, float, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_5 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x06f03c, text +0x06eebc.
extern "C" void field_ro_retain_result_at_06f03c(float, float, float, float, float, float, float arg_6, float, float, float, float, float, float arg_12, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_6 * arg_12;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x07012c, text +0x06ffac.
extern "C" void field_ro_retain_result_at_07012c(float, float arg_1, float, float, float, float arg_5, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 * arg_5;
    update();
    resume(value, saved_0);
}

// File 0x07013c, text +0x06ffbc.
extern "C" void field_ro_retain_result_at_07013c(float, float, float arg_2, float, float, float, float, float arg_7, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 / arg_7;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x070a28, text +0x0708a8.
extern "C" void field_ro_retain_result_at_070a28(float, float, float arg_2, float, float, float, float, float, float, float arg_9, void (*update)(), Use1 resume)
{
    const float value = arg_2 - arg_9;
    update();
    resume(value);
}

// File 0x070a48, text +0x0708c8.
extern "C" void field_ro_retain_result_at_070a48(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_15 * arg_15;
    update();
    resume(value, saved_0);
}

// File 0x070a68, text +0x0708e8.
extern "C" void field_ro_retain_result_at_070a68(float, float, float, float, float, float, float arg_6, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = sqrtf(arg_6);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x070f40, text +0x070dc0.
extern "C" void field_ro_retain_result_at_070f40(float, float, float, float arg_3, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = sqrtf(arg_3);
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0724f8, text +0x072378.
extern "C" void field_ro_retain_result_at_0724f8(const float *input, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = input[9];
    update();
    resume(value, saved_0);
}

// File 0x0729a8, text +0x072828.
extern "C" void field_ro_retain_result_at_0729a8(float, float, float arg_2, float arg_3, void (*update)(), Use1 resume)
{
    const float value = arg_2 - arg_3;
    update();
    resume(value);
}

// File 0x0729c0, text +0x072840.
extern "C" void field_ro_retain_result_at_0729c0(float arg_0, float, float, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_0 - arg_4;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0753e4, text +0x075264.
extern "C" void field_ro_retain_result_at_0753e4(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_3 / arg_0;
    update();
    resume(value, saved_0);
}

// File 0x077844, text +0x0776c4.
extern "C" void field_ro_retain_result_at_077844(float, float, float, float, float, float arg_5, float, float arg_7, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_7 + arg_5;
    update();
    resume(value, saved_0);
}

// File 0x077848, text +0x0776c8.
extern "C" void field_ro_retain_result_at_077848(float, float, float, float arg_3, float, float, float arg_6, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_6 + arg_3;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x07f450, text +0x07f2d0.
extern "C" void field_ro_retain_result_at_07f450(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_2 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x07f924, text +0x07f7a4.
extern "C" void field_ro_retain_result_at_07f924(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_2 * arg_13;
    update();
    resume(value, saved_0);
}

// File 0x07f950, text +0x07f7d0.
extern "C" void field_ro_retain_result_at_07f950(float, float arg_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, void (*update)(), Use1 resume)
{
    const float value = arg_15 * arg_1;
    update();
    resume(value);
}

// File 0x07f960, text +0x07f7e0.
extern "C" void field_ro_retain_result_at_07f960(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float arg_12, void (*update)(), Use1 resume)
{
    const float value = arg_2 * arg_12;
    update();
    resume(value);
}

// File 0x07f968, text +0x07f7e8.
extern "C" void field_ro_retain_result_at_07f968(float arg_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_15 * arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x07fc48, text +0x07fac8.
extern "C" void field_ro_retain_result_at_07fc48(float arg_0, float arg_1, void (*update)(), Use1 resume)
{
    const float value = arg_0 / arg_1;
    update();
    resume(value);
}

// File 0x0802b0, text +0x080130.
extern "C" void field_ro_retain_result_at_0802b0(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0804b0, text +0x080330.
extern "C" void field_ro_retain_result_at_0804b0(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_2 / arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0804b4, text +0x080334.
extern "C" void field_ro_retain_result_at_0804b4(float arg_0, float arg_1, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_1 / arg_0;
    update();
    resume(value, saved_0);
}

// File 0x081894, text +0x081714.
extern "C" void field_ro_retain_result_at_081894(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = arg_0 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x082c44, text +0x082ac4.
extern "C" void field_ro_retain_result_at_082c44(float, float, float arg_2, float arg_3, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_2 * arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x082c48, text +0x082ac8.
extern "C" void field_ro_retain_result_at_082c48(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_1 * arg_3;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x082c4c, text +0x082acc.
extern "C" void field_ro_retain_result_at_082c4c(float arg_0, float, float, float arg_3, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_0 * arg_3;
    update();
    resume(value, saved_0);
}

// File 0x086a80, text +0x086900.
extern "C" void field_ro_retain_result_at_086a80(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_4 * arg_4;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x086a8c, text +0x08690c.
extern "C" void field_ro_retain_result_at_086a8c(float arg_0, float arg_1, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_1 + arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x086afc, text +0x08697c.
extern "C" void field_ro_retain_result_at_086afc(float, float arg_1, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_1 / arg_2;
    update();
    resume(value);
}

// File 0x086b5c, text +0x0869dc.
extern "C" void field_ro_retain_result_at_086b5c(float, float arg_1, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_2 / arg_1;
    update();
    resume(value);
}

// File 0x086c68, text +0x086ae8.
extern "C" void field_ro_retain_result_at_086c68(unsigned, unsigned, unsigned, const float *input, void (*update)(), Use1 resume)
{
    const float value = input[2];
    update();
    resume(value);
}

// File 0x086c6c, text +0x086aec.
extern "C" void field_ro_retain_result_at_086c6c(unsigned, unsigned, unsigned, const float *input, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = input[3];
    update();
    resume(value, saved_0, saved_1);
}

// File 0x086dc4, text +0x086c44.
extern "C" void field_ro_retain_result_at_086dc4(float, float, float, float, float arg_4, float, float, float, float, float, float arg_10, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_4 * arg_10;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x086dcc, text +0x086c4c.
extern "C" void field_ro_retain_result_at_086dcc(float, float, float, float arg_3, float, float, float, float, float, float arg_9, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_3 * arg_9;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x08713c, text +0x086fbc.
extern "C" void field_ro_retain_result_at_08713c(float arg_0, float arg_1, const float *saved, void (*update)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float value = arg_0 / arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, saved_14);
}

// File 0x087224, text +0x0870a4.
extern "C" void field_ro_retain_result_at_087224(float, float, float, float arg_3, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = -arg_3;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x087250, text +0x0870d0.
extern "C" void field_ro_retain_result_at_087250(float, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = -arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x087258, text +0x0870d8.
extern "C" void field_ro_retain_result_at_087258(float, float, float, float, float arg_4, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = -arg_4;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0872dc, text +0x08715c.
extern "C" void field_ro_retain_result_at_0872dc(float arg_0, float arg_1, const float *saved, void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x08731c, text +0x08719c.
extern "C" void field_ro_retain_result_at_08731c(float arg_0, float arg_1, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x0873d4, text +0x087254.
extern "C" void field_ro_retain_result_at_0873d4(float, float, float, float, float, float, float arg_6, float, float, float, float arg_10, const float *saved, void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = arg_10 + arg_6;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x08740c, text +0x08728c.
extern "C" void field_ro_retain_result_at_08740c(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = arg_2 - arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x087ef4, text +0x087d74.
extern "C" void field_ro_retain_result_at_087ef4(float, float, float, float, float, float, float arg_6, float, float, float, float, float, float, float arg_13, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_6 * arg_13;
    update();
    resume(value, saved_0);
}

// File 0x087f2c, text +0x087dac.
extern "C" void field_ro_retain_result_at_087f2c(float, float, float, float, float, float arg_5, float, float, float, float, float, float, float arg_12, void (*update)(), Use1 resume)
{
    const float value = arg_5 * arg_12;
    update();
    resume(value);
}

// File 0x087f38, text +0x087db8.
extern "C" void field_ro_retain_result_at_087f38(float, float, float arg_2, float, float, float, float, float, float, float, float arg_10, const float *saved, void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = arg_10 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x087f64, text +0x087de4.
extern "C" void field_ro_retain_result_at_087f64(float, float, float arg_2, float, float, float, float, float, float, float, float, float, float, float, float, float arg_15, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_15 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x087f74, text +0x087df4.
extern "C" void field_ro_retain_result_at_087f74(float, float, float arg_2, float, float, float, float, float, float, float, float, float arg_11, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_11 * arg_2;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x087f88, text +0x087e08.
extern "C" void field_ro_retain_result_at_087f88(float, float, float arg_2, const float *saved, void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = -arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x087fa4, text +0x087e24.
extern "C" void field_ro_retain_result_at_087fa4(float, float, float arg_2, const float *saved, void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = -arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x0893c4, text +0x089244.
extern "C" void field_ro_retain_result_at_0893c4(float arg_0, float, float arg_2, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_0 * arg_2;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0894b4, text +0x089334.
extern "C" void field_ro_retain_result_at_0894b4(float arg_0, float arg_1, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_1 - arg_0;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0894cc, text +0x08934c.
extern "C" void field_ro_retain_result_at_0894cc(float arg_0, float arg_1, const float *saved, void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = arg_1 - arg_0;
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x089520, text +0x0893a0.
extern "C" void field_ro_retain_result_at_089520(float arg_0, float arg_1, const float *saved, void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = arg_0 + arg_1;
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x08aea4, text +0x08ad24.
extern "C" void field_ro_retain_result_at_08aea4(float arg_0, float, float, float, float, float, float, float, float, float arg_9, void (*update)(), Use1 resume)
{
    const float value = arg_9 * arg_0;
    update();
    resume(value);
}

// File 0x08d764, text +0x08d5e4.
extern "C" void field_ro_retain_result_at_08d764(float, float, float, float, float arg_4, float arg_5, const float *saved, void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = arg_4 - arg_5;
    update();
    resume(value, saved_0);
}

// File 0x08d778, text +0x08d5f8.
extern "C" void field_ro_retain_result_at_08d778(float, float arg_1, float, float arg_3, const float *saved, void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = arg_1 - arg_3;
    update();
    resume(value, saved_0, saved_1);
}

// File 0x0c9ea4, text +0x0c9d24.
extern "C" void field_ro_retain_result_at_0c9ea4(float, float arg_1, float, float arg_3, void (*update)(), Use1 resume)
{
    const float value = arg_3 * arg_1;
    update();
    resume(value);
}

// File 0x0c9f68, text +0x0c9de8.
extern "C" void field_ro_retain_result_at_0c9f68(float, float arg_1, float arg_2, void (*update)(), Use1 resume)
{
    const float value = arg_1 * arg_2;
    update();
    resume(value);
}
#endif
