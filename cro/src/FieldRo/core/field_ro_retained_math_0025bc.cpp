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
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0025bc, text +0x00243c.
extern "C" void field_ro_retained_math_at_0025bc(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7];
    const float result_0 = live_1 * arg_6;
    const float result_1 = arg_3 + live_0 * arg_7;
    send(arg_0, arg_1, arg_2, result_1, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x002788, text +0x002608.
extern "C" void field_ro_retained_math_at_002788(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 + live_0 * live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x00279c, text +0x00261c.
extern "C" void field_ro_retained_math_at_00279c(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = live_0 * arg_0;
    send(arg_0, arg_1, arg_2, arg_3, result_0);
    resume(live_0, live_1);
}

// File 0x0027b8, text +0x002638.
extern "C" void field_ro_retained_math_at_0027b8(const float *saved, const float *(*acquire)(), Use2 resume, Use5 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_4 + live_0 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, result_0);
    resume(live_0, live_1);
}

// File 0x0027cc, text +0x00264c.
extern "C" void field_ro_retained_math_at_0027cc(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = live_0 * arg_4;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x002854, text +0x0026d4.
extern "C" void field_ro_retained_math_at_002854(const float *saved, const float *(*acquire)(), Use2 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_9 = input[9];
    const float result_0 = live_0 * arg_9;
    const float result_1 = arg_0 * arg_9;
    const float result_2 = arg_3 * arg_9;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0, result_2, arg_9, result_1);
    resume(live_0, live_1);
}

// File 0x0028cc, text +0x00274c.
extern "C" void field_ro_retained_math_at_0028cc(const float *saved, const float *(*acquire)(), Use2 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = live_0 * arg_7;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, result_0);
    resume(live_0, live_1);
}

// File 0x002900, text +0x002780.
extern "C" void field_ro_retained_math_at_002900(const float *saved, const float *(*acquire)(), Use2 resume, Use13 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float result_0 = live_0 * arg_7;
    const float result_1 = arg_0 * arg_7;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_1, arg_8, arg_9, arg_10, arg_11, result_0);
    resume(live_0, live_1);
}

// File 0x002b58, text +0x0029d8.
extern "C" void field_ro_retained_math_at_002b58(const float *saved, const float *(*acquire)(), Use6 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_5 - live_0;
    const float result_1 = live_3 - live_1;
    const float result_2 = live_4 - live_2;
    send(result_1, result_2, arg_2, arg_3, arg_4, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5);
}

// File 0x002bb4, text +0x002a34.
extern "C" void field_ro_retained_math_at_002bb4(const float *saved, const float *(*acquire)(), Use2 resume, Use10 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = live_0 - arg_3;
    const float result_1 = live_1 - arg_2;
    send(arg_0, arg_1, arg_2, result_1, arg_4, arg_5, arg_6, arg_7, arg_8, result_0);
    resume(live_0, live_1);
}

// File 0x00315c, text +0x002fdc.
extern "C" void field_ro_retained_math_at_00315c(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_2 * live_0;
    const float result_1 = arg_0 * live_0;
    const float result_2 = arg_1 * live_0;
    send(result_1, result_2, result_0);
    resume(live_0, live_1);
}

// File 0x0034c8, text +0x003348.
extern "C" void field_ro_retained_math_at_0034c8(const float *saved, const float *(*acquire)(), Use2 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = live_0 * live_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, result_0);
    resume(live_0, live_1);
}

// File 0x003bfc, text +0x003a7c.
extern "C" void field_ro_retained_math_at_003bfc(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 + arg_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x003fec, text +0x003e6c.
extern "C" void field_ro_retained_math_at_003fec(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3];
    const float result_0 = arg_3 - live_0;
    send(arg_0, arg_1, arg_2, result_0);
    resume(live_0, live_1);
}

// File 0x004138, text +0x003fb8.
extern "C" void field_ro_retained_math_at_004138(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 + arg_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x008050, text +0x007ed0.
extern "C" void field_ro_retained_math_at_008050(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    acquire();
    const float result_0 = live_0 * live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x008e6c, text +0x008cec.
extern "C" void field_ro_retained_math_at_008e6c(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 - live_0;
    send(arg_0, arg_1, result_0);
    resume(live_0, live_1);
}

// File 0x008f18, text +0x008d98.
extern "C" void field_ro_retained_math_at_008f18(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_0 - arg_1;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x00a01c, text +0x009e9c.
extern "C" void field_ro_retained_math_at_00a01c(const float *saved, const float *(*acquire)(), Use3 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = arg_0 + live_1 * live_1;
    const float result_1 = result_0 + live_2 * live_2;
    send(result_1);
    resume(live_0, live_1, live_2);
}

// File 0x00bd28, text +0x00bba8.
extern "C" void field_ro_retained_math_at_00bd28(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 - live_0;
    const float result_1 = arg_2 - live_2;
    const float result_2 = arg_1 - live_1;
    send(result_0, result_2, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x00c970, text +0x00c7f0.
extern "C" void field_ro_retained_math_at_00c970(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_0 + arg_1 * live_0;
    send(result_0);
    resume(live_0, live_1);
}

// File 0x00c9b4, text +0x00c834.
extern "C" void field_ro_retained_math_at_00c9b4(const float *saved, const float *(*acquire)(), Use8 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_3 * live_0;
    const float result_1 = result_0 + arg_4 * live_7;
    send(arg_0, arg_1, arg_2, result_1);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7);
}

// File 0x00d268, text +0x00d0e8.
extern "C" void field_ro_retained_math_at_00d268(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 + live_0 * live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x00d5a4, text +0x00d424.
extern "C" void field_ro_retained_math_at_00d5a4(const float *saved, const float *(*acquire)(), Use2 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float result_0 = live_0 * arg_5;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, result_0);
    resume(live_0, live_1);
}

// File 0x00f0cc, text +0x00ef4c.
extern "C" void field_ro_retained_math_at_00f0cc(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 * live_0;
    const float result_1 = result_0 + arg_2 * live_1;
    send(arg_0, result_1);
    resume(live_0, live_1);
}

// File 0x00f0e8, text +0x00ef68.
extern "C" void field_ro_retained_math_at_00f0e8(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3];
    const float result_0 = arg_1 * live_0;
    const float result_1 = result_0 + arg_3 * live_1;
    send(arg_0, result_1);
    resume(live_0, live_1);
}

// File 0x00f104, text +0x00ef84.
extern "C" void field_ro_retained_math_at_00f104(const float *saved, const float *(*acquire)(), Use2 resume, Use4 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = arg_3 * live_0;
    const float result_1 = result_0 + arg_4 * live_1;
    send(arg_0, arg_1, arg_2, result_1);
    resume(live_0, live_1);
}

// File 0x00f590, text +0x00f410.
extern "C" void field_ro_retained_math_at_00f590(const float *saved, const float *(*acquire)(), Use6 resume, Use14 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float arg_9 = input[9], arg_10 = input[10], arg_11 = input[11];
    const float arg_12 = input[12], arg_13 = input[13];
    const float result_0 = arg_8 * arg_13;
    const float result_1 = live_5 - arg_2 * arg_9;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, result_1);
}

// File 0x010d70, text +0x010bf0.
extern "C" void field_ro_retained_math_at_010d70(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_0 * arg_1;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x01205c, text +0x011edc.
extern "C" void field_ro_retained_math_at_01205c(const float *saved, const float *(*acquire)(), Use2 resume, Use1 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = live_1 * arg_0;
    const float result_1 = result_0 * arg_1;
    send(result_0);
    resume(live_0, result_1);
}

// File 0x013160, text +0x012fe0.
extern "C" void field_ro_retained_math_at_013160(const float *saved, const float *(*acquire)(), Use3 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 + live_1;
    const float result_1 = arg_0 + live_0;
    const float result_2 = arg_2 + live_2;
    send(result_1, result_0, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x014524, text +0x0143a4.
extern "C" void field_ro_retained_math_at_014524(const float *saved, const float *(*acquire)(), Use4 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_2 * live_0;
    const float result_2 = arg_1 * live_0;
    const float result_3 = live_1 + result_0;
    const float result_4 = live_2 + result_1;
    const float result_5 = live_3 + result_2;
    send(result_3, result_5, result_4);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x014c7c, text +0x014afc.
extern "C" void field_ro_retained_math_at_014c7c(const float *saved, const float *(*acquire)(), Use2 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float result_0 = arg_0 * live_0;
    const float result_1 = arg_5 * live_1;
    send(result_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_1);
    resume(live_0, live_1);
}

// File 0x014c88, text +0x014b08.
extern "C" void field_ro_retained_math_at_014c88(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float result_0 = arg_1 * live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x01a188, text +0x01a008.
extern "C" void field_ro_retained_math_at_01a188(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 * live_0;
    send(arg_0, result_0);
    resume(live_0, live_1);
}

// File 0x01a1e0, text +0x01a060.
extern "C" void field_ro_retained_math_at_01a1e0(const float *saved, const float *(*acquire)(), Use4 resume, Use9 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float arg_5 = input[5];
    const float result_0 = live_0 * arg_0;
    const float result_1 = live_1 * arg_0;
    const float result_2 = live_3 * arg_0;
    const float result_3 = live_0 * result_0;
    const float result_4 = live_1 * result_1;
    const float result_5 = live_3 * result_2;
    const float result_6 = live_2 * result_0;
    const float result_7 = live_2 * result_2;
    send(result_2, result_1, result_0, result_3, result_6, arg_5, result_4, result_5, result_7);
    resume(live_0, live_1, live_2, live_3);
}

// File 0x01a200, text +0x01a080.
extern "C" void field_ro_retained_math_at_01a200(const float *saved, const float *(*acquire)(), Use3 resume, Use6 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1];
    const float arg_3 = input[3], arg_4 = input[4];
    const float result_0 = live_2 * arg_1;
    const float result_1 = live_1 * arg_0;
    const float result_2 = live_0 * arg_1;
    const float result_3 = live_0 * arg_0;
    send(result_3, result_2, result_0, arg_3, arg_4, result_1);
    resume(live_0, live_1, live_2);
}

// File 0x01bc84, text +0x01bb04.
extern "C" void field_ro_retained_math_at_01bc84(const float *saved, const float *(*acquire)(), Use2 resume, Use3 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float result_0 = arg_1 + live_0;
    const float result_1 = arg_0 + live_0;
    const float result_2 = arg_2 + live_0;
    send(result_1, result_0, result_2);
    resume(live_0, live_1);
}

// File 0x01bd54, text +0x01bbd4.
extern "C" void field_ro_retained_math_at_01bd54(const float *saved, const float *(*acquire)(), Use3 resume, Use7 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_5 = input[5];
    const float result_0 = live_2 + arg_1;
    const float result_1 = live_1 + arg_0;
    const float result_2 = live_0 + arg_2;
    send(arg_0, arg_1, arg_2, result_0, result_1, arg_5, result_2);
    resume(live_0, live_1, live_2);
}

// File 0x01bf1c, text +0x01bd9c.
extern "C" void field_ro_retained_math_at_01bf1c(const float *saved, const float *(*acquire)(), Use10 resume, Use8 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6], live_7 = saved[7], live_8 = saved[8];
    const float live_9 = saved[9];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6], arg_7 = input[7], arg_8 = input[8];
    const float result_0 = arg_7 + arg_8 * live_9;
    const float result_1 = result_0 + arg_1;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6, live_7, live_8, result_1);
}

// File 0x01bf38, text +0x01bdb8.
extern "C" void field_ro_retained_math_at_01bf38(const float *saved, const float *(*acquire)(), Use7 resume, Use11 send)
{
    const float live_0 = saved[0], live_1 = saved[1], live_2 = saved[2];
    const float live_3 = saved[3], live_4 = saved[4], live_5 = saved[5];
    const float live_6 = saved[6];
    const float *input = acquire();
    const float arg_0 = input[0], arg_1 = input[1], arg_2 = input[2];
    const float arg_3 = input[3], arg_4 = input[4], arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_9 = input[9];
    const float result_0 = live_0 * arg_0;
    const float result_1 = live_3 * arg_0;
    const float result_2 = live_6 * arg_0;
    send(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, result_0, result_1, arg_9, result_2);
    resume(live_0, live_1, live_2, live_3, live_4, live_5, live_6);
}

// File 0x020690, text +0x020510.
extern "C" void field_ro_retained_math_at_020690(const float *saved, const float *(*acquire)(), Use2 resume, Use2 send)
{
    const float live_0 = saved[0], live_1 = saved[1];
    const float *input = acquire();
    const float arg_0 = input[0];
    const float result_0 = live_0 - live_1;
    send(arg_0, result_0);
    resume(live_0, live_1);
}
#endif
