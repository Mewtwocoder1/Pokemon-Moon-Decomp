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

// File 0x04dadc, text +0x04d95c.
extern "C" void field_ro_retained_math_at_04dadc(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_0 * arg_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x04dce0, text +0x04db60.
extern "C" void field_ro_retained_math_at_04dce0(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 + live_0;
    const float result_1 = arg_2 + live_2;
    const float result_2 = arg_1 + live_1;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x04fa48, text +0x04f8c8.
extern "C" void field_ro_retained_math_at_04fa48(const float *saved, const float *(*acquire)(), Use8 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 * live_6;
    const float result_1 = live_7 * result_0;
    const float result_2 = live_3 * result_0;
    const float result_3 = live_4 * result_0;
    const float result_4 = live_5 * result_0;
    const float result_5 = live_0 * live_1;
    send(result_5);
    resume(live_0, live_1, result_1, result_2, result_3, result_4, live_6, live_7);
}

// File 0x04fc38, text +0x04fab8.
extern "C" void field_ro_retained_math_at_04fc38(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 / arg_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x0504f8, text +0x050378.
extern "C" void field_ro_retained_math_at_0504f8(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 + arg_0 * live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x050508, text +0x050388.
extern "C" void field_ro_retained_math_at_050508(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 * live_1;
    const float result_1 = result_0 + arg_1 * live_0;
    send(result_1);
    resume(live_0, live_1);
}

// File 0x05051c, text +0x05039c.
extern "C" void field_ro_retained_math_at_05051c(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = arg_1 * live_1;
    const float result_1 = result_0 + arg_3 * live_0;
    send(arg_0, result_1);
    resume(live_0, live_1);
}

// File 0x0508ac, text +0x05072c.
extern "C" void field_ro_retained_math_at_0508ac(const float *saved, const float *(*acquire)(), Use5 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 * arg_0;
    const float result_1 = live_0 * arg_0;
    const float result_2 = arg_1 * arg_0;
    const float result_3 = live_0 * result_0;
    const float result_4 = result_3 + live_0 * result_1;
    const float result_5 = result_4 + live_1 * result_2;
    send(result_5);
    resume(live_0, live_1, result_0, result_1, result_2);
}

// File 0x0508c8, text +0x050748.
extern "C" void field_ro_retained_math_at_0508c8(const float *saved, const float *(*acquire)(), Use4 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_1 * live_2;
    const float result_1 = result_0 + live_0 * live_3;
    send(arg_0, result_1);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x051084, text +0x050f04.
extern "C" void field_ro_retained_math_at_051084(const float *saved, const float *(*acquire)(), Use12 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_6 * arg_1;
    const float result_1 = result_0 + arg_6 * live_7;
    const float result_2 = result_1 + arg_7 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_1;
    const float result_5 = result_4 + arg_6 * live_4;
    const float result_6 = result_5 + arg_7 * live_5;
    const float result_7 = -result_6;
    send(result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, result_7, result_3);
}

// File 0x0510a4, text +0x050f24.
extern "C" void field_ro_retained_math_at_0510a4(const float *saved, const float *(*acquire)(), Use10 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_0 * arg_1;
    const float result_1 = result_0 + arg_6 * live_1;
    const float result_2 = result_1 + arg_7 * live_2;
    const float result_3 = -result_2;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, result_3);
}

// File 0x056ca0, text +0x056b20.
extern "C" void field_ro_retained_math_at_056ca0(const float *saved, const float *(*acquire)(), Use5 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float arg_3 = input[3], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float arg_9 = input[9], arg_10 = input[10];
    const float result_0 = arg_9 * live_0;
    const float result_1 = arg_10 * live_0;
    const float result_2 = arg_7 - live_4 * arg_0;
    const float result_3 = live_0 * arg_2;
    const float result_4 = live_0 * arg_3;
    const float result_5 = arg_5 * live_0;
    send(result_3, result_0, result_4, result_5, result_1, arg_5, arg_6, result_2);
    resume(live_0, live_1, live_2, live_3, live_4);
}

// File 0x05715c, text +0x056fdc.
extern "C" void field_ro_retained_math_at_05715c(const float *saved, const float *(*acquire)(), Use12 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_10 = saved[10];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_6 * arg_1;
    const float result_1 = result_0 + arg_6 * live_7;
    const float result_2 = result_1 + arg_7 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_1;
    const float result_5 = result_4 + arg_6 * live_4;
    const float result_6 = result_5 + arg_7 * live_5;
    const float result_7 = -result_6;
    send(result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, result_7, live_10, result_3);
}

// File 0x05717c, text +0x056ffc.
extern "C" void field_ro_retained_math_at_05717c(const float *saved, const float *(*acquire)(), Use11 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_0 * arg_1;
    const float result_1 = result_0 + arg_6 * live_1;
    const float result_2 = result_1 + arg_7 * live_2;
    const float result_3 = -result_2;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, result_3);
}

// File 0x058460, text +0x0582e0.
extern "C" void field_ro_retained_math_at_058460(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = arg_3 * live_0;
    const float result_1 = arg_1 * live_0;
    const float result_2 = arg_0 * live_0;
    send(result_2, result_1, result_0);
    resume(live_0, live_1);
}

// File 0x058698, text +0x058518.
extern "C" void field_ro_retained_math_at_058698(const float *saved, const float *(*acquire)(), Use11 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_6 * live_0;
    const float result_1 = arg_0 * live_10;
    send(arg_0, arg_1, result_1, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10);
}

// File 0x0586d4, text +0x058554.
extern "C" void field_ro_retained_math_at_0586d4(const float *saved, const float *(*acquire)(), Use2 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9];
    const float result_0 = arg_8 * live_0;
    const float result_1 = arg_9 * live_0;
    const float result_2 = arg_6 - live_1 * arg_1;
    const float result_3 = live_0 * arg_2;
    const float result_4 = live_0 * arg_3;
    const float result_5 = arg_4 * live_0;
    send(result_0, result_3, result_4, result_5, arg_4, arg_5, result_2, arg_7, result_1);
    resume(live_0, live_1);
}

// File 0x0599bc, text +0x05983c.
extern "C" void field_ro_retained_math_at_0599bc(const float *saved, const float *(*acquire)(), Use2 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_8 + live_0 * live_0;
    const float result_1 = result_0 + live_1 * live_1;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, result_1);
    resume(live_0, live_1);
}

// File 0x0599ec, text +0x05986c.
extern "C" void field_ro_retained_math_at_0599ec(const float *saved, const float *(*acquire)(), Use7 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 * arg_2;
    const float result_1 = arg_1 + live_0 * live_0;
    const float result_2 = result_1 + live_1 * live_1;
    send(arg_0, result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, result_0);
}

// File 0x059c54, text +0x059ad4.
extern "C" void field_ro_retained_math_at_059c54(const float *saved, const float *(*acquire)(), Use7 resume, Use12 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_9 = input[9];
    const float result_0 = arg_4 * live_5;
    const float result_1 = live_6 * arg_1;
    const float result_2 = live_2 * arg_1;
    const float result_3 = live_6 * arg_0;
    const float result_4 = live_0 * arg_0;
    const float result_5 = live_0 * arg_1;
    const float result_6 = live_1 * result_1;
    send(arg_0, arg_1, result_1, arg_3, result_3, arg_5, result_2, result_6, result_0, arg_9, result_4, result_5);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x05a2f4, text +0x05a174.
extern "C" void field_ro_retained_math_at_05a2f4(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_4 = input[4];
    const float result_0 = live_0 / arg_4;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}

// File 0x05a908, text +0x05a788.
extern "C" void field_ro_retained_math_at_05a908(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 * live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x05aa40, text +0x05a8c0.
extern "C" void field_ro_retained_math_at_05aa40(const float *saved, const float *(*acquire)(), Use3 resume, Use2 send)
{
    const float live_0 = saved[0];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_1 + arg_6 * live_0;
    const float result_1 = arg_3 - arg_5;
    const float result_2 = arg_2 - arg_4;
    const float result_3 = arg_0 - result_0;
    send(arg_0, result_0);
    resume(result_1, result_3, result_2);
}

// File 0x05ad60, text +0x05abe0.
extern "C" void field_ro_retained_math_at_05ad60(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_0 + live_1 * arg_2;
    const float result_1 = result_0 + live_2 * arg_3;
    send(result_1);
    resume(live_0, live_1, live_2);
}

// File 0x05b834, text +0x05b6b4.
extern "C" void field_ro_retained_math_at_05b834(const float *saved, const float *(*acquire)(), Use3 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = live_0 + arg_1;
    const float result_1 = live_2 + arg_3;
    const float result_2 = live_1 + arg_2;
    send(arg_0, result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x05b880, text +0x05b700.
extern "C" void field_ro_retained_math_at_05b880(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_0 - arg_1;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x05bd4c, text +0x05bbcc.
extern "C" void field_ro_retained_math_at_05bd4c(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 * live_0;
    const float result_1 = arg_2 * live_0;
    const float result_2 = arg_2 * live_0;
    const float result_3 = arg_2 * live_1;
    send(result_0, arg_1, arg_2, result_1, result_2, result_3);
    resume(live_0, live_1);
}

// File 0x05bd64, text +0x05bbe4.
extern "C" void field_ro_retained_math_at_05bd64(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_0 - arg_1 * live_0;
    const float result_1 = arg_3 + arg_1 * live_0;
    const float result_2 = arg_4 + arg_6 * live_0;
    const float result_3 = arg_5 + arg_7 * live_0;
    const float result_4 = result_0 - arg_6 * live_0;
    const float result_5 = result_1 + arg_6 * live_1;
    const float result_6 = result_2 + arg_7 * live_0;
    const float result_7 = result_3 + arg_1 * live_0;
    send(result_4, arg_1, arg_2, result_5, result_6, result_7);
    resume(live_0, live_1);
}

// File 0x05bd90, text +0x05bc10.
extern "C" void field_ro_retained_math_at_05bd90(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_4 - arg_1 * live_1;
    const float result_1 = arg_5 - arg_6 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, result_0, result_1);
    resume(live_0, live_1);
}

// File 0x05c4b0, text +0x05c330.
extern "C" void field_ro_retained_math_at_05c4b0(const float *saved, const float *(*acquire)(), Use6 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_5 = input[5];
    const float result_0 = live_3 - live_5;
    const float result_1 = arg_5 + live_4;
    const float result_2 = result_0 * live_0;
    const float result_3 = arg_1 - result_1 * live_0;
    send(result_2, result_3, result_1);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x05c4ec, text +0x05c36c.
extern "C" void field_ro_retained_math_at_05c4ec(const float *saved, const float *(*acquire)(), Use7 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_1 = input[1];
    const float arg_3 = input[3], arg_5 = input[5];
    const float result_0 = arg_5 + live_6;
    const float result_1 = arg_3 * live_0;
    const float result_2 = arg_1 - result_0 * live_0;
    send(result_1, result_2, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x05c63c, text +0x05c4bc.
extern "C" void field_ro_retained_math_at_05c63c(const float *saved, const float *(*acquire)(), Use7 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 / arg_0;
    const float result_1 = arg_1 - live_0;
    const float result_2 = result_1 * live_1;
    send(result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, result_0);
}

// File 0x05c654, text +0x05c4d4.
extern "C" void field_ro_retained_math_at_05c654(const float *saved, const float *(*acquire)(), Use6 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_2 * arg_0;
    const float result_1 = live_3 * arg_0;
    const float result_2 = live_4 * arg_0;
    const float result_3 = live_5 * arg_0;
    const float result_4 = live_0 * live_1;
    send(result_4);
    resume(live_0, live_1, result_0, result_1, result_2, result_3);
}

// File 0x05e07c, text +0x05defc.
extern "C" void field_ro_retained_math_at_05e07c(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = live_0 * arg_4;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1);
}

// File 0x05e084, text +0x05df04.
extern "C" void field_ro_retained_math_at_05e084(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_0 * arg_3;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_0);
    resume(live_0, live_1);
}

// File 0x05e098, text +0x05df18.
extern "C" void field_ro_retained_math_at_05e098(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_6 - arg_3 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x05e0a0, text +0x05df20.
extern "C" void field_ro_retained_math_at_05e0a0(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = arg_7 - arg_2 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1);
}

// File 0x0622b4, text +0x062134.
extern "C" void field_ro_retained_math_at_0622b4(const float *saved, const float *(*acquire)(), Use12 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9], live_10 = saved[10];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_6 * arg_0;
    const float result_1 = result_0 + arg_6 * live_7;
    const float result_2 = result_1 + arg_7 * live_8;
    const float result_3 = -result_2;
    const float result_4 = live_3 * arg_0;
    const float result_5 = live_0 * arg_0;
    const float result_6 = result_4 + arg_6 * live_4;
    const float result_7 = result_5 + arg_6 * live_1;
    send(result_7, result_6);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, live_9, live_10, result_3);
}
#endif
