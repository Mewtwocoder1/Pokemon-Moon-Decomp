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
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x087224, text +0x0870a4.
extern "C" void field_ro_retained_math_at_087224(const float *saved, const float *(*acquire)(), Use13 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9];
    const float live_12 = saved[12];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = -arg_3;
    const float result_1 = arg_1 + live_12 * live_7;
    const float result_2 = -arg_2;
    send(arg_0, result_1);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, result_0, result_2, live_12);
}

// File 0x08723c, text +0x0870bc.
extern "C" void field_ro_retained_math_at_08723c(const float *saved, const float *(*acquire)(), Use13 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float live_12 = saved[12];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_4 = input[4];
    const float result_0 = arg_1 + arg_0 * live_3;
    const float result_1 = -result_0;
    const float result_2 = live_9 * live_6;
    const float result_3 = result_2 + live_12 * live_1;
    const float result_4 = result_3 + arg_0 * live_8;
    const float result_5 = -result_4;
    const float result_6 = live_9 * arg_4;
    const float result_7 = -arg_4;
    send(arg_0, result_6);
    resume(live_0, live_1, live_2, live_3, result_5, result_1, live_6, live_7, live_8, result_7, live_10, live_11, live_12);
}

// File 0x0874d8, text +0x087358.
extern "C" void field_ro_retained_math_at_0874d8(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 * live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x0874e0, text +0x087360.
extern "C" void field_ro_retained_math_at_0874e0(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 * live_0;
    const float result_1 = arg_0 * live_0;
    send(result_1, result_0);
    resume(live_0, live_1);
}

// File 0x087f7c, text +0x087dfc.
extern "C" void field_ro_retained_math_at_087f7c(const float *saved, const float *(*acquire)(), Use12 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_7 = input[7];
    const float result_0 = live_6 * arg_0;
    const float result_1 = result_0 + arg_1 * live_7;
    const float result_2 = result_1 + arg_7 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_0;
    const float result_5 = live_0 * arg_0;
    const float result_6 = result_4 + arg_1 * live_4;
    const float result_7 = result_5 + arg_1 * live_1;
    send(result_7, arg_1, result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, result_3);
}

// File 0x088378, text +0x0881f8.
extern "C" void field_ro_retained_math_at_088378(const float *saved, const float *(*acquire)(), Use13 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_11 = saved[11];
    const float *input = acquire();
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = live_4 * arg_7;
    const float result_1 = result_0 + arg_8 * live_6;
    const float result_2 = result_1 + arg_9 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_7;
    const float result_5 = result_4 + arg_8 * live_7;
    const float result_6 = result_5 + arg_9 * live_9;
    const float result_7 = -result_6;
    send(result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, result_3, live_11, result_7);
}

// File 0x088398, text +0x088218.
extern "C" void field_ro_retained_math_at_088398(const float *saved, const float *(*acquire)(), Use12 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = live_0 * arg_7;
    const float result_1 = result_0 + arg_8 * live_1;
    const float result_2 = result_1 + arg_9 * live_2;
    const float result_3 = -result_2;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, result_3);
}

// File 0x088514, text +0x088394.
extern "C" void field_ro_retained_math_at_088514(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_2 * live_0;
    const float result_1 = result_0 + arg_3 * live_0;
    send(arg_0, arg_1, result_1);
    resume(live_0, live_1);
}

// File 0x088f68, text +0x088de8.
extern "C" void field_ro_retained_math_at_088f68(const float *saved, const float *(*acquire)(), Use6 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = live_2 * arg_0;
    const float result_1 = result_0 + live_3 * arg_1;
    const float result_2 = result_1 + live_4 * arg_2;
    const float result_3 = result_2 + live_5 * arg_3;
    send(result_3);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x0893b8, text +0x089238.
extern "C" void field_ro_retained_math_at_0893b8(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = live_1 / arg_3;
    const float result_1 = arg_1 * result_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1, result_1);
}

// File 0x089514, text +0x089394.
extern "C" void field_ro_retained_math_at_089514(const float *saved, const float *(*acquire)(), Use5 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 * live_1;
    const float result_1 = result_0 + arg_2 * live_4;
    send(arg_0, result_1);
    resume(live_0, live_1, live_2, live_3, live_4);
}

// File 0x089570, text +0x0893f0.
extern "C" void field_ro_retained_math_at_089570(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 + live_3;
    const float result_1 = arg_2 + live_0;
    const float result_2 = arg_1 + live_2;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x08ae44, text +0x08acc4.
extern "C" void field_ro_retained_math_at_08ae44(const float *saved, const float *(*acquire)(), Use4 resume, Use16 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12], arg_13 = input[13], arg_14 = input[14];
    const float arg_15 = input[15];
    const float result_0 = live_1 - arg_1;
    const float result_1 = live_2 - arg_2;
    const float result_2 = arg_6;
    const float result_3 = result_2 - arg_3;
    const float result_4 = result_0 + arg_15;
    const float result_5 = result_1 + arg_14;
    const float result_6 = result_3 + arg_13;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, result_6, result_5, result_4);
    resume(live_0, result_0, result_3, result_1);
}

// File 0x08aecc, text +0x08ad4c.
extern "C" void field_ro_retained_math_at_08aecc(const float *saved, const float *(*acquire)(), Use2 resume, Use13 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12];
    const float result_0 = arg_12 + live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, result_0);
    resume(live_0, live_1);
}

// File 0x08c784, text +0x08c604.
extern "C" void field_ro_retained_math_at_08c784(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 + live_0 * live_0;
    const float result_1 = result_0 + live_1 * live_1;
    const float result_2 = arg_1 * live_3;
    send(arg_0, arg_1, result_1);
    resume(live_0, result_2, live_2, live_3);
}

// File 0x08d0d4, text +0x08cf54.
extern "C" void field_ro_retained_math_at_08d0d4(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 * arg_2;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}

// File 0x08de54, text +0x08dcd4.
extern "C" void field_ro_retained_math_at_08de54(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 - arg_2;
    const float result_1 = live_1 - arg_1;
    const float result_2 = live_2 - arg_0;
    send(result_2, result_1, result_0);
    resume(live_0, live_1, live_2);
}

// File 0x0c953c, text +0x0c93bc.
extern "C" void field_ro_retained_math_at_0c953c(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 * live_0;
    const float result_1 = result_0 * live_0;
    const float result_2 = result_1 - live_0 * arg_0;
    send(arg_0, result_2);
    resume(live_0, live_1);
}

// File 0x0c9600, text +0x0c9480.
extern "C" void field_ro_retained_math_at_0c9600(const float *saved, const float *(*acquire)(), Use3 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_2 - arg_1;
    const float result_1 = arg_0 + result_0 * live_0;
    send(result_1, result_0);
    resume(live_0, live_1, live_2);
}

// File 0x0c9934, text +0x0c97b4.
extern "C" void field_ro_retained_math_at_0c9934(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 + live_0;
    const float result_1 = live_0 - result_0;
    send(result_0, result_1);
    resume(live_0, live_1);
}

// File 0x0c9eec, text +0x0c9d6c.
extern "C" void field_ro_retained_math_at_0c9eec(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 - arg_0;
    const float result_1 = result_0 - live_0;
    send(result_0, arg_1, arg_2, result_1);
    resume(live_0, live_1);
}

// File 0x0c9f60, text +0x0c9de0.
extern "C" void field_ro_retained_math_at_0c9f60(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 - live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x0c9f98, text +0x0c9e18.
extern "C" void field_ro_retained_math_at_0c9f98(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float result_0 = live_0 - arg_1;
    const float result_1 = result_0 - live_0;
    send(result_0, result_1);
    resume(live_0, live_1);
}
#endif
