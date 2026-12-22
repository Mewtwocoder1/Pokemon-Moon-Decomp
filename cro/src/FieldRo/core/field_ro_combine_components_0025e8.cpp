#ifdef NON_MATCHING
// The read supplies new components. Combine them with the values
// retained over that call and pass the live results to the next block.
// Only the arithmetic expression is placed. Offsets mark the first use.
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

// File 0x0025e8, text +0x002468.
extern "C" void field_ro_combine_components_at_0025e8(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_1 * arg_8, saved_0);
}

// File 0x0025f0, text +0x002470.
extern "C" void field_ro_combine_components_at_0025f0(const float *saved, const float *(*read)(), Use11 resume)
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
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + saved_0 * arg_10, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10);
}

// File 0x002794, text +0x002614.
extern "C" void field_ro_combine_components_at_002794(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_1 / arg_3, arg_1, arg_2, arg_3, saved_0);
}

// File 0x0027c4, text +0x002644.
extern "C" void field_ro_combine_components_at_0027c4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 / arg_5, arg_5, saved_0);
}

// File 0x002824, text +0x0026a4.
extern "C" void field_ro_combine_components_at_002824(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_0 * arg_6, arg_6);
}

// File 0x002b94, text +0x002a14.
extern "C" void field_ro_combine_components_at_002b94(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_2 - arg_6, saved_0, saved_1);
}

// File 0x003160, text +0x002fe0.
extern "C" void field_ro_combine_components_at_003160(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_0);
}

// File 0x003578, text +0x0033f8.
extern "C" void field_ro_combine_components_at_003578(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, saved_3 / arg_5, arg_5, saved_0, saved_1, saved_2);
}

// File 0x004ba8, text +0x004a28.
extern "C" void field_ro_combine_components_at_004ba8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 + saved_1, arg_1, arg_2, arg_3, saved_0);
}

// File 0x004c4c, text +0x004acc.
extern "C" void field_ro_combine_components_at_004c4c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_1, saved_0);
}

// File 0x0070ac, text +0x006f2c.
extern "C" void field_ro_combine_components_at_0070ac(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_0 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0070b4, text +0x006f34.
extern "C" void field_ro_combine_components_at_0070b4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x007188, text +0x007008.
extern "C" void field_ro_combine_components_at_007188(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_1 / arg_1, arg_1, saved_0);
}

// File 0x00727c, text +0x0070fc.
extern "C" void field_ro_combine_components_at_00727c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x007280, text +0x007100.
extern "C" void field_ro_combine_components_at_007280(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_9 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x007284, text +0x007104.
extern "C" void field_ro_combine_components_at_007284(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_10 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x007328, text +0x0071a8.
extern "C" void field_ro_combine_components_at_007328(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_3, saved_0, saved_1, saved_2);
}

// File 0x0073e4, text +0x007264.
extern "C" void field_ro_combine_components_at_0073e4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 + saved_3, saved_0, saved_1, saved_2);
}

// File 0x007430, text +0x0072b0.
extern "C" void field_ro_combine_components_at_007430(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_3, saved_0, saved_1, saved_2);
}

// File 0x0074b4, text +0x007334.
extern "C" void field_ro_combine_components_at_0074b4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_5 + arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x007598, text +0x007418.
extern "C" void field_ro_combine_components_at_007598(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_8 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x00759c, text +0x00741c.
extern "C" void field_ro_combine_components_at_00759c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_5 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0075a0, text +0x007420.
extern "C" void field_ro_combine_components_at_0075a0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_8 * saved_4, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7);
}

// File 0x0075b4, text +0x007434.
extern "C" void field_ro_combine_components_at_0075b4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_3 * arg_2, saved_0, saved_1, saved_2);
}

// File 0x0075b8, text +0x007438.
extern "C" void field_ro_combine_components_at_0075b8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_2 * arg_2, saved_0, saved_1);
}

// File 0x0075c0, text +0x007440.
extern "C" void field_ro_combine_components_at_0075c0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 - saved_2 * saved_4, saved_0, saved_1, saved_3);
}

// File 0x0075c4, text +0x007444.
extern "C" void field_ro_combine_components_at_0075c4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_3 * saved_4, saved_0, saved_1, saved_2);
}

// File 0x0075d0, text +0x007450.
extern "C" void field_ro_combine_components_at_0075d0(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 * arg_1, saved_0, saved_1, saved_2);
}

// File 0x0075d4, text +0x007454.
extern "C" void field_ro_combine_components_at_0075d4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_2 * arg_1, saved_0, saved_1);
}

// File 0x0075d8, text +0x007458.
extern "C" void field_ro_combine_components_at_0075d8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0075dc, text +0x00745c.
extern "C" void field_ro_combine_components_at_0075dc(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_2 * arg_0, saved_0, saved_1);
}

// File 0x0075e0, text +0x007460.
extern "C" void field_ro_combine_components_at_0075e0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x0077ac, text +0x00762c.
extern "C" void field_ro_combine_components_at_0077ac(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 + saved_1, saved_0);
}

// File 0x0077c0, text +0x007640.
extern "C" void field_ro_combine_components_at_0077c0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, arg_2 + saved_1, arg_2, saved_0);
}

// File 0x0077cc, text +0x00764c.
extern "C" void field_ro_combine_components_at_0077cc(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_3 / arg_0, saved_0, saved_1, saved_2);
}

// File 0x0077e0, text +0x007660.
extern "C" void field_ro_combine_components_at_0077e0(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 / arg_0, saved_0, saved_1, saved_2);
}

// File 0x0077f8, text +0x007678.
extern "C" void field_ro_combine_components_at_0077f8(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_9 * arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x0077fc, text +0x00767c.
extern "C" void field_ro_combine_components_at_0077fc(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_9 * arg_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x007860, text +0x0076e0.
extern "C" void field_ro_combine_components_at_007860(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 - arg_4 * saved_2, saved_0, saved_1);
}

// File 0x00808c, text +0x007f0c.
extern "C" void field_ro_combine_components_at_00808c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_1 * saved_1, saved_0);
}

// File 0x0080d0, text +0x007f50.
extern "C" void field_ro_combine_components_at_0080d0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, saved_1 / arg_3, arg_2, arg_3, saved_0);
}

// File 0x0080d4, text +0x007f54.
extern "C" void field_ro_combine_components_at_0080d4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_0 * arg_1);
}

// File 0x0080d8, text +0x007f58.
extern "C" void field_ro_combine_components_at_0080d8(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_0 * arg_1, arg_1);
}

// File 0x0080dc, text +0x007f5c.
extern "C" void field_ro_combine_components_at_0080dc(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_1 * arg_1, saved_0);
}

// File 0x008738, text +0x0085b8.
extern "C" void field_ro_combine_components_at_008738(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_4 * arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00873c, text +0x0085bc.
extern "C" void field_ro_combine_components_at_00873c(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 + saved_3, saved_0, saved_1, saved_2);
}

// File 0x0087c0, text +0x008640.
extern "C" void field_ro_combine_components_at_0087c0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_4 - saved_0, arg_1, arg_2, arg_3, arg_4);
}

// File 0x0087c8, text +0x008648.
extern "C" void field_ro_combine_components_at_0087c8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, arg_2 - saved_1, arg_2, saved_0);
}

// File 0x008e5c, text +0x008cdc.
extern "C" void field_ro_combine_components_at_008e5c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_1, saved_0);
}

// File 0x008e60, text +0x008ce0.
extern "C" void field_ro_combine_components_at_008e60(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_2, saved_0, saved_1);
}

// File 0x009d28, text +0x009ba8.
extern "C" void field_ro_combine_components_at_009d28(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_0 / arg_1, arg_1);
}

// File 0x009f68, text +0x009de8.
extern "C" void field_ro_combine_components_at_009f68(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_5 * arg_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x00a014, text +0x009e94.
extern "C" void field_ro_combine_components_at_00a014(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    resume(saved_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x00a020, text +0x009ea0.
extern "C" void field_ro_combine_components_at_00a020(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_2 * saved_2, saved_0, saved_1);
}

// File 0x00a35c, text +0x00a1dc.
extern "C" void field_ro_combine_components_at_00a35c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, saved_1 * arg_3, arg_2, arg_3, saved_0);
}

// File 0x00a360, text +0x00a1e0.
extern "C" void field_ro_combine_components_at_00a360(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_2 * arg_3, arg_3, saved_0, saved_1);
}

// File 0x00a364, text +0x00a1e4.
extern "C" void field_ro_combine_components_at_00a364(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, saved_1 * arg_3, saved_0);
}

// File 0x00c97c, text +0x00c7fc.
extern "C" void field_ro_combine_components_at_00c97c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_0);
}

// File 0x00c980, text +0x00c800.
extern "C" void field_ro_combine_components_at_00c980(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_7, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x00c99c, text +0x00c81c.
extern "C" void field_ro_combine_components_at_00c99c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1 + arg_3 * saved_7, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x00c9ac, text +0x00c82c.
extern "C" void field_ro_combine_components_at_00c9ac(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + arg_3 * saved_0, arg_1, arg_2, arg_3);
}

// File 0x00c9b8, text +0x00c838.
extern "C" void field_ro_combine_components_at_00c9b8(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_4 * saved_7, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x00c9d0, text +0x00c850.
extern "C" void field_ro_combine_components_at_00c9d0(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_7 / arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x00c9e8, text +0x00c868.
extern "C" void field_ro_combine_components_at_00c9e8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    resume(saved_4 - saved_1, saved_0, saved_2, saved_3);
}

// File 0x00d24c, text +0x00d0cc.
extern "C" void field_ro_combine_components_at_00d24c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_2 * saved_2, saved_0, saved_1);
}

// File 0x00f0ec, text +0x00ef6c.
extern "C" void field_ro_combine_components_at_00f0ec(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1 + arg_3 * saved_1, arg_2, arg_3, saved_0);
}

// File 0x00f0fc, text +0x00ef7c.
extern "C" void field_ro_combine_components_at_00f0fc(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1 + arg_3 * saved_0, arg_2, arg_3);
}

// File 0x00f120, text +0x00efa0.
extern "C" void field_ro_combine_components_at_00f120(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_1 / arg_0, saved_0);
}

// File 0x00f5a0, text +0x00f420.
extern "C" void field_ro_combine_components_at_00f5a0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - arg_3 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x00f5a8, text +0x00f428.
extern "C" void field_ro_combine_components_at_00f5a8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_2 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x00f5ac, text +0x00f42c.
extern "C" void field_ro_combine_components_at_00f5ac(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(saved_2 / arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1);
}

// File 0x010d28, text +0x010ba8.
extern "C" void field_ro_combine_components_at_010d28(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_2 * saved_0, arg_1, arg_2);
}

// File 0x010d30, text +0x010bb0.
extern "C" void field_ro_combine_components_at_010d30(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_1, arg_1, saved_0);
}

// File 0x010d34, text +0x010bb4.
extern "C" void field_ro_combine_components_at_010d34(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 - saved_0 * arg_1);
}

// File 0x010d38, text +0x010bb8.
extern "C" void field_ro_combine_components_at_010d38(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_2, arg_1, saved_0, saved_1);
}

// File 0x010d78, text +0x010bf8.
extern "C" void field_ro_combine_components_at_010d78(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + saved_1 * arg_2, arg_2, saved_0);
}

// File 0x010d7c, text +0x010bfc.
extern "C" void field_ro_combine_components_at_010d7c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1 + saved_2 * arg_3, arg_2, arg_3, saved_0, saved_1);
}

// File 0x010d80, text +0x010c00.
extern "C" void field_ro_combine_components_at_010d80(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_0 * arg_1);
}

// File 0x010d84, text +0x010c04.
extern "C" void field_ro_combine_components_at_010d84(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_1 * arg_1, saved_0);
}

// File 0x011644, text +0x0114c4.
extern "C" void field_ro_combine_components_at_011644(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 - saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x011648, text +0x0114c8.
extern "C" void field_ro_combine_components_at_011648(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_3, saved_0, saved_1, saved_2);
}

// File 0x01164c, text +0x0114cc.
extern "C" void field_ro_combine_components_at_01164c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_2, saved_0, saved_1);
}

// File 0x011838, text +0x0116b8.
extern "C" void field_ro_combine_components_at_011838(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_2, saved_0, saved_1);
}

// File 0x0128e8, text +0x012768.
extern "C" void field_ro_combine_components_at_0128e8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_1 * arg_2, saved_0);
}

// File 0x013010, text +0x012e90.
extern "C" void field_ro_combine_components_at_013010(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 - saved_1, saved_0);
}

// File 0x013024, text +0x012ea4.
extern "C" void field_ro_combine_components_at_013024(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_1 + arg_2, saved_0);
}

// File 0x013104, text +0x012f84.
extern "C" void field_ro_combine_components_at_013104(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x013108, text +0x012f88.
extern "C" void field_ro_combine_components_at_013108(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_4, arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x013164, text +0x012fe4.
extern "C" void field_ro_combine_components_at_013164(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0);
}

// File 0x013168, text +0x012fe8.
extern "C" void field_ro_combine_components_at_013168(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_2, saved_0, saved_1);
}

// File 0x014530, text +0x0143b0.
extern "C" void field_ro_combine_components_at_014530(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_1 + arg_0, saved_0);
}

// File 0x014534, text +0x0143b4.
extern "C" void field_ro_combine_components_at_014534(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_2 + arg_2, saved_0, saved_1);
}

// File 0x014538, text +0x0143b8.
extern "C" void field_ro_combine_components_at_014538(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_3 + arg_1, saved_0, saved_1, saved_2);
}

// File 0x014c58, text +0x014ad8.
extern "C" void field_ro_combine_components_at_014c58(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_7 - saved_4, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6);
}

// File 0x014c68, text +0x014ae8.
extern "C" void field_ro_combine_components_at_014c68(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 - saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x014c6c, text +0x014aec.
extern "C" void field_ro_combine_components_at_014c6c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_6 - saved_3, saved_0, saved_1, saved_2, saved_4, saved_5);
}

// File 0x014c90, text +0x014b10.
extern "C" void field_ro_combine_components_at_014c90(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_3 * saved_1, saved_0);
}

// File 0x014c94, text +0x014b14.
extern "C" void field_ro_combine_components_at_014c94(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 * saved_1, arg_4, saved_0);
}

// File 0x014c98, text +0x014b18.
extern "C" void field_ro_combine_components_at_014c98(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_0);
}

// File 0x014ca0, text +0x014b20.
extern "C" void field_ro_combine_components_at_014ca0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, saved_2 + arg_6, arg_5, arg_6, saved_0, saved_1);
}

// File 0x014ca4, text +0x014b24.
extern "C" void field_ro_combine_components_at_014ca4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_3 + arg_3, saved_0, saved_1, saved_2);
}

// File 0x014ca8, text +0x014b28.
extern "C" void field_ro_combine_components_at_014ca8(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, saved_4 + arg_7, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3);
}

// File 0x019cd4, text +0x019b54.
extern "C" void field_ro_combine_components_at_019cd4(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x019f38, text +0x019db8.
extern "C" void field_ro_combine_components_at_019f38(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_8 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7);
}

// File 0x019f4c, text +0x019dcc.
extern "C" void field_ro_combine_components_at_019f4c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_8 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x019f50, text +0x019dd0.
extern "C" void field_ro_combine_components_at_019f50(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_7 * arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x019f68, text +0x019de8.
extern "C" void field_ro_combine_components_at_019f68(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_7 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x01a00c, text +0x019e8c.
extern "C" void field_ro_combine_components_at_01a00c(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_2 + saved_12, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x01a0a0, text +0x019f20.
extern "C" void field_ro_combine_components_at_01a0a0(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x01a0ac, text +0x019f2c.
extern "C" void field_ro_combine_components_at_01a0ac(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_13 / arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x01a1b0, text +0x01a030.
extern "C" void field_ro_combine_components_at_01a1b0(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_1 * saved_1, saved_0);
}

// File 0x01a1d4, text +0x01a054.
extern "C" void field_ro_combine_components_at_01a1d4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x01a1d8, text +0x01a058.
extern "C" void field_ro_combine_components_at_01a1d8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_2 * saved_2, saved_0, saved_1);
}

// File 0x01a204, text +0x01a084.
extern "C" void field_ro_combine_components_at_01a204(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_1 * arg_0, saved_0);
}

// File 0x01a2f4, text +0x01a174.
extern "C" void field_ro_combine_components_at_01a2f4(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1 * saved_13, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x01bc8c, text +0x01bb0c.
extern "C" void field_ro_combine_components_at_01bc8c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_0);
}

// File 0x01bd38, text +0x01bbb8.
extern "C" void field_ro_combine_components_at_01bd38(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_4 + arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x01bd3c, text +0x01bbbc.
extern "C" void field_ro_combine_components_at_01bd3c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_6 + arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x01bd40, text +0x01bbc0.
extern "C" void field_ro_combine_components_at_01bd40(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_7 + arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x01bd58, text +0x01bbd8.
extern "C" void field_ro_combine_components_at_01bd58(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 + arg_0, saved_0);
}

// File 0x01bf3c, text +0x01bdbc.
extern "C" void field_ro_combine_components_at_01bf3c(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x01bf70, text +0x01bdf0.
extern "C" void field_ro_combine_components_at_01bf70(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 + saved_1 * arg_0, saved_0);
}

// File 0x01bf74, text +0x01bdf4.
extern "C" void field_ro_combine_components_at_01bf74(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 + saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x01bfa4, text +0x01be24.
extern "C" void field_ro_combine_components_at_01bfa4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_2, saved_0, saved_1);
}

// File 0x01bfa8, text +0x01be28.
extern "C" void field_ro_combine_components_at_01bfa8(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x01bfac, text +0x01be2c.
extern "C" void field_ro_combine_components_at_01bfac(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x01f1f0, text +0x01f070.
extern "C" void field_ro_combine_components_at_01f1f0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_1 - arg_2, saved_0);
}

// File 0x01f1f4, text +0x01f074.
extern "C" void field_ro_combine_components_at_01f1f4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_2 - arg_1, saved_0, saved_1);
}

// File 0x01f1f8, text +0x01f078.
extern "C" void field_ro_combine_components_at_01f1f8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_3 - arg_0, saved_0, saved_1, saved_2);
}

// File 0x01f7c4, text +0x01f644.
extern "C" void field_ro_combine_components_at_01f7c4(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_1, saved_0);
}

// File 0x020600, text +0x020480.
extern "C" void field_ro_combine_components_at_020600(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_1 / saved_2, saved_0);
}

// File 0x020668, text +0x0204e8.
extern "C" void field_ro_combine_components_at_020668(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 - saved_1, arg_1, saved_0);
}

// File 0x0206a4, text +0x020524.
extern "C" void field_ro_combine_components_at_0206a4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_2 * saved_2, arg_1, arg_2, saved_0, saved_1);
}

// File 0x0206a8, text +0x020528.
extern "C" void field_ro_combine_components_at_0206a8(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0206b8, text +0x020538.
extern "C" void field_ro_combine_components_at_0206b8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x020a98, text +0x020918.
extern "C" void field_ro_combine_components_at_020a98(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_2 - saved_0, saved_1);
}

// File 0x020aa0, text +0x020920.
extern "C" void field_ro_combine_components_at_020aa0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_3 - saved_1, saved_0, saved_2);
}

// File 0x020ae0, text +0x020960.
extern "C" void field_ro_combine_components_at_020ae0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 - saved_1, saved_0);
}

// File 0x020b30, text +0x0209b0.
extern "C" void field_ro_combine_components_at_020b30(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_5, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x020b44, text +0x0209c4.
extern "C" void field_ro_combine_components_at_020b44(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + arg_3 * saved_6, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x020b48, text +0x0209c8.
extern "C" void field_ro_combine_components_at_020b48(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_7, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x020b74, text +0x0209f4.
extern "C" void field_ro_combine_components_at_020b74(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 + saved_0, arg_1);
}

// File 0x020b88, text +0x020a08.
extern "C" void field_ro_combine_components_at_020b88(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    resume(saved_0 * saved_0);
}

// File 0x020c54, text +0x020ad4.
extern "C" void field_ro_combine_components_at_020c54(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_8 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x020ccc, text +0x020b4c.
extern "C" void field_ro_combine_components_at_020ccc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + saved_2 * arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1);
}

// File 0x020e34, text +0x020cb4.
extern "C" void field_ro_combine_components_at_020e34(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + saved_0 * arg_4, arg_1, arg_2, arg_3, arg_4);
}

// File 0x020e4c, text +0x020ccc.
extern "C" void field_ro_combine_components_at_020e4c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_1 * arg_0, saved_0);
}

// File 0x020e50, text +0x020cd0.
extern "C" void field_ro_combine_components_at_020e50(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 - arg_1 * saved_2, arg_1, saved_0, saved_1);
}

// File 0x020fe8, text +0x020e68.
extern "C" void field_ro_combine_components_at_020fe8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 - arg_1 * saved_3, arg_1, saved_0, saved_1, saved_2);
}

// File 0x02104c, text +0x020ecc.
extern "C" void field_ro_combine_components_at_02104c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 - saved_0, saved_1, saved_2);
}

// File 0x021058, text +0x020ed8.
extern "C" void field_ro_combine_components_at_021058(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_5 - saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x021088, text +0x020f08.
extern "C" void field_ro_combine_components_at_021088(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 - saved_2, saved_0, saved_1);
}

// File 0x0210c4, text +0x020f44.
extern "C" void field_ro_combine_components_at_0210c4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_7, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0210d8, text +0x020f58.
extern "C" void field_ro_combine_components_at_0210d8(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_8, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0210dc, text +0x020f5c.
extern "C" void field_ro_combine_components_at_0210dc(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + arg_3 * saved_9, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x021108, text +0x020f88.
extern "C" void field_ro_combine_components_at_021108(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_3 + saved_2, arg_2, arg_3, saved_0, saved_1);
}

// File 0x0211d4, text +0x021054.
extern "C" void field_ro_combine_components_at_0211d4(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_10 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x021218, text +0x021098.
extern "C" void field_ro_combine_components_at_021218(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_10 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x02124c, text +0x0210cc.
extern "C" void field_ro_combine_components_at_02124c(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + saved_10 * arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x021530, text +0x0213b0.
extern "C" void field_ro_combine_components_at_021530(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 + arg_4 * saved_0);
}

// File 0x023224, text +0x0230a4.
extern "C" void field_ro_combine_components_at_023224(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x023230, text +0x0230b0.
extern "C" void field_ro_combine_components_at_023230(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_5 * saved_10, arg_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x023238, text +0x0230b8.
extern "C" void field_ro_combine_components_at_023238(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_11, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x023248, text +0x0230c8.
extern "C" void field_ro_combine_components_at_023248(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2 + arg_3 * saved_10, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x02338c, text +0x02320c.
extern "C" void field_ro_combine_components_at_02338c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0233e4, text +0x023264.
extern "C" void field_ro_combine_components_at_0233e4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_4 / arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0233fc, text +0x02327c.
extern "C" void field_ro_combine_components_at_0233fc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_8 * arg_1, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x023400, text +0x023280.
extern "C" void field_ro_combine_components_at_023400(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_7 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x023404, text +0x023284.
extern "C" void field_ro_combine_components_at_023404(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_9 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x023424, text +0x0232a4.
extern "C" void field_ro_combine_components_at_023424(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_11 - arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x023428, text +0x0232a8.
extern "C" void field_ro_combine_components_at_023428(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_3 / arg_1, arg_1, saved_0, saved_1, saved_2);
}

// File 0x0234c4, text +0x023344.
extern "C" void field_ro_combine_components_at_0234c4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_3, saved_0, saved_1, saved_2);
}

// File 0x023544, text +0x0233c4.
extern "C" void field_ro_combine_components_at_023544(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_1 + saved_2, saved_0);
}

// File 0x023618, text +0x023498.
extern "C" void field_ro_combine_components_at_023618(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, arg_0 * saved_0);
}

// File 0x023620, text +0x0234a0.
extern "C" void field_ro_combine_components_at_023620(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_0);
}

// File 0x023638, text +0x0234b8.
extern "C" void field_ro_combine_components_at_023638(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_7 * saved_0, arg_4, arg_5, arg_6, arg_7);
}

// File 0x02363c, text +0x0234bc.
extern "C" void field_ro_combine_components_at_02363c(const float *saved, const float *(*read)(), Use7 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - arg_6 * saved_0, arg_5, arg_6);
}

// File 0x023640, text +0x0234c0.
extern "C" void field_ro_combine_components_at_023640(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1 + arg_6 * saved_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x023644, text +0x0234c4.
extern "C" void field_ro_combine_components_at_023644(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_7 * saved_0, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x02364c, text +0x0234cc.
extern "C" void field_ro_combine_components_at_02364c(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - arg_7 * saved_1, arg_5, arg_6, arg_7, saved_0);
}

// File 0x023650, text +0x0234d0.
extern "C" void field_ro_combine_components_at_023650(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1 - arg_7 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x023654, text +0x0234d4.
extern "C" void field_ro_combine_components_at_023654(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2 - arg_5 * saved_1, arg_3, arg_4, arg_5, saved_0);
}

// File 0x023658, text +0x0234d8.
extern "C" void field_ro_combine_components_at_023658(const float *saved, const float *(*read)(), Use7 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 - arg_6 * saved_0, arg_4, arg_5, arg_6);
}

// File 0x0236d8, text +0x023558.
extern "C" void field_ro_combine_components_at_0236d8(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(saved_1 / arg_4, arg_1, arg_2, arg_3, arg_4, saved_0);
}

// File 0x0236e8, text +0x023568.
extern "C" void field_ro_combine_components_at_0236e8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 * saved_0, arg_1, arg_2, arg_3);
}

// File 0x0236ec, text +0x02356c.
extern "C" void field_ro_combine_components_at_0236ec(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_2, arg_1, arg_2, saved_0, saved_1);
}

// File 0x0236f4, text +0x023574.
extern "C" void field_ro_combine_components_at_0236f4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_3, arg_1, saved_0, saved_1, saved_2);
}

// File 0x023cdc, text +0x023b5c.
extern "C" void field_ro_combine_components_at_023cdc(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_2 * arg_0, saved_0, saved_1);
}

// File 0x023ce0, text +0x023b60.
extern "C" void field_ro_combine_components_at_023ce0(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_0 * arg_0);
}

// File 0x02a25c, text +0x02a0dc.
extern "C" void field_ro_combine_components_at_02a25c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_1, saved_0);
}
#endif
