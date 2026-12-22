#ifdef NON_MATCHING
#include <math.h>
// Preserve the incoming float in the saved component group across
// the next call. The layout includes just the register transfer.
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

// File 0x003570, text +0x0033f0.
extern "C" void field_ro_retain_sample_at_003570(const float *saved, float (*read)(), void (*update)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float value = read();
    update();
    resume(value, saved_0);
}

// File 0x004990, text +0x004810.
extern "C" void field_ro_retain_sample_at_004990(const float *saved, float (*read)(), void (*update)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float value = read();
    update();
    resume(value, saved_0, saved_1);
}

// File 0x00499c, text +0x00481c.
extern "C" void field_ro_retain_sample_at_00499c(const float *saved, float (*read)(), void (*update)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2);
}

// File 0x007270, text +0x0070f0.
extern "C" void field_ro_retain_sample_at_007270(const float *saved, float (*read)(), void (*update)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3);
}

// File 0x007564, text +0x0073e4.
extern "C" void field_ro_retain_sample_at_007564(const float *saved, float (*read)(), void (*update)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x00758c, text +0x00740c.
extern "C" void field_ro_retain_sample_at_00758c(const float *saved, float (*read)(), void (*update)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x019eb0, text +0x019d30.
extern "C" void field_ro_retain_sample_at_019eb0(const float *saved, float (*read)(), void (*update)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x019ebc, text +0x019d3c.
extern "C" void field_ro_retain_sample_at_019ebc(const float *saved, float (*read)(), void (*update)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x019f10, text +0x019d90.
extern "C" void field_ro_retain_sample_at_019f10(const float *saved, float (*read)(), void (*update)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02c450, text +0x02c2d0.
extern "C" void field_ro_retain_sample_at_02c450(const float *saved, float (*read)(), void (*update)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x04ccd4, text +0x04cb54.
extern "C" void field_ro_retain_sample_at_04ccd4(const float *saved, float (*read)(), void (*update)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x04fd30, text +0x04fbb0.
extern "C" void field_ro_retain_sample_at_04fd30(const float *saved, float (*read)(), void (*update)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x0703a8, text +0x070228.
extern "C" void field_ro_retain_sample_at_0703a8(const float *saved, float (*read)(), void (*update)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float value = read();
    update();
    resume(value, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}
#endif
