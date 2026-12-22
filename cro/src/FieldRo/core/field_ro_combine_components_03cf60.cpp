#ifdef NON_MATCHING
// The read supplies new components. Combine them with the values
// retained over that call and pass the live results to the next block.
// Only the arithmetic expression is placed. Offsets mark the first use.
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

// File 0x03cf60, text +0x03cde0.
extern "C" void field_ro_combine_components_at_03cf60(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03cf64, text +0x03cde4.
extern "C" void field_ro_combine_components_at_03cf64(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03cf68, text +0x03cde8.
extern "C" void field_ro_combine_components_at_03cf68(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03cf74, text +0x03cdf4.
extern "C" void field_ro_combine_components_at_03cf74(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x03cf7c, text +0x03cdfc.
extern "C" void field_ro_combine_components_at_03cf7c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_8 * saved_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0);
}

// File 0x03cf80, text +0x03ce00.
extern "C" void field_ro_combine_components_at_03cf80(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_9 * saved_1, arg_9, saved_0);
}

// File 0x03cf84, text +0x03ce04.
extern "C" void field_ro_combine_components_at_03cf84(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 - saved_2 * arg_0, saved_0, saved_1);
}

// File 0x03cf88, text +0x03ce08.
extern "C" void field_ro_combine_components_at_03cf88(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_1 * arg_2, arg_1, arg_2, saved_0);
}

// File 0x03cfa0, text +0x03ce20.
extern "C" void field_ro_combine_components_at_03cfa0(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_6 * saved_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x03e82c, text +0x03e6ac.
extern "C" void field_ro_combine_components_at_03e82c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 / saved_8, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03e86c, text +0x03e6ec.
extern "C" void field_ro_combine_components_at_03e86c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x03e870, text +0x03e6f0.
extern "C" void field_ro_combine_components_at_03e870(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03e8f0, text +0x03e770.
extern "C" void field_ro_combine_components_at_03e8f0(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_8, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03e8fc, text +0x03e77c.
extern "C" void field_ro_combine_components_at_03e8fc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_5 + saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x03e900, text +0x03e780.
extern "C" void field_ro_combine_components_at_03e900(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_2 + saved_6, saved_0, saved_1, saved_3, saved_4, saved_5);
}

// File 0x03e91c, text +0x03e79c.
extern "C" void field_ro_combine_components_at_03e91c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_3 * saved_7, saved_0, saved_1, saved_2, saved_4, saved_5, saved_6);
}

// File 0x03e954, text +0x03e7d4.
extern "C" void field_ro_combine_components_at_03e954(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03e960, text +0x03e7e0.
extern "C" void field_ro_combine_components_at_03e960(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_4 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6);
}

// File 0x03e99c, text +0x03e81c.
extern "C" void field_ro_combine_components_at_03e99c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_2 * saved_7, saved_0, saved_1, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03e9b4, text +0x03e834.
extern "C" void field_ro_combine_components_at_03e9b4(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_6 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03e9bc, text +0x03e83c.
extern "C" void field_ro_combine_components_at_03e9bc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_3 * saved_4, saved_0, saved_1, saved_2);
}

// File 0x03e9d0, text +0x03e850.
extern "C" void field_ro_combine_components_at_03e9d0(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_3 * saved_5, saved_0, saved_1, saved_2, saved_4);
}

// File 0x03e9d8, text +0x03e858.
extern "C" void field_ro_combine_components_at_03e9d8(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_7 * saved_1, saved_0);
}

// File 0x03e9dc, text +0x03e85c.
extern "C" void field_ro_combine_components_at_03e9dc(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03e9e4, text +0x03e864.
extern "C" void field_ro_combine_components_at_03e9e4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 * saved_1, saved_0);
}

// File 0x03e9f4, text +0x03e874.
extern "C" void field_ro_combine_components_at_03e9f4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_3 * arg_1, saved_0, saved_1, saved_2);
}

// File 0x03e9f8, text +0x03e878.
extern "C" void field_ro_combine_components_at_03e9f8(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03e9fc, text +0x03e87c.
extern "C" void field_ro_combine_components_at_03e9fc(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_5 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03ea00, text +0x03e880.
extern "C" void field_ro_combine_components_at_03ea00(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03ea04, text +0x03e884.
extern "C" void field_ro_combine_components_at_03ea04(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_4 * arg_3, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03ea0c, text +0x03e88c.
extern "C" void field_ro_combine_components_at_03ea0c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_2 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03ea14, text +0x03e894.
extern "C" void field_ro_combine_components_at_03ea14(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_9 * saved_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_0);
}

// File 0x03ea18, text +0x03e898.
extern "C" void field_ro_combine_components_at_03ea18(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_10 * saved_1, arg_7, arg_8, arg_9, arg_10, saved_0);
}

// File 0x03ea1c, text +0x03e89c.
extern "C" void field_ro_combine_components_at_03ea1c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 - saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x03ea20, text +0x03e8a0.
extern "C" void field_ro_combine_components_at_03ea20(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_1 * arg_3, arg_1, arg_2, arg_3, saved_0);
}

// File 0x03ea38, text +0x03e8b8.
extern "C" void field_ro_combine_components_at_03ea38(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_7 * saved_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0);
}

// File 0x04059c, text +0x04041c.
extern "C" void field_ro_combine_components_at_04059c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0405f0, text +0x040470.
extern "C" void field_ro_combine_components_at_0405f0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    resume(saved_2 * saved_9, saved_0, saved_1, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x04062c, text +0x0404ac.
extern "C" void field_ro_combine_components_at_04062c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    resume(saved_4 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8);
}

// File 0x040644, text +0x0404c4.
extern "C" void field_ro_combine_components_at_040644(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_7 * saved_3, saved_0, saved_1, saved_2, saved_4, saved_5, saved_6);
}

// File 0x04064c, text +0x0404cc.
extern "C" void field_ro_combine_components_at_04064c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_1 * saved_3, saved_0, saved_2);
}

// File 0x040668, text +0x0404e8.
extern "C" void field_ro_combine_components_at_040668(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 * saved_0);
}

// File 0x04066c, text +0x0404ec.
extern "C" void field_ro_combine_components_at_04066c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x04067c, text +0x0404fc.
extern "C" void field_ro_combine_components_at_04067c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 * saved_2, saved_0);
}

// File 0x040680, text +0x040500.
extern "C" void field_ro_combine_components_at_040680(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_7 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x040684, text +0x040504.
extern "C" void field_ro_combine_components_at_040684(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_1 * arg_1, saved_0);
}

// File 0x040688, text +0x040508.
extern "C" void field_ro_combine_components_at_040688(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_7 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x040694, text +0x040514.
extern "C" void field_ro_combine_components_at_040694(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_2 * arg_2, saved_0, saved_1);
}

// File 0x04069c, text +0x04051c.
extern "C" void field_ro_combine_components_at_04069c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_3 * saved_2, saved_0, saved_1);
}

// File 0x0406a4, text +0x040524.
extern "C" void field_ro_combine_components_at_0406a4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_9 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9);
}

// File 0x0406a8, text +0x040528.
extern "C" void field_ro_combine_components_at_0406a8(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_10 * saved_0, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10);
}

// File 0x0406ac, text +0x04052c.
extern "C" void field_ro_combine_components_at_0406ac(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 - saved_1 * arg_0, saved_0);
}

// File 0x0406b4, text +0x040534.
extern "C" void field_ro_combine_components_at_0406b4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_0 * arg_3, arg_3);
}

// File 0x0406c8, text +0x040548.
extern "C" void field_ro_combine_components_at_0406c8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_7 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x041818, text +0x041698.
extern "C" void field_ro_combine_components_at_041818(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    resume(saved_0 / saved_3, saved_1, saved_2);
}

// File 0x041858, text +0x0416d8.
extern "C" void field_ro_combine_components_at_041858(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 - saved_6, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x04185c, text +0x0416dc.
extern "C" void field_ro_combine_components_at_04185c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 + saved_5, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x041890, text +0x041710.
extern "C" void field_ro_combine_components_at_041890(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_4 - saved_6, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x041894, text +0x041714.
extern "C" void field_ro_combine_components_at_041894(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_4 + saved_5, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0418c4, text +0x041744.
extern "C" void field_ro_combine_components_at_0418c4(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_4 + saved_7, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0418cc, text +0x04174c.
extern "C" void field_ro_combine_components_at_0418cc(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 * saved_11, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x0418e0, text +0x041760.
extern "C" void field_ro_combine_components_at_0418e0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_3, arg_1, saved_0, saved_1, saved_2);
}

// File 0x0418e8, text +0x041768.
extern "C" void field_ro_combine_components_at_0418e8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x0418ec, text +0x04176c.
extern "C" void field_ro_combine_components_at_0418ec(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_7 + saved_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x041910, text +0x041790.
extern "C" void field_ro_combine_components_at_041910(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_1 * saved_6, saved_0, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0419ac, text +0x04182c.
extern "C" void field_ro_combine_components_at_0419ac(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_4 * saved_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0419b4, text +0x041834.
extern "C" void field_ro_combine_components_at_0419b4(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_1 * saved_5, saved_0, saved_2, saved_3, saved_4);
}

// File 0x0419e8, text +0x041868.
extern "C" void field_ro_combine_components_at_0419e8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0419f0, text +0x041870.
extern "C" void field_ro_combine_components_at_0419f0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0419fc, text +0x04187c.
extern "C" void field_ro_combine_components_at_0419fc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_2 * arg_3, saved_0, saved_1);
}

// File 0x041a04, text +0x041884.
extern "C" void field_ro_combine_components_at_041a04(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_2 * saved_2, saved_0, saved_1);
}

// File 0x041a18, text +0x041898.
extern "C" void field_ro_combine_components_at_041a18(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_0 * arg_3, arg_1, arg_2, arg_3);
}

// File 0x041a1c, text +0x04189c.
extern "C" void field_ro_combine_components_at_041a1c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_5 * saved_0, arg_4, arg_5);
}

// File 0x041a20, text +0x0418a0.
extern "C" void field_ro_combine_components_at_041a20(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_0 * arg_2);
}

// File 0x044450, text +0x0442d0.
extern "C" void field_ro_combine_components_at_044450(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_2 + arg_0, saved_0, saved_1);
}

// File 0x04445c, text +0x0442dc.
extern "C" void field_ro_combine_components_at_04445c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_0 + arg_1);
}

// File 0x044460, text +0x0442e0.
extern "C" void field_ro_combine_components_at_044460(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_1 + arg_2, saved_0);
}

// File 0x04458c, text +0x04440c.
extern "C" void field_ro_combine_components_at_04458c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_0 / saved_3, saved_1, saved_2);
}

// File 0x0445cc, text +0x04444c.
extern "C" void field_ro_combine_components_at_0445cc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 - saved_8, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7);
}

// File 0x044604, text +0x044484.
extern "C" void field_ro_combine_components_at_044604(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    resume(saved_4 - saved_8, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7);
}

// File 0x04463c, text +0x0444bc.
extern "C" void field_ro_combine_components_at_04463c(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 + saved_9, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x044640, text +0x0444c0.
extern "C" void field_ro_combine_components_at_044640(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_2 * saved_11, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x04465c, text +0x0444dc.
extern "C" void field_ro_combine_components_at_04465c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 + saved_8, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7);
}

// File 0x044660, text +0x0444e0.
extern "C" void field_ro_combine_components_at_044660(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_9 + saved_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6, saved_7, saved_8);
}

// File 0x044684, text +0x044504.
extern "C" void field_ro_combine_components_at_044684(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    resume(saved_2 * saved_8, saved_0, saved_1, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0446c8, text +0x044548.
extern "C" void field_ro_combine_components_at_0446c8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    resume(saved_3 * saved_8, saved_0, saved_1, saved_2, saved_4, saved_5, saved_6, saved_7);
}

// File 0x044720, text +0x0445a0.
extern "C" void field_ro_combine_components_at_044720(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_2 * saved_3, saved_0, saved_1);
}

// File 0x044728, text +0x0445a8.
extern "C" void field_ro_combine_components_at_044728(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_2 * saved_4, saved_0, saved_1, saved_3);
}

// File 0x04473c, text +0x0445bc.
extern "C" void field_ro_combine_components_at_04473c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_5 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x044748, text +0x0445c8.
extern "C" void field_ro_combine_components_at_044748(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x044768, text +0x0445e8.
extern "C" void field_ro_combine_components_at_044768(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04476c, text +0x0445ec.
extern "C" void field_ro_combine_components_at_04476c(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x044788, text +0x044608.
extern "C" void field_ro_combine_components_at_044788(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11 - saved_2 * arg_0, saved_0, saved_1);
}

// File 0x044794, text +0x044614.
extern "C" void field_ro_combine_components_at_044794(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 * saved_0, arg_4);
}

// File 0x0447a4, text +0x044624.
extern "C" void field_ro_combine_components_at_0447a4(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    resume(arg_0, arg_11 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11);
}

// File 0x044f64, text +0x044de4.
extern "C" void field_ro_combine_components_at_044f64(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 / saved_3, saved_1, saved_2);
}

// File 0x04501c, text +0x044e9c.
extern "C" void field_ro_combine_components_at_04501c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_11, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x045040, text +0x044ec0.
extern "C" void field_ro_combine_components_at_045040(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_4 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x045044, text +0x044ec4.
extern "C" void field_ro_combine_components_at_045044(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_7 + saved_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x045124, text +0x044fa4.
extern "C" void field_ro_combine_components_at_045124(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x045144, text +0x044fc4.
extern "C" void field_ro_combine_components_at_045144(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x045148, text +0x044fc8.
extern "C" void field_ro_combine_components_at_045148(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_5 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04515c, text +0x044fdc.
extern "C" void field_ro_combine_components_at_04515c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_9 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9);
}

// File 0x045164, text +0x044fe4.
extern "C" void field_ro_combine_components_at_045164(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 - saved_1 * arg_1, saved_0);
}

// File 0x045180, text +0x045000.
extern "C" void field_ro_combine_components_at_045180(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_7 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x048384, text +0x048204.
extern "C" void field_ro_combine_components_at_048384(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_3 * saved_0, arg_2, arg_3);
}

// File 0x048388, text +0x048208.
extern "C" void field_ro_combine_components_at_048388(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_3 * saved_3, arg_3, saved_0, saved_1, saved_2);
}

// File 0x04838c, text +0x04820c.
extern "C" void field_ro_combine_components_at_04838c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 * saved_4, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3);
}

// File 0x048398, text +0x048218.
extern "C" void field_ro_combine_components_at_048398(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 * saved_1, saved_0);
}

// File 0x04839c, text +0x04821c.
extern "C" void field_ro_combine_components_at_04839c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1 + arg_4 * saved_1, arg_2, arg_3, arg_4, saved_0);
}

// File 0x0483a4, text +0x048224.
extern "C" void field_ro_combine_components_at_0483a4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0 + arg_5 * saved_1, arg_1, arg_2, arg_3, arg_4, arg_5, saved_0);
}

// File 0x0483a8, text +0x048228.
extern "C" void field_ro_combine_components_at_0483a8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3 - arg_4 * saved_0, arg_4);
}

// File 0x0483ac, text +0x04822c.
extern "C" void field_ro_combine_components_at_0483ac(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1 + arg_6 * saved_4, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0483b0, text +0x048230.
extern "C" void field_ro_combine_components_at_0483b0(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2 + arg_5 * saved_0, arg_3, arg_4, arg_5);
}

// File 0x0483b4, text +0x048234.
extern "C" void field_ro_combine_components_at_0483b4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + arg_4 * saved_3, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x0483b8, text +0x048238.
extern "C" void field_ro_combine_components_at_0483b8(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3 - arg_6 * saved_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2);
}

// File 0x0483bc, text +0x04823c.
extern "C" void field_ro_combine_components_at_0483bc(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1 - arg_5 * saved_3, arg_2, arg_3, arg_4, arg_5, saved_0, saved_1, saved_2);
}

// File 0x0483c0, text +0x048240.
extern "C" void field_ro_combine_components_at_0483c0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2 - arg_4 * saved_4, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0483c4, text +0x048244.
extern "C" void field_ro_combine_components_at_0483c4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0 - arg_6 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
}

// File 0x0483c8, text +0x048248.
extern "C" void field_ro_combine_components_at_0483c8(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3 - arg_5 * saved_4, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04b7f8, text +0x04b678.
extern "C" void field_ro_combine_components_at_04b7f8(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_5 * saved_3, saved_0, saved_1, saved_2, saved_4);
}

// File 0x04b820, text +0x04b6a0.
extern "C" void field_ro_combine_components_at_04b820(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04b840, text +0x04b6c0.
extern "C" void field_ro_combine_components_at_04b840(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x04b844, text +0x04b6c4.
extern "C" void field_ro_combine_components_at_04b844(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_3 * arg_1, saved_0, saved_1, saved_2);
}

// File 0x04ba54, text +0x04b8d4.
extern "C" void field_ro_combine_components_at_04ba54(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_5 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04ba74, text +0x04b8f4.
extern "C" void field_ro_combine_components_at_04ba74(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04ba7c, text +0x04b8fc.
extern "C" void field_ro_combine_components_at_04ba7c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_0 / saved_3, saved_1, saved_2);
}

// File 0x04ba80, text +0x04b900.
extern "C" void field_ro_combine_components_at_04ba80(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_5 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04ba84, text +0x04b904.
extern "C" void field_ro_combine_components_at_04ba84(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, saved_1 * arg_2, arg_2, saved_0);
}

// File 0x04ba88, text +0x04b908.
extern "C" void field_ro_combine_components_at_04ba88(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_2 * arg_2, saved_0, saved_1);
}

// File 0x04ccfc, text +0x04cb7c.
extern "C" void field_ro_combine_components_at_04ccfc(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_6 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x04cdd8, text +0x04cc58.
extern "C" void field_ro_combine_components_at_04cdd8(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float saved_15 = saved[15];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_15, saved_14, saved_13, saved_12, saved_11, saved_10, saved_9, saved_8, saved_7, saved_6, saved_5, saved_4, saved_3, saved_2, saved_1, saved_0);
}

// File 0x04d030, text +0x04ceb0.
extern "C" void field_ro_combine_components_at_04d030(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(saved_8 / arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x04d094, text +0x04cf14.
extern "C" void field_ro_combine_components_at_04d094(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_1 - arg_0, saved_0);
}

// File 0x04d0a0, text +0x04cf20.
extern "C" void field_ro_combine_components_at_04d0a0(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_2 - arg_1, saved_0, saved_1);
}

// File 0x04d0ac, text +0x04cf2c.
extern "C" void field_ro_combine_components_at_04d0ac(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, saved_3 - arg_2, saved_0, saved_1, saved_2);
}

// File 0x04d124, text +0x04cfa4.
extern "C" void field_ro_combine_components_at_04d124(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_1 - arg_0, saved_0);
}

// File 0x04d128, text +0x04cfa8.
extern "C" void field_ro_combine_components_at_04d128(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_2 - arg_1, saved_0, saved_1);
}

// File 0x04d15c, text +0x04cfdc.
extern "C" void field_ro_combine_components_at_04d15c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_3 - arg_2, saved_0, saved_1, saved_2);
}

// File 0x04d160, text +0x04cfe0.
extern "C" void field_ro_combine_components_at_04d160(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_1 - arg_0, saved_0);
}

// File 0x04d178, text +0x04cff8.
extern "C" void field_ro_combine_components_at_04d178(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_3 - arg_2, saved_0, saved_1, saved_2);
}

// File 0x04d17c, text +0x04cffc.
extern "C" void field_ro_combine_components_at_04d17c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_3 * saved_0, arg_3);
}

// File 0x04d180, text +0x04d000.
extern "C" void field_ro_combine_components_at_04d180(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_1 - arg_0, saved_0);
}

// File 0x04dad4, text +0x04d954.
extern "C" void field_ro_combine_components_at_04dad4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_1 / arg_2, arg_1, arg_2, saved_0);
}

// File 0x04eb50, text +0x04e9d0.
extern "C" void field_ro_combine_components_at_04eb50(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 * saved_1, saved_0);
}

// File 0x04ee2c, text +0x04ecac.
extern "C" void field_ro_combine_components_at_04ee2c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, saved_4 / arg_4, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04ee84, text +0x04ed04.
extern "C" void field_ro_combine_components_at_04ee84(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_2 * arg_2, arg_1, arg_2, saved_0, saved_1);
}

// File 0x04ee88, text +0x04ed08.
extern "C" void field_ro_combine_components_at_04ee88(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + saved_3 * arg_1, arg_1, saved_0, saved_1, saved_2);
}

// File 0x04ef84, text +0x04ee04.
extern "C" void field_ro_combine_components_at_04ef84(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_2 * saved_2, saved_0, saved_1);
}

// File 0x04f064, text +0x04eee4.
extern "C" void field_ro_combine_components_at_04f064(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_5 / arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04f068, text +0x04eee8.
extern "C" void field_ro_combine_components_at_04f068(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_2 * arg_0, saved_0, saved_1);
}

// File 0x04f1c8, text +0x04f048.
extern "C" void field_ro_combine_components_at_04f1c8(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_5 / arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04f1cc, text +0x04f04c.
extern "C" void field_ro_combine_components_at_04f1cc(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 * arg_1, saved_0);
}

// File 0x04f28c, text +0x04f10c.
extern "C" void field_ro_combine_components_at_04f28c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_1 * saved_1, saved_0);
}

// File 0x04f29c, text +0x04f11c.
extern "C" void field_ro_combine_components_at_04f29c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, saved_5 / arg_5, arg_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04f2a4, text +0x04f124.
extern "C" void field_ro_combine_components_at_04f2a4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, saved_1 * arg_4, arg_3, arg_4, saved_0);
}

// File 0x04f39c, text +0x04f21c.
extern "C" void field_ro_combine_components_at_04f39c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_6 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f3ac, text +0x04f22c.
extern "C" void field_ro_combine_components_at_04f3ac(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(saved_5 / arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04f3b4, text +0x04f234.
extern "C" void field_ro_combine_components_at_04f3b4(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_6 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f4e8, text +0x04f368.
extern "C" void field_ro_combine_components_at_04f4e8(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_6 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f4f4, text +0x04f374.
extern "C" void field_ro_combine_components_at_04f4f4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, saved_5 / arg_4, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04f4fc, text +0x04f37c.
extern "C" void field_ro_combine_components_at_04f4fc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_6 * arg_3, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f520, text +0x04f3a0.
extern "C" void field_ro_combine_components_at_04f520(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_1 * arg_0, saved_0);
}

// File 0x04f554, text +0x04f3d4.
extern "C" void field_ro_combine_components_at_04f554(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_6 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f55c, text +0x04f3dc.
extern "C" void field_ro_combine_components_at_04f55c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + saved_6 * arg_2, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x04f7f0, text +0x04f670.
extern "C" void field_ro_combine_components_at_04f7f0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_1 * arg_3, arg_1, arg_2, arg_3, saved_0);
}

// File 0x04f9e4, text +0x04f864.
extern "C" void field_ro_combine_components_at_04f9e4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_7 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x04f9f0, text +0x04f870.
extern "C" void field_ro_combine_components_at_04f9f0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_4 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04f9f4, text +0x04f874.
extern "C" void field_ro_combine_components_at_04f9f4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_5 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04fa3c, text +0x04f8bc.
extern "C" void field_ro_combine_components_at_04fa3c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_2 - saved_0, saved_1);
}

// File 0x04fa70, text +0x04f8f0.
extern "C" void field_ro_combine_components_at_04fa70(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_8 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x04fa7c, text +0x04f8fc.
extern "C" void field_ro_combine_components_at_04fa7c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_2 + arg_2, arg_1, arg_2, saved_0, saved_1);
}

// File 0x04fa80, text +0x04f900.
extern "C" void field_ro_combine_components_at_04fa80(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 + arg_1, saved_0, saved_1, saved_2);
}

// File 0x04fa84, text +0x04f904.
extern "C" void field_ro_combine_components_at_04fa84(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_4 + arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x04fa88, text +0x04f908.
extern "C" void field_ro_combine_components_at_04fa88(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, saved_5 + arg_3, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x04fd58, text +0x04fbd8.
extern "C" void field_ro_combine_components_at_04fd58(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_4 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x04fe0c, text +0x04fc8c.
extern "C" void field_ro_combine_components_at_04fe0c(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_13, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x04fe14, text +0x04fc94.
extern "C" void field_ro_combine_components_at_04fe14(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_14, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x04fe28, text +0x04fca8.
extern "C" void field_ro_combine_components_at_04fe28(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_13, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0504ec, text +0x05036c.
extern "C" void field_ro_combine_components_at_0504ec(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_1, saved_0);
}

// File 0x0505ac, text +0x05042c.
extern "C" void field_ro_combine_components_at_0505ac(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_1 / arg_7, arg_6, arg_7, saved_0);
}

// File 0x0508b8, text +0x050738.
extern "C" void field_ro_combine_components_at_0508b8(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_0 * saved_2, saved_1);
}

// File 0x0508c0, text +0x050740.
extern "C" void field_ro_combine_components_at_0508c0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_1 * saved_4, saved_0, saved_2, saved_3);
}

// File 0x05102c, text +0x050eac.
extern "C" void field_ro_combine_components_at_05102c(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    const float arg_12 = input[12];
    const float arg_13 = input[13];
    const float arg_14 = input[14];
    const float arg_15 = input[15];
    resume(arg_15 / saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, arg_15);
}

// File 0x051084, text +0x050f04.
extern "C" void field_ro_combine_components_at_051084(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_6 * arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x051088, text +0x050f08.
extern "C" void field_ro_combine_components_at_051088(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0 + arg_6 * saved_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x05108c, text +0x050f0c.
extern "C" void field_ro_combine_components_at_05108c(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0 + arg_7 * saved_8, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x051094, text +0x050f14.
extern "C" void field_ro_combine_components_at_051094(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_3 * arg_1, arg_1, saved_0, saved_1, saved_2);
}

// File 0x051098, text +0x050f18.
extern "C" void field_ro_combine_components_at_051098(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0 + arg_6 * saved_4, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05109c, text +0x050f1c.
extern "C" void field_ro_combine_components_at_05109c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0 + arg_7 * saved_5, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4);
}
#endif
