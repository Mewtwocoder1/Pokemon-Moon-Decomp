#ifdef NON_MATCHING
// The callbacks bound the lifetime of the retained components. A partial
// expression is placed only where its operands, result and operation match.
// Each offset identifies the first occurrence of the calculation.
#include <math.h>
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);

// File 0x00a6dc, text +0x00a55c.
extern "C" void field_ro_save_products_at_00a6dc(void (*update)(), Use2 resume, float arg_0, float arg_1, float arg_2)
{
    const float result_0 = arg_1 * arg_0;
    const float result_1 = arg_2 * arg_0;
    update();
    resume(result_0, result_1);
}

// File 0x018c64, text +0x018ae4.
extern "C" void field_ro_save_products_at_018c64(void (*update)(), Use2 resume, float arg_0, float arg_1, float arg_2)
{
    const float result_0 = arg_0;
    const float result_1 = arg_2;
    update();
    resume(result_1, result_0);
}

// File 0x02a630, text +0x02a4b0.
extern "C" void field_ro_save_products_at_02a630(void (*update)(), Use2 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    const float result_0 = arg_0 + arg_5;
    const float result_1 = arg_1 + arg_4;
    update();
    resume(result_0, result_1);
}

// File 0x0449f0, text +0x044870.
extern "C" void field_ro_save_products_at_0449f0(void (*update)(), Use2 resume, float arg_0)
{
    const float result_0 = arg_0;
    const float result_1 = arg_0;
    update();
    resume(result_0, result_1);
}

// File 0x05aa44, text +0x05a8c4.
extern "C" void field_ro_save_products_at_05aa44(void (*update)(), Use3 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    const float result_0 = arg_3 - arg_5;
    const float result_1 = arg_2 - arg_4;
    const float result_2 = arg_0 - arg_1;
    update();
    resume(result_0, result_2, result_1);
}

// File 0x05dca4, text +0x05db24.
extern "C" void field_ro_save_products_at_05dca4(void (*update)(), Use3 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4)
{
    const float result_0 = arg_4 * arg_1;
    const float result_1 = arg_3 * arg_1;
    const float result_2 = arg_2 * arg_1;
    update();
    resume(result_0, result_1, result_2);
}

// File 0x067f2c, text +0x067dac.
extern "C" void field_ro_save_products_at_067f2c(void (*update)(), Use4 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    const float result_0 = fabsf(arg_0);
    const float result_1 = fabsf(arg_1);
    const float result_2 = fabsf(arg_2);
    const float result_3 = fabsf(arg_3);
    update();
    resume(result_0, result_1, result_2, result_3);
}

// File 0x06d3a0, text +0x06d220.
extern "C" void field_ro_save_products_at_06d3a0(void (*update)(), Use2 resume, float arg_0, float arg_1)
{
    const float result_0 = arg_0;
    const float result_1 = arg_1;
    update();
    resume(result_1, result_0);
}

// File 0x0782e8, text +0x078168.
extern "C" void field_ro_save_products_at_0782e8(void (*update)(), Use2 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5, float arg_6, float arg_7)
{
    const float result_0 = arg_7 + arg_5;
    const float result_1 = arg_6 + arg_3;
    update();
    resume(result_0, result_1);
}

// File 0x0804ac, text +0x08032c.
extern "C" void field_ro_save_products_at_0804ac(void (*update)(), Use3 resume, float arg_0, float arg_1, float arg_2, float arg_3)
{
    const float result_0 = arg_3 / arg_0;
    const float result_1 = arg_2 / arg_0;
    const float result_2 = arg_1 / arg_0;
    update();
    resume(result_0, result_2, result_1);
}

// File 0x0894e4, text +0x089364.
extern "C" void field_ro_save_products_at_0894e4(void (*update)(), Use2 resume, float arg_0, float arg_1, float arg_2, float arg_3, float arg_4, float arg_5)
{
    const float result_0 = arg_4 - arg_5;
    const float result_1 = arg_2 - arg_3;
    update();
    resume(result_0, result_1);
}
#endif
