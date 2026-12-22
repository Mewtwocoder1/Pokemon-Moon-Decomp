#ifdef NON_MATCHING
// The callbacks bound the lifetime of the retained components. A partial
// expression is placed only where its operands, result and operation match.
// Each offset identifies the first occurrence of the calculation.
#include <math.h>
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
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x063618, text +0x063498.
extern "C" void field_ro_retained_math_at_063618(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 - arg_2;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x06367c, text +0x0634fc.
extern "C" void field_ro_retained_math_at_06367c(const float *saved, const float *(*acquire)(), Use3 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 + arg_1;
    const float result_1 = live_1 + arg_2;
    const float result_2 = live_2 + arg_0;
    send(result_2, result_1, arg_2, result_0);
    resume(live_0, live_1, live_2);
}

// File 0x063c88, text +0x063b08.
extern "C" void field_ro_retained_math_at_063c88(const float *saved, const float *(*acquire)(), Use3 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = live_1 + arg_5;
    const float result_1 = live_0 + arg_1;
    const float result_2 = live_2 + arg_0;
    send(arg_0, result_1, arg_2, arg_3, arg_4, result_0, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x067048, text +0x066ec8.
extern "C" void field_ro_retained_math_at_067048(const float *saved, const float *(*acquire)(), Use3 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_3 - arg_1 * live_2;
    const float result_1 = result_0 + arg_2 * live_0;
    send(arg_0, arg_1, arg_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x0676c4, text +0x067544.
extern "C" void field_ro_retained_math_at_0676c4(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = live_0 + arg_6;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x0699f4, text +0x069874.
extern "C" void field_ro_retained_math_at_0699f4(const float *saved, const float *(*acquire)(), Use2 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_5 * live_1;
    const float result_1 = arg_10 + arg_9 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_0, arg_6, arg_7, arg_8, arg_9, result_1);
    resume(live_0, live_1);
}

// File 0x069a28, text +0x0698a8.
extern "C" void field_ro_retained_math_at_069a28(const float *saved, const float *(*acquire)(), Use3 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_0 + arg_3 * live_0;
    const float result_1 = arg_7 * live_1;
    const float result_2 = arg_5 + arg_4 * live_0;
    const float result_3 = result_1 + arg_8 * live_2;
    send(result_0, arg_1, arg_2, result_3, arg_4, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x06a590, text +0x06a410.
extern "C" void field_ro_retained_math_at_06a590(const float *saved, const float *(*acquire)(), Use5 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 + live_0;
    const float result_1 = arg_2 + live_4;
    send(arg_0, result_0, result_1);
    resume(live_0, live_1, live_2, live_3, live_4);
}

// File 0x06e27c, text +0x06e0fc.
extern "C" void field_ro_retained_math_at_06e27c(const float *saved, const float *(*acquire)(), Use4 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 * live_0;
    const float result_1 = result_0 + arg_2 * live_3;
    send(arg_0, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x06e298, text +0x06e118.
extern "C" void field_ro_retained_math_at_06e298(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_2 * live_0;
    const float result_1 = result_0 + arg_3 * live_3;
    send(arg_0, arg_1, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x06e2b4, text +0x06e134.
extern "C" void field_ro_retained_math_at_06e2b4(const float *saved, const float *(*acquire)(), Use15 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float live_12 = saved[12], live_13 = saved[13], live_14 = saved[14];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_3 * live_0;
    const float result_1 = arg_1 + live_14;
    const float result_2 = result_0 + arg_4 * live_3;
    send(arg_0, result_1, arg_2, result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11, live_12, live_13, live_14);
}

// File 0x06efc8, text +0x06ee48.
extern "C" void field_ro_retained_math_at_06efc8(const float *saved, const float *(*acquire)(), Use3 resume, Use16 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12], arg_13 = input[13], arg_14 = input[14];
    const float arg_15 = input[15];
    const float result_0 = arg_13 - live_0;
    const float result_1 = arg_14 - live_1;
    const float result_2 = arg_15 - live_2;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, result_0, result_1, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x06f050, text +0x06eed0.
extern "C" void field_ro_retained_math_at_06f050(const float *saved, const float *(*acquire)(), Use2 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = live_0 - arg_9;
    const float result_1 = live_1 - arg_10;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, result_0, result_1);
    resume(live_0, live_1);
}

// File 0x070044, text +0x06fec4.
extern "C" void field_ro_retained_math_at_070044(const float *saved, const float *(*acquire)(), Use2 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_10 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, result_0);
    resume(live_0, live_1);
}

// File 0x070858, text +0x0706d8.
extern "C" void field_ro_retained_math_at_070858(const float *saved, const float *(*acquire)(), Use2 resume, Use15 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12], arg_13 = input[13], arg_14 = input[14];
    const float result_0 = arg_14 - live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, result_0);
    resume(live_0, live_1);
}

// File 0x07245c, text +0x0722dc.
extern "C" void field_ro_retained_math_at_07245c(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_6 + live_0 * arg_2;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x072510, text +0x072390.
extern "C" void field_ro_retained_math_at_072510(const float *saved, const float *(*acquire)(), Use4 resume, Use14 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12], arg_13 = input[13];
    const float result_0 = arg_13 + live_1 * arg_4;
    const float result_1 = live_0 + live_3 * arg_4;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, result_0);
    resume(result_1, live_1, live_2, live_3);
}

// File 0x07256c, text +0x0723ec.
extern "C" void field_ro_retained_math_at_07256c(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 + live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x072c6c, text +0x072aec.
extern "C" void field_ro_retained_math_at_072c6c(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 - live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x074c60, text +0x074ae0.
extern "C" void field_ro_retained_math_at_074c60(const float *saved, const float *(*acquire)(), Use7 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_1 * live_0;
    const float result_2 = result_0 + live_0 * live_4;
    const float result_3 = result_1 + live_0 * live_4;
    const float result_4 = result_2 + live_1;
    const float result_5 = result_3 + live_6;
    send(result_4, result_5);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x0783d4, text +0x078254.
extern "C" void field_ro_retained_math_at_0783d4(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_0 + arg_7;
    const float result_1 = live_0 + arg_6;
    const float result_2 = live_1 + arg_2;
    const float result_3 = live_1 + arg_3;
    send(result_0, result_1, result_2, result_3);
    resume(live_0, live_1);
}

// File 0x07a728, text +0x07a5a8.
extern "C" void field_ro_retained_math_at_07a728(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 + live_1;
    const float result_1 = arg_2 + live_2;
    const float result_2 = arg_1 + live_2;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x07a7b0, text +0x07a630.
extern "C" void field_ro_retained_math_at_07a7b0(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 + live_3;
    const float result_1 = arg_0 + live_3;
    const float result_2 = arg_2 + live_1;
    send(result_1, result_0, result_2);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x07a924, text +0x07a7a4.
extern "C" void field_ro_retained_math_at_07a924(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 + live_3;
    const float result_1 = arg_2 + live_1;
    const float result_2 = arg_1 + live_3;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x07f9a4, text +0x07f824.
extern "C" void field_ro_retained_math_at_07f9a4(const float *saved, const float *(*acquire)(), Use12 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9];
    const float *input = acquire();
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = live_6 * arg_7;
    const float result_1 = result_0 + arg_8 * live_7;
    const float result_2 = result_1 + arg_9 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_7;
    const float result_5 = result_4 + arg_8 * live_4;
    const float result_6 = result_5 + arg_9 * live_5;
    const float result_7 = -result_6;
    send(result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, result_7, result_3);
}

// File 0x07f9c4, text +0x07f844.
extern "C" void field_ro_retained_math_at_07f9c4(const float *saved, const float *(*acquire)(), Use10 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float *input = acquire();
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = live_0 * arg_7;
    const float result_1 = result_0 + arg_8 * live_1;
    const float result_2 = result_1 + arg_9 * live_2;
    const float result_3 = -result_2;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, result_3);
}

// File 0x08029c, text +0x08011c.
extern "C" void field_ro_retained_math_at_08029c(const float *saved, const float *(*acquire)(), Use5 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = arg_5 * live_4;
    const float result_1 = arg_3 * live_4;
    const float result_2 = arg_1 * live_4;
    const float result_3 = arg_4 + result_0;
    const float result_4 = arg_2 + result_1;
    const float result_5 = arg_0 + result_2;
    send(arg_0, result_2, arg_2, result_1, arg_4, result_0);
    resume(live_0, live_1, result_3, result_4, result_5);
}

// File 0x081594, text +0x081414.
extern "C" void field_ro_retained_math_at_081594(const float *saved, const float *(*acquire)(), Use5 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = live_1 / arg_3;
    const float result_1 = arg_1 * result_0;
    const float result_2 = live_0 * result_0;
    const float result_3 = arg_0 * result_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1, result_1, result_2, result_3);
}

// File 0x0817f8, text +0x081678.
extern "C" void field_ro_retained_math_at_0817f8(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_0 * live_0;
    const float result_2 = arg_0 * live_0;
    const float result_3 = arg_0 * live_1;
    send(arg_0, result_3, result_2, result_1, result_0);
    resume(live_0, live_1);
}

// File 0x081810, text +0x081690.
extern "C" void field_ro_retained_math_at_081810(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_4 - arg_5 * live_0;
    const float result_1 = arg_3 + arg_6 * live_0;
    const float result_2 = arg_2 + arg_5 * live_0;
    const float result_3 = arg_1 + arg_7 * live_0;
    const float result_4 = result_0 - arg_6 * live_0;
    const float result_5 = result_1 + arg_7 * live_0;
    const float result_6 = result_2 + arg_6 * live_1;
    const float result_7 = result_3 + arg_5 * live_0;
    send(arg_0, result_7, result_6, result_5, result_4);
    resume(live_0, live_1);
}

// File 0x081830, text +0x0816b0.
extern "C" void field_ro_retained_math_at_081830(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_4 - arg_7 * live_1;
    const float result_1 = arg_3 - arg_5 * live_1;
    const float result_2 = arg_2 - arg_7 * live_0;
    const float result_3 = arg_1 - arg_6 * live_0;
    const float result_4 = -arg_7;
    send(arg_0, result_3, result_2, result_1, result_0, arg_5, arg_6, result_4);
    resume(live_0, live_1);
}

// File 0x081990, text +0x081810.
extern "C" void field_ro_retained_math_at_081990(const float *saved, const float *(*acquire)(), Use9 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 / arg_0;
    const float result_1 = arg_0 * live_8;
    send(result_1, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8);
}

// File 0x082ab0, text +0x082930.
extern "C" void field_ro_retained_math_at_082ab0(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = arg_5 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_0);
    resume(live_0, live_1);
}

// File 0x082ae8, text +0x082968.
extern "C" void field_ro_retained_math_at_082ae8(const float *saved, const float *(*acquire)(), Use4 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_5 = input[5];
    const float arg_7 = input[7];
    const float result_0 = arg_7 * live_0;
    const float result_1 = live_3 + arg_5;
    const float result_2 = result_0 + arg_2 * live_0;
    send(arg_0, arg_1, arg_2, result_2);
    resume(live_0, live_1, live_2, result_1);
}

// File 0x082af8, text +0x082978.
extern "C" void field_ro_retained_math_at_082af8(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_6 = input[6];
    const float result_0 = arg_6 * live_0;
    const float result_1 = live_2 + arg_3;
    const float result_2 = result_0 + arg_1 * live_0;
    send(result_2);
    resume(live_0, live_1, result_1);
}

// File 0x082eac, text +0x082d2c.
extern "C" void field_ro_retained_math_at_082eac(const float *saved, const float *(*acquire)(), Use14 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float live_12 = saved[12], live_13 = saved[13];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 + live_0;
    const float result_1 = result_0 * live_13;
    send(result_1);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11, live_12, live_13);
}
#endif
