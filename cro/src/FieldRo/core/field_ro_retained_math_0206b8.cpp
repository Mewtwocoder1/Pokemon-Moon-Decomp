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
typedef void (*Use10)(float, float, float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x020ad8, text +0x020958.
extern "C" void field_ro_retained_math_at_020ad8(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_4 - live_0;
    send(arg_0, arg_1, arg_2, arg_3, result_0);
    resume(live_0, live_1);
}

// File 0x020b80, text +0x020a00.
extern "C" void field_ro_retained_math_at_020b80(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_0 - arg_3;
    const float result_1 = arg_1 - arg_2;
    const float result_2 = result_0 * result_0;
    const float result_3 = result_2 + live_2 * live_2;
    const float result_4 = result_3 + result_1 * result_1;
    send(result_4);
    resume(result_0, result_1, live_2);
}

// File 0x020c94, text +0x020b14.
extern "C" void field_ro_retained_math_at_020c94(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    acquire();
    const float result_0 = live_0 * live_0;
    const float result_1 = result_0 + live_2 * live_2;
    const float result_2 = result_1 + live_1 * live_1;
    send(result_2);
    resume(live_0, live_1, live_2);
}

// File 0x020ce4, text +0x020b64.
extern "C" void field_ro_retained_math_at_020ce4(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_1 * arg_0;
    const float result_1 = result_0 - arg_1 * live_0;
    send(result_1);
    resume(live_0, live_1);
}

// File 0x020e00, text +0x020c80.
extern "C" void field_ro_retained_math_at_020e00(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    acquire();
    const float result_0 = live_2 * live_2;
    const float result_1 = result_0 + live_0 * live_0;
    const float result_2 = result_1 + live_1 * live_1;
    send(result_2);
    resume(live_0, live_1, live_2);
}

// File 0x020ea4, text +0x020d24.
extern "C" void field_ro_retained_math_at_020ea4(const float *saved, const float *(*acquire)(), Use4 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float live_3 = saved[3];
    acquire();
    const float result_0 = live_0;
    const float result_1 = live_3 * live_3;
    const float result_2 = result_1 + result_0 * result_0;
    const float result_3 = result_2 + live_1 * live_1;
    send(result_3);
    resume(live_0, live_1, result_0, live_3);
}

// File 0x020f98, text +0x020e18.
extern "C" void field_ro_retained_math_at_020f98(const float *saved, const float *(*acquire)(), Use4 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    acquire();
    const float result_0 = live_3 * live_3;
    const float result_1 = result_0 + live_2 * live_2;
    const float result_2 = result_1 + live_1 * live_1;
    send(result_2);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x021080, text +0x020f00.
extern "C" void field_ro_retained_math_at_021080(const float *saved, const float *(*acquire)(), Use3 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = arg_3 - live_0;
    const float result_1 = arg_4 - live_1;
    const float result_2 = arg_5 - live_2;
    send(arg_0, arg_1, arg_2, result_0, result_1, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x021100, text +0x020f80.
extern "C" void field_ro_retained_math_at_021100(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_1 + live_0;
    const float result_1 = arg_2 + live_1;
    const float result_2 = arg_3 + live_2;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x021214, text +0x021094.
extern "C" void field_ro_retained_math_at_021214(const float *saved, const float *(*acquire)(), Use11 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    acquire();
    const float result_0 = live_0 * live_0;
    const float result_1 = result_0 + live_10 * live_10;
    const float result_2 = result_1 + live_1 * live_1;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10);
}

// File 0x021528, text +0x0213a8.
extern "C" void field_ro_retained_math_at_021528(const float *saved, const float *(*acquire)(), Use2 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_8 + arg_1 * live_0;
    const float result_2 = arg_7 + arg_4 * live_0;
    const float result_3 = arg_9 + arg_2 * live_0;
    send(result_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_2, result_1, result_3);
    resume(live_0, live_1);
}

// File 0x023398, text +0x023218.
extern "C" void field_ro_retained_math_at_023398(const float *saved, const float *(*acquire)(), Use4 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 + live_1 * live_1;
    const float result_1 = result_0 + live_3 * live_3;
    send(arg_0, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x0234e4, text +0x023364.
extern "C" void field_ro_retained_math_at_0234e4(const float *saved, const float *(*acquire)(), Use12 resume, Use2 send)
{
    const float live_0 = saved[0], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10], live_11 = saved[11];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 / live_0;
    const float result_1 = live_11 - result_0;
    send(arg_0, result_0);
    resume(live_0, result_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, live_11);
}

// File 0x023618, text +0x023498.
extern "C" void field_ro_retained_math_at_023618(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_0 * live_0;
    const float result_2 = arg_0 * live_0;
    const float result_3 = arg_0 * live_1;
    send(arg_0, result_1, result_2, result_3, result_0);
    resume(live_0, live_1);
}

// File 0x02362c, text +0x0234ac.
extern "C" void field_ro_retained_math_at_02362c(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_4 - arg_5 * live_0;
    const float result_1 = arg_1 + arg_5 * live_0;
    const float result_2 = arg_2 + arg_6 * live_0;
    const float result_3 = arg_3 + arg_7 * live_0;
    const float result_4 = result_0 - arg_6 * live_0;
    const float result_5 = result_1 + arg_6 * live_1;
    const float result_6 = result_2 + arg_7 * live_0;
    const float result_7 = result_3 + arg_5 * live_0;
    send(arg_0, result_5, result_6, result_7, result_4);
    resume(live_0, live_1);
}

// File 0x023cd8, text +0x023b58.
extern "C" void field_ro_retained_math_at_023cd8(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 * arg_0;
    const float result_1 = live_2 * arg_0;
    const float result_2 = live_0 * arg_0;
    send(result_2, result_0, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x02a248, text +0x02a0c8.
extern "C" void field_ro_retained_math_at_02a248(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 * live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x02a254, text +0x02a0d4.
extern "C" void field_ro_retained_math_at_02a254(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 + arg_0 * live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x02a264, text +0x02a0e4.
extern "C" void field_ro_retained_math_at_02a264(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float result_0 = arg_0 * live_0;
    const float result_1 = result_0 + arg_2 * live_0;
    send(result_1);
    resume(live_0, live_1);
}

// File 0x02a278, text +0x02a0f8.
extern "C" void field_ro_retained_math_at_02a278(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 + live_0 * live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x02a288, text +0x02a108.
extern "C" void field_ro_retained_math_at_02a288(const float *saved, const float *(*acquire)(), Use11 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = live_1 / arg_3;
    const float result_1 = arg_1 * result_0;
    const float result_2 = live_0 * result_0;
    const float result_3 = arg_0 * result_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1, live_2, live_3, result_2, live_5, live_6, live_7, live_8, result_1, result_3);
}

// File 0x02a4fc, text +0x02a37c.
extern "C" void field_ro_retained_math_at_02a4fc(const float *saved, const float *(*acquire)(), Use2 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_9 * arg_1;
    const float result_1 = arg_0 - live_1;
    send(arg_0, result_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, result_0);
    resume(live_0, live_1);
}

// File 0x02a620, text +0x02a4a0.
extern "C" void field_ro_retained_math_at_02a620(const float *saved, const float *(*acquire)(), Use5 resume, Use6 send)
{
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = arg_3 * live_4;
    const float result_1 = arg_5 * live_4;
    const float result_2 = arg_4 * live_4;
    const float result_3 = arg_2 + result_0;
    const float result_4 = arg_0 + result_1;
    const float result_5 = arg_1 + result_2;
    send(arg_0, arg_1, arg_2, result_0, result_2, result_1);
    resume(result_4, result_5, result_3, live_3, live_4);
}

// File 0x02a648, text +0x02a4c8.
extern "C" void field_ro_retained_math_at_02a648(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 + live_0;
    const float result_1 = arg_2 + live_1;
    const float result_2 = arg_1 + live_2;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x02a844, text +0x02a6c4.
extern "C" void field_ro_retained_math_at_02a844(const float *saved, const float *(*acquire)(), Use5 resume, Use3 send)
{
    const float live_1 = saved[1];
    const float live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = live_1 / arg_3;
    const float result_1 = arg_1 * result_0;
    const float result_2 = live_4 * result_0;
    const float result_3 = arg_0 * result_0;
    send(arg_0, arg_1, result_0);
    resume(result_2, live_1, result_1, result_3, live_4);
}

// File 0x02b408, text +0x02b288.
extern "C" void field_ro_retained_math_at_02b408(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 * arg_0;
    const float result_1 = live_1 * arg_0;
    const float result_2 = live_0 * arg_0;
    send(result_2, result_0, result_1);
    resume(live_0, live_1);
}

// File 0x02ba80, text +0x02b900.
extern "C" void field_ro_retained_math_at_02ba80(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 * arg_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x02ba88, text +0x02b908.
extern "C" void field_ro_retained_math_at_02ba88(const float *saved, const float *(*acquire)(), Use4 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_0 + live_1 * arg_1;
    const float result_1 = result_0 + live_2 * arg_2;
    const float result_2 = result_1 + live_3 * arg_3;
    send(result_2);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x02bb14, text +0x02b994.
extern "C" void field_ro_retained_math_at_02bb14(const float *saved, const float *(*acquire)(), Use11 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_8 * arg_0;
    const float result_1 = live_3 * arg_0;
    const float result_2 = live_10 * arg_0;
    const float result_3 = live_9 * arg_0;
    const float result_4 = live_7 + result_0;
    const float result_5 = live_2 + result_1;
    const float result_6 = live_1 + result_2;
    const float result_7 = live_0 + result_3;
    send(result_7, result_6, result_4, result_5, result_3);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10);
}

// File 0x02c2f4, text +0x02c174.
extern "C" void field_ro_retained_math_at_02c2f4(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 - arg_2;
    const float result_1 = live_1 - arg_0;
    const float result_2 = live_2 - arg_1;
    send(result_1, result_2, result_0);
    resume(live_0, live_1, live_2);
}

// File 0x02cb0c, text +0x02c98c.
extern "C" void field_ro_retained_math_at_02cb0c(const float *saved, const float *(*acquire)(), Use3 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 - live_0;
    const float result_1 = arg_1 - live_1;
    const float result_2 = arg_0 - live_2;
    send(arg_0, result_1, result_0, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x02d5cc, text +0x02d44c.
extern "C" void field_ro_retained_math_at_02d5cc(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 + live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x02e35c, text +0x02e1dc.
extern "C" void field_ro_retained_math_at_02e35c(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 - live_1;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}

// File 0x02e3a0, text +0x02e220.
extern "C" void field_ro_retained_math_at_02e3a0(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_0 * live_1;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x02e3b4, text +0x02e234.
extern "C" void field_ro_retained_math_at_02e3b4(const float *saved, const float *(*acquire)(), Use4 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = live_0 * arg_1;
    const float result_1 = arg_0 / live_3;
    send(arg_0, result_0, arg_2, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x02fdf8, text +0x02fc78.
extern "C" void field_ro_retained_math_at_02fdf8(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = arg_0 + live_0 * arg_3;
    const float result_1 = result_0 + live_1 * arg_1;
    send(result_1);
    resume(live_0, live_1);
}

// File 0x02fe18, text +0x02fc98.
extern "C" void field_ro_retained_math_at_02fe18(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_4 = input[4], arg_5 = input[5];
    const float result_0 = live_0 * arg_4;
    const float result_1 = live_0 * arg_5;
    const float result_2 = live_1 * arg_1;
    const float result_3 = result_0 - arg_1 * live_0;
    const float result_4 = result_1 - arg_4 * live_1;
    const float result_5 = result_2 - arg_5 * live_0;
    send(result_4, arg_1, result_3, result_5);
    resume(live_0, live_1);
}

// File 0x032860, text +0x0326e0.
extern "C" void field_ro_retained_math_at_032860(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_0 * arg_1;
    const float result_1 = live_1 * arg_1;
    const float result_2 = live_0 * arg_1;
    send(result_0, arg_1, arg_2, arg_3, arg_4, result_1, result_2);
    resume(live_0, live_1);
}

// File 0x034344, text +0x0341c4.
extern "C" void field_ro_retained_math_at_034344(const float *saved, const float *(*acquire)(), Use2 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_3 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, result_0);
    resume(live_0, live_1);
}

// File 0x03435c, text +0x0341dc.
extern "C" void field_ro_retained_math_at_03435c(const float *saved, const float *(*acquire)(), Use2 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_4 + arg_6 * live_0;
    const float result_1 = arg_5 + arg_7 * live_0;
    const float result_2 = arg_9 + arg_8 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, result_0, result_1, arg_6, arg_7, arg_8, result_2);
    resume(live_0, live_1);
}

// File 0x034614, text +0x034494.
extern "C" void field_ro_retained_math_at_034614(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_1 * live_0;
    send(result_0, arg_1, result_1);
    resume(live_0, live_1);
}

// File 0x0348b4, text +0x034734.
extern "C" void field_ro_retained_math_at_0348b4(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_2 * live_0;
    const float result_1 = result_0 + arg_3 * live_1;
    send(arg_0, arg_1, result_1);
    resume(live_0, live_1);
}

// File 0x0348d0, text +0x034750.
extern "C" void field_ro_retained_math_at_0348d0(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_3 * live_0;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}

// File 0x0349fc, text +0x03487c.
extern "C" void field_ro_retained_math_at_0349fc(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 - live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x034ac8, text +0x034948.
extern "C" void field_ro_retained_math_at_034ac8(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_0 - arg_4;
    send(arg_0, arg_1, arg_2, arg_3, result_0);
    resume(live_0, live_1);
}

// File 0x034ae4, text +0x034964.
extern "C" void field_ro_retained_math_at_034ae4(const float *saved, const float *(*acquire)(), Use4 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_0 + arg_4 * arg_3;
    const float result_1 = arg_1 * result_0;
    const float result_2 = result_1 * live_3;
    send(arg_0, result_1, arg_2, result_2);
    resume(result_0, live_1, live_2, live_3);
}

// File 0x035804, text +0x035684.
extern "C" void field_ro_retained_math_at_035804(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_1 - live_0;
    const float result_1 = live_0 + result_0 * arg_0;
    send(arg_0, result_0);
    resume(result_1, live_1);
}

// File 0x035bfc, text +0x035a7c.
extern "C" void field_ro_retained_math_at_035bfc(const float *saved, const float *(*acquire)(), Use3 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_2 - live_0;
    const float result_1 = live_0 + result_0 * arg_0;
    send(arg_0, result_0);
    resume(result_1, live_1, live_2);
}

// File 0x035e0c, text +0x035c8c.
extern "C" void field_ro_retained_math_at_035e0c(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    acquire();
    const float result_0 = live_0 * live_0;
    const float result_1 = result_0 + live_1 * live_1;
    const float result_2 = sqrtf(result_1);
    send(result_1);
    resume(live_0, live_1, result_2);
}

// File 0x035ea8, text +0x035d28.
extern "C" void field_ro_retained_math_at_035ea8(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float result_0 = live_2 / arg_1;
    const float result_1 = live_0 * result_0;
    const float result_2 = live_1 * result_0;
    send(result_0);
    resume(result_1, result_2, live_2);
}

// File 0x036e00, text +0x036c80.
extern "C" void field_ro_retained_math_at_036e00(const float *saved, const float *(*acquire)(), Use5 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_2 + arg_5 * live_4;
    const float result_1 = arg_3 + arg_6 * live_4;
    const float result_2 = arg_0 + arg_4 * live_4;
    const float result_3 = arg_1 - arg_5 * live_1;
    const float result_4 = result_0 + arg_6 * live_3;
    const float result_5 = result_1 + arg_4 * live_1;
    const float result_6 = result_2 + arg_5 * live_2;
    const float result_7 = result_3 - arg_6 * live_2;
    send(result_6, result_7, result_4, result_5);
    resume(live_0, live_1, live_2, live_3, live_4);
}

// File 0x036e20, text +0x036ca0.
extern "C" void field_ro_retained_math_at_036e20(const float *saved, const float *(*acquire)(), Use4 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_2 - arg_4 * live_2;
    const float result_1 = arg_3 - arg_5 * live_3;
    const float result_2 = arg_0 - arg_6 * live_1;
    const float result_3 = arg_1 - arg_4 * live_3;
    send(result_2, result_3, result_0, result_1);
    resume(live_0, live_1, live_2, live_3);
}
#endif
