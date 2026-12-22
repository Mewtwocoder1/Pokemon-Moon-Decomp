#ifdef NON_MATCHING
// The callbacks bound the lifetime of the retained components. A partial
// expression is placed only where its operands, result and operation match.
// Each offset identifies the first occurrence of the calculation.
#include <math.h>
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
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x038df0, text +0x038c70.
extern "C" void field_ro_retained_math_at_038df0(const float *saved, const float *(*acquire)(), Use15 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float live_12 = saved[12], live_13 = saved[13], live_14 = saved[14];
    const float *input = acquire();
    const float arg_2 = input[2];
    const float result_0 = live_3 * live_3;
    const float result_1 = result_0 + live_0 * live_0;
    const float result_2 = result_1 + live_1 * live_1;
    const float result_3 = result_2 + live_2 * live_2;
    const float result_4 = sqrtf(result_3);
    const float result_5 = live_14 / result_4;
    const float result_6 = live_3 * result_5;
    const float result_7 = live_0 * result_5;
    send(result_6, result_7, arg_2, result_5);
    resume(live_0, live_1, live_2, live_3, result_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11, live_12, live_13, live_14);
}

// File 0x038ed4, text +0x038d54.
extern "C" void field_ro_retained_math_at_038ed4(const float *saved, const float *(*acquire)(), Use7 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float arg_4 = input[4];
    const float result_0 = arg_4 + live_6;
    const float result_1 = arg_2 * live_0;
    const float result_2 = arg_1 - result_0 * live_0;
    send(result_1, result_2, arg_2, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x03903c, text +0x038ebc.
extern "C" void field_ro_retained_math_at_03903c(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_2 * live_0;
    const float result_1 = arg_2 * live_0;
    send(arg_0, arg_1, arg_2, result_1, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1);
}

// File 0x039048, text +0x038ec8.
extern "C" void field_ro_retained_math_at_039048(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_2 * live_0;
    const float result_1 = arg_2 * live_1;
    send(arg_0, arg_1, arg_2, arg_3, result_1, result_0);
    resume(live_0, live_1);
}

// File 0x039058, text +0x038ed8.
extern "C" void field_ro_retained_math_at_039058(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_7 - arg_0 * live_0;
    const float result_1 = arg_3 + arg_0 * live_0;
    const float result_2 = arg_5 + arg_1 * live_0;
    const float result_3 = arg_4 + arg_6 * live_0;
    const float result_4 = result_0 - arg_1 * live_0;
    const float result_5 = result_1 + arg_1 * live_1;
    const float result_6 = result_2 + arg_6 * live_0;
    const float result_7 = result_3 + arg_0 * live_0;
    send(arg_0, arg_1, arg_2, result_5, result_7, result_6, arg_6, result_4);
    resume(live_0, live_1);
}

// File 0x039078, text +0x038ef8.
extern "C" void field_ro_retained_math_at_039078(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_7 - arg_6 * live_1;
    const float result_1 = arg_3 - arg_6 * live_0;
    send(arg_0, arg_1, arg_2, result_1, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1);
}

// File 0x039084, text +0x038f04.
extern "C" void field_ro_retained_math_at_039084(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = arg_5 - arg_0 * live_1;
    const float result_1 = arg_4 - arg_1 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, result_1, result_0);
    resume(live_0, live_1);
}

// File 0x03a73c, text +0x03a5bc.
extern "C" void field_ro_retained_math_at_03a73c(const float *saved, const float *(*acquire)(), Use2 resume, Use13 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12];
    const float result_0 = arg_12 * live_0;
    const float result_1 = arg_11 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0, arg_7, arg_8, arg_9, arg_10, arg_11, result_1);
    resume(live_0, live_1);
}

// File 0x03affc, text +0x03ae7c.
extern "C" void field_ro_retained_math_at_03affc(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_1 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_0);
    resume(live_0, live_1);
}

// File 0x03b014, text +0x03ae94.
extern "C" void field_ro_retained_math_at_03b014(const float *saved, const float *(*acquire)(), Use2 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_5 - arg_2 * live_0;
    const float result_1 = arg_8 + arg_4 * live_0;
    const float result_2 = arg_7 + arg_3 * live_0;
    const float result_3 = arg_6 + arg_2 * live_0;
    const float result_4 = result_0 - arg_3 * live_0;
    const float result_5 = result_1 + arg_2 * live_0;
    const float result_6 = result_2 + arg_4 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_4, result_3, result_6, result_5);
    resume(live_0, live_1);
}

// File 0x03b038, text +0x03aeb8.
extern "C" void field_ro_retained_math_at_03b038(const float *saved, const float *(*acquire)(), Use2 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_8 - arg_3 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_0);
    resume(live_0, live_1);
}

// File 0x03b04c, text +0x03aecc.
extern "C" void field_ro_retained_math_at_03b04c(const float *saved, const float *(*acquire)(), Use3 resume, Use7 send)
{
    const float live_0 = saved[0];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_6 - arg_4 * live_0;
    const float result_1 = arg_5 * arg_3;
    const float result_2 = arg_5 * arg_2;
    const float result_3 = arg_5 * arg_0;
    const float result_4 = result_1 + arg_7 * arg_1;
    const float result_5 = result_2 + result_0 * arg_1;
    const float result_6 = result_3 + arg_8 * arg_1;
    const float result_7 = result_4 + arg_8 * arg_2;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(result_7, result_6, result_5);
}

// File 0x03cd24, text +0x03cba4.
extern "C" void field_ro_retained_math_at_03cd24(const float *saved, const float *(*acquire)(), Use6 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_5 * live_5;
    const float result_1 = result_0 + live_4 * live_4;
    const float result_2 = result_1 + live_1 * live_1;
    send(arg_0, result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x03cd8c, text +0x03cc0c.
extern "C" void field_ro_retained_math_at_03cd8c(const float *saved, const float *(*acquire)(), Use8 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = sqrtf(arg_0);
    const float result_1 = live_1 / result_0;
    const float result_2 = live_3 * result_1;
    const float result_3 = live_2 * result_1;
    const float result_4 = live_7 * result_1;
    send(result_2, arg_1, result_3, result_1, result_4);
    resume(live_0, live_1, live_2, live_3, result_0, live_5, live_6, live_7);
}

// File 0x03cf58, text +0x03cdd8.
extern "C" void field_ro_retained_math_at_03cf58(const float *saved, const float *(*acquire)(), Use6 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_5 = input[5];
    const float arg_7 = input[7];
    const float result_0 = live_5 * arg_1;
    const float result_1 = live_2 * arg_1;
    const float result_2 = live_5 * arg_0;
    const float result_3 = live_4 * arg_0;
    const float result_4 = live_4 * arg_1;
    const float result_5 = live_3 * result_0;
    send(arg_0, arg_1, result_0, result_2, result_1, arg_5, result_5, arg_7, result_3, result_4);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x040664, text +0x0404e4.
extern "C" void field_ro_retained_math_at_040664(const float *saved, const float *(*acquire)(), Use11 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_7 * live_0;
    const float result_1 = arg_8 * live_0;
    const float result_2 = arg_0 * live_10;
    send(arg_0, arg_1, result_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_1, arg_9, arg_10, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10);
}

// File 0x04067c, text +0x0404fc.
extern "C" void field_ro_retained_math_at_04067c(const float *saved, const float *(*acquire)(), Use8 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_6 = input[6], arg_8 = input[8];
    const float result_0 = live_1 * live_2;
    const float result_1 = live_7 * arg_1;
    const float result_2 = live_1 * arg_1;
    const float result_3 = live_7 * arg_0;
    const float result_4 = live_3 * arg_0;
    const float result_5 = live_3 * arg_1;
    const float result_6 = live_2 * result_1;
    send(arg_0, arg_1, result_1, result_3, result_0, result_2, arg_6, result_6, arg_8, result_4, result_5);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7);
}

// File 0x0406a4, text +0x040524.
extern "C" void field_ro_retained_math_at_0406a4(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float arg_3 = input[3], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_9 * live_0;
    const float result_1 = arg_10 * live_0;
    const float result_2 = arg_7 - live_1 * arg_0;
    const float result_3 = live_0 * arg_2;
    const float result_4 = live_0 * arg_3;
    const float result_5 = arg_5 * live_0;
    send(result_3, result_0, result_4, result_5, result_1, arg_5, arg_6, result_2);
    resume(live_0, live_1);
}

// File 0x0419cc, text +0x04184c.
extern "C" void field_ro_retained_math_at_0419cc(const float *saved, const float *(*acquire)(), Use8 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_7 * live_0;
    const float result_1 = arg_8 * live_0;
    const float result_2 = arg_0 * live_7;
    send(arg_0, arg_1, result_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_1, arg_9, arg_10, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7);
}

// File 0x041a0c, text +0x04188c.
extern "C" void field_ro_retained_math_at_041a0c(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float arg_3 = input[3], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_9 * live_0;
    const float result_1 = arg_10 * live_0;
    const float result_2 = arg_7 - live_1 * arg_0;
    const float result_3 = live_0 * arg_3;
    const float result_4 = arg_5 * live_0;
    const float result_5 = live_0 * arg_2;
    send(result_3, result_0, result_5, result_4, result_1, arg_5, arg_6, result_2);
    resume(live_0, live_1);
}

// File 0x044428, text +0x0442a8.
extern "C" void field_ro_retained_math_at_044428(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 - live_0;
    const float result_1 = arg_1 - live_1;
    const float result_2 = arg_0 - live_2;
    send(result_2, result_1, result_0);
    resume(live_0, live_1, live_2);
}

// File 0x04464c, text +0x0444cc.
extern "C" void field_ro_retained_math_at_04464c(const float *saved, const float *(*acquire)(), Use4 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = -live_1;
    const float result_1 = arg_0;
    const float result_2 = result_0 / live_3;
    send(result_2, result_0);
    resume(live_0, live_1, result_1, live_3);
}

// File 0x044750, text +0x0445d0.
extern "C" void field_ro_retained_math_at_044750(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_7 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1);
}

// File 0x04475c, text +0x0445dc.
extern "C" void field_ro_retained_math_at_04475c(const float *saved, const float *(*acquire)(), Use6 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = live_5 * arg_1;
    const float result_1 = live_2 * arg_1;
    const float result_2 = live_5 * arg_0;
    const float result_3 = live_4 * arg_0;
    const float result_4 = live_4 * arg_1;
    const float result_5 = live_3 * result_0;
    send(arg_0, arg_1, result_0, result_2, result_1, arg_5, arg_6, arg_7, arg_8, result_3, result_4, result_5);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x044780, text +0x044600.
extern "C" void field_ro_retained_math_at_044780(const float *saved, const float *(*acquire)(), Use3 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float result_0 = arg_9 * live_0;
    const float result_1 = arg_10 * live_0;
    const float result_2 = arg_11 - live_2 * arg_0;
    const float result_3 = live_0 * arg_2;
    const float result_4 = live_0 * arg_3;
    const float result_5 = arg_4 * live_0;
    send(result_3, result_0, result_4, result_5, arg_4, arg_5, result_1, arg_7, arg_8, arg_9, arg_10, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x04511c, text +0x044f9c.
extern "C" void field_ro_retained_math_at_04511c(const float *saved, const float *(*acquire)(), Use12 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_7 * live_0;
    const float result_1 = arg_8 * live_0;
    const float result_2 = arg_0 * live_11;
    send(arg_0, arg_1, result_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_1, arg_9, arg_10, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11);
}

// File 0x04515c, text +0x044fdc.
extern "C" void field_ro_retained_math_at_04515c(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_9 * live_0;
    const float result_1 = arg_10 * live_0;
    const float result_2 = arg_7 - live_1 * arg_1;
    const float result_3 = live_0 * arg_2;
    const float result_4 = live_0 * arg_3;
    const float result_5 = arg_5 * live_0;
    send(result_0, result_3, result_4, result_5, result_1, arg_5, arg_6, result_2);
    resume(live_0, live_1);
}

// File 0x047328, text +0x0471a8.
extern "C" void field_ro_retained_math_at_047328(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 - arg_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x048398, text +0x048218.
extern "C" void field_ro_retained_math_at_048398(const float *saved, const float *(*acquire)(), Use5 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_3 * live_1;
    const float result_1 = arg_1 + arg_4 * live_1;
    const float result_2 = arg_2 + arg_6 * live_1;
    const float result_3 = arg_0 + arg_5 * live_1;
    const float result_4 = result_0 - arg_4 * live_0;
    const float result_5 = result_1 + arg_6 * live_4;
    const float result_6 = result_2 + arg_5 * live_0;
    const float result_7 = result_3 + arg_4 * live_3;
    send(result_7, result_5, result_6, result_4);
    resume(live_0, live_1, live_2, live_3, live_4);
}

// File 0x04b818, text +0x04b698.
extern "C" void field_ro_retained_math_at_04b818(const float *saved, const float *(*acquire)(), Use7 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_7 * live_0;
    const float result_1 = arg_8 * live_0;
    const float result_2 = arg_0 * live_6;
    send(arg_0, arg_1, result_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_1, arg_9, arg_10, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x04cc90, text +0x04cb10.
extern "C" void field_ro_retained_math_at_04cc90(const float *saved, const float *(*acquire)(), Use16 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float live_12 = saved[12], live_13 = saved[13], live_14 = saved[14];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 - live_4;
    const float result_1 = arg_2 - live_3;
    const float result_2 = arg_1 - live_0;
    send(result_0, arg_1, result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11, live_12, live_13, live_14, result_1);
}

// File 0x04d118, text +0x04cf98.
extern "C" void field_ro_retained_math_at_04d118(const float *saved, const float *(*acquire)(), Use4 resume, Use13 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_3 * live_0;
    const float result_1 = arg_4 * live_0;
    const float result_2 = arg_5 * live_0;
    const float result_3 = live_1 - arg_0;
    const float result_4 = live_2 - arg_1;
    const float result_5 = live_3 - arg_2;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_5, result_4, result_3, result_1, result_2, result_0);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x04d178, text +0x04cff8.
extern "C" void field_ro_retained_math_at_04d178(const float *saved, const float *(*acquire)(), Use4 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = live_3 - arg_2;
    const float result_1 = arg_3 * live_0;
    const float result_2 = live_1 - arg_0;
    const float result_3 = arg_4 * live_0;
    const float result_4 = arg_5 * live_0;
    send(result_4, arg_1, result_1, result_3, arg_4, arg_5, arg_6, result_0, result_2);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x04da68, text +0x04d8e8.
extern "C" void field_ro_retained_math_at_04da68(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 * arg_0;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}
#endif
