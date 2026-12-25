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

// File 0x0510a8, text +0x050f28.
extern "C" void field_ro_combine_components_at_0510a8(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0 + arg_6 * saved_1, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x0510ac, text +0x050f2c.
extern "C" void field_ro_combine_components_at_0510ac(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0 + arg_7 * saved_2, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1);
}

// File 0x056aac, text +0x05692c.
extern "C" void field_ro_combine_components_at_056aac(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 / saved_10, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x056aec, text +0x05696c.
extern "C" void field_ro_combine_components_at_056aec(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_1 - saved_7, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x056b24, text +0x0569a4.
extern "C" void field_ro_combine_components_at_056b24(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_1 - saved_7, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x056b28, text +0x0569a8.
extern "C" void field_ro_combine_components_at_056b28(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_4 + saved_6, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x056b74, text +0x0569f4.
extern "C" void field_ro_combine_components_at_056b74(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_10, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x056b7c, text +0x0569fc.
extern "C" void field_ro_combine_components_at_056b7c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_1 + saved_7, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x056b80, text +0x056a00.
extern "C" void field_ro_combine_components_at_056b80(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_9 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7, saved_8);
}

// File 0x056be8, text +0x056a68.
extern "C" void field_ro_combine_components_at_056be8(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    resume(saved_5 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6, saved_7, saved_8);
}

// File 0x056c40, text +0x056ac0.
extern "C" void field_ro_combine_components_at_056c40(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_7 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x056c48, text +0x056ac8.
extern "C" void field_ro_combine_components_at_056c48(const float *saved, const float *(*read)(), Use14 resume)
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
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_4 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x056c78, text +0x056af8.
extern "C" void field_ro_combine_components_at_056c78(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_4 * saved_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x056c80, text +0x056b00.
extern "C" void field_ro_combine_components_at_056c80(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x056c88, text +0x056b08.
extern "C" void field_ro_combine_components_at_056c88(const float *saved, const float *(*read)(), Use16 resume)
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
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_6 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x056c90, text +0x056b10.
extern "C" void field_ro_combine_components_at_056c90(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_5 * arg_2, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x056c98, text +0x056b18.
extern "C" void field_ro_combine_components_at_056c98(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_3 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x056ca8, text +0x056b28.
extern "C" void field_ro_combine_components_at_056ca8(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 - saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x057104, text +0x056f84.
extern "C" void field_ro_combine_components_at_057104(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    resume(saved_0 / saved_1);
}

// File 0x057a78, text +0x0578f8.
extern "C" void field_ro_combine_components_at_057a78(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_1 + saved_7, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x057a7c, text +0x0578fc.
extern "C" void field_ro_combine_components_at_057a7c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_9 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7, saved_8);
}

// File 0x057a98, text +0x057918.
extern "C" void field_ro_combine_components_at_057a98(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    resume(saved_4 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x057adc, text +0x05795c.
extern "C" void field_ro_combine_components_at_057adc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    resume(saved_5 * saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6, saved_7, saved_8, saved_9);
}

// File 0x05865c, text +0x0584dc.
extern "C" void field_ro_combine_components_at_05865c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    resume(saved_4 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7);
}

// File 0x058674, text +0x0584f4.
extern "C" void field_ro_combine_components_at_058674(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_5 * saved_3, saved_0, saved_1, saved_2, saved_4);
}

// File 0x05867c, text +0x0584fc.
extern "C" void field_ro_combine_components_at_05867c(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_1 * saved_2, saved_0);
}

// File 0x058690, text +0x058510.
extern "C" void field_ro_combine_components_at_058690(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_1 * saved_3, saved_0, saved_2);
}

// File 0x0586b0, text +0x058530.
extern "C" void field_ro_combine_components_at_0586b0(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0586b4, text +0x058534.
extern "C" void field_ro_combine_components_at_0586b4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 * arg_0, saved_0);
}

// File 0x0586b8, text +0x058538.
extern "C" void field_ro_combine_components_at_0586b8(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0586bc, text +0x05853c.
extern "C" void field_ro_combine_components_at_0586bc(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_3 * arg_1, saved_0, saved_1, saved_2);
}

// File 0x0586c4, text +0x058544.
extern "C" void field_ro_combine_components_at_0586c4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_2 * arg_2, saved_0, saved_1);
}

// File 0x0586cc, text +0x05854c.
extern "C" void field_ro_combine_components_at_0586cc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_3 * saved_2, saved_0, saved_1);
}

// File 0x0586d4, text +0x058554.
extern "C" void field_ro_combine_components_at_0586d4(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_8 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8);
}

// File 0x0586d8, text +0x058558.
extern "C" void field_ro_combine_components_at_0586d8(const float *saved, const float *(*read)(), Use10 resume)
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
    const float arg_9 = input[9];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_9 * saved_0, arg_9);
}

// File 0x0586dc, text +0x05855c.
extern "C" void field_ro_combine_components_at_0586dc(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 - saved_1 * arg_1, saved_0);
}

// File 0x0586f8, text +0x058578.
extern "C" void field_ro_combine_components_at_0586f8(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_6 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6);
}

// File 0x0597c0, text +0x059640.
extern "C" void field_ro_combine_components_at_0597c0(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_7 * saved_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2);
}

// File 0x059830, text +0x0596b0.
extern "C" void field_ro_combine_components_at_059830(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_6 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x059834, text +0x0596b4.
extern "C" void field_ro_combine_components_at_059834(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0598e0, text +0x059760.
extern "C" void field_ro_combine_components_at_0598e0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_2, arg_2, saved_0, saved_1);
}

// File 0x0598fc, text +0x05977c.
extern "C" void field_ro_combine_components_at_0598fc(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2 + arg_3 * saved_2, arg_3, saved_0, saved_1);
}

// File 0x0599ac, text +0x05982c.
extern "C" void field_ro_combine_components_at_0599ac(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_2 * saved_2, saved_0, saved_1);
}

// File 0x0599c0, text +0x059840.
extern "C" void field_ro_combine_components_at_0599c0(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 + saved_1 * saved_1, saved_0);
}

// File 0x0599f0, text +0x059870.
extern "C" void field_ro_combine_components_at_0599f0(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_0 * saved_0);
}

// File 0x059a94, text +0x059914.
extern "C" void field_ro_combine_components_at_059a94(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 - saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x059afc, text +0x05997c.
extern "C" void field_ro_combine_components_at_059afc(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_5 - saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x059b0c, text +0x05998c.
extern "C" void field_ro_combine_components_at_059b0c(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1 - arg_2 * saved_13, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x059b34, text +0x0599b4.
extern "C" void field_ro_combine_components_at_059b34(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_4 + saved_8, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x059b4c, text +0x0599cc.
extern "C" void field_ro_combine_components_at_059b4c(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_12, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x059b58, text +0x0599d8.
extern "C" void field_ro_combine_components_at_059b58(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_5 + saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x059b5c, text +0x0599dc.
extern "C" void field_ro_combine_components_at_059b5c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_8 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7);
}

// File 0x059b7c, text +0x0599fc.
extern "C" void field_ro_combine_components_at_059b7c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_1 * saved_7, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x059bc0, text +0x059a40.
extern "C" void field_ro_combine_components_at_059bc0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_0 * saved_7, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x059bf8, text +0x059a78.
extern "C" void field_ro_combine_components_at_059bf8(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x059c18, text +0x059a98.
extern "C" void field_ro_combine_components_at_059c18(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_2 * saved_0, saved_1);
}

// File 0x059c20, text +0x059aa0.
extern "C" void field_ro_combine_components_at_059c20(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_6 * saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x059c34, text +0x059ab4.
extern "C" void field_ro_combine_components_at_059c34(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_2 * saved_1, saved_0);
}

// File 0x059c3c, text +0x059abc.
extern "C" void field_ro_combine_components_at_059c3c(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_6 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059c40, text +0x059ac0.
extern "C" void field_ro_combine_components_at_059c40(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x059c54, text +0x059ad4.
extern "C" void field_ro_combine_components_at_059c54(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_4 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059c58, text +0x059ad8.
extern "C" void field_ro_combine_components_at_059c58(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x059c5c, text +0x059adc.
extern "C" void field_ro_combine_components_at_059c5c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_2 * arg_1, saved_0, saved_1);
}

// File 0x059c6c, text +0x059aec.
extern "C" void field_ro_combine_components_at_059c6c(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_1 * arg_2, saved_0);
}

// File 0x059c74, text +0x059af4.
extern "C" void field_ro_combine_components_at_059c74(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 + arg_4 * saved_1, saved_0);
}

// File 0x059c7c, text +0x059afc.
extern "C" void field_ro_combine_components_at_059c7c(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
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
    resume(arg_0, arg_10 * saved_5, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059c84, text +0x059b04.
extern "C" void field_ro_combine_components_at_059c84(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 - saved_2 * arg_0, saved_0, saved_1);
}

// File 0x059c8c, text +0x059b0c.
extern "C" void field_ro_combine_components_at_059c8c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, saved_5 * arg_4, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059c90, text +0x059b10.
extern "C" void field_ro_combine_components_at_059c90(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, arg_6 * saved_5, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x059ca0, text +0x059b20.
extern "C" void field_ro_combine_components_at_059ca0(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_7 * saved_5, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05a3a0, text +0x05a220.
extern "C" void field_ro_combine_components_at_05a3a0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_0 / arg_3, arg_1, arg_2, arg_3);
}

// File 0x05a774, text +0x05a5f4.
extern "C" void field_ro_combine_components_at_05a774(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_0 - arg_1, arg_1);
}

// File 0x05ab7c, text +0x05a9fc.
extern "C" void field_ro_combine_components_at_05ab7c(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1 + saved_1 * arg_6, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x05ab84, text +0x05aa04.
extern "C" void field_ro_combine_components_at_05ab84(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1 + saved_2 * arg_5, arg_2, arg_3, arg_4, arg_5, saved_0, saved_1);
}

// File 0x05ad64, text +0x05abe4.
extern "C" void field_ro_combine_components_at_05ad64(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_2 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1);
}

// File 0x05b0e8, text +0x05af68.
extern "C" void field_ro_combine_components_at_05b0e8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(saved_0 * arg_4, arg_1, arg_2, arg_3, arg_4);
}

// File 0x05b534, text +0x05b3b4.
extern "C" void field_ro_combine_components_at_05b534(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 / saved_1, saved_0);
}

// File 0x05b820, text +0x05b6a0.
extern "C" void field_ro_combine_components_at_05b820(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_5 + arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05b824, text +0x05b6a4.
extern "C" void field_ro_combine_components_at_05b824(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_4 + arg_3, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05b828, text +0x05b6a8.
extern "C" void field_ro_combine_components_at_05b828(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_3 + arg_2, saved_0, saved_1, saved_2);
}

// File 0x05b84c, text +0x05b6cc.
extern "C" void field_ro_combine_components_at_05b84c(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_5 - arg_6, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05b860, text +0x05b6e0.
extern "C" void field_ro_combine_components_at_05b860(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_3 - arg_6, saved_0, saved_1, saved_2);
}

// File 0x05b870, text +0x05b6f0.
extern "C" void field_ro_combine_components_at_05b870(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_4 - arg_6, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05bd54, text +0x05bbd4.
extern "C" void field_ro_combine_components_at_05bd54(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, arg_2 * saved_0);
}

// File 0x05bd70, text +0x05bbf0.
extern "C" void field_ro_combine_components_at_05bd70(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_7 * saved_0, arg_6, arg_7);
}

// File 0x05bd78, text +0x05bbf8.
extern "C" void field_ro_combine_components_at_05bd78(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_6 * saved_1, arg_4, arg_5, arg_6, saved_0);
}

// File 0x05bd7c, text +0x05bbfc.
extern "C" void field_ro_combine_components_at_05bd7c(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + arg_7 * saved_0, arg_5, arg_6, arg_7);
}

// File 0x05bd84, text +0x05bc04.
extern "C" void field_ro_combine_components_at_05bd84(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0 - arg_7 * saved_1, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0);
}

// File 0x05bd88, text +0x05bc08.
extern "C" void field_ro_combine_components_at_05bd88(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 - arg_7 * saved_0, arg_4, arg_5, arg_6, arg_7);
}

// File 0x05c430, text +0x05c2b0.
extern "C" void field_ro_combine_components_at_05c430(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, arg_1 / saved_2, saved_0, saved_1);
}

// File 0x05c470, text +0x05c2f0.
extern "C" void field_ro_combine_components_at_05c470(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 - saved_5, saved_0, saved_1, saved_2, saved_4);
}

// File 0x05c474, text +0x05c2f4.
extern "C" void field_ro_combine_components_at_05c474(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_5 + saved_4, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05c4b0, text +0x05c330.
extern "C" void field_ro_combine_components_at_05c4b0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_3 - saved_5, saved_0, saved_1, saved_2, saved_4);
}

// File 0x05c4b4, text +0x05c334.
extern "C" void field_ro_combine_components_at_05c4b4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_5 + saved_4, arg_3, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05c4ec, text +0x05c36c.
extern "C" void field_ro_combine_components_at_05c4ec(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_5 + saved_6, arg_3, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x05c504, text +0x05c384.
extern "C" void field_ro_combine_components_at_05c504(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_2, arg_1, saved_0, saved_1);
}

// File 0x05c510, text +0x05c390.
extern "C" void field_ro_combine_components_at_05c510(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_3 + saved_5, saved_0, saved_1, saved_2, saved_4);
}

// File 0x05c514, text +0x05c394.
extern "C" void field_ro_combine_components_at_05c514(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_6 + saved_4, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x05c5c8, text +0x05c448.
extern "C" void field_ro_combine_components_at_05c5c8(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_2 * arg_0, saved_0, saved_1);
}

// File 0x05c640, text +0x05c4c0.
extern "C" void field_ro_combine_components_at_05c640(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 - saved_0, arg_1);
}

// File 0x05c678, text +0x05c4f8.
extern "C" void field_ro_combine_components_at_05c678(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, saved_10 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x05c680, text +0x05c500.
extern "C" void field_ro_combine_components_at_05c680(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_2 + arg_3, arg_1, arg_2, arg_3, saved_0, saved_1);
}

// File 0x05c684, text +0x05c504.
extern "C" void field_ro_combine_components_at_05c684(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_4 + arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x05c688, text +0x05c508.
extern "C" void field_ro_combine_components_at_05c688(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, saved_5 + arg_4, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x05cac8, text +0x05c948.
extern "C" void field_ro_combine_components_at_05cac8(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_1 - arg_10, arg_7, arg_8, arg_9, arg_10, saved_0);
}

// File 0x05cacc, text +0x05c94c.
extern "C" void field_ro_combine_components_at_05cacc(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_1 - arg_7, saved_0);
}

// File 0x05cad0, text +0x05c950.
extern "C" void field_ro_combine_components_at_05cad0(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_1 - arg_8, saved_0);
}

// File 0x05dcd4, text +0x05db54.
extern "C" void field_ro_combine_components_at_05dcd4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_1 * arg_0, saved_0);
}

// File 0x06225c, text +0x0620dc.
extern "C" void field_ro_combine_components_at_06225c(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_0 / saved_1);
}

// File 0x0622b8, text +0x062138.
extern "C" void field_ro_combine_components_at_0622b8(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1 + arg_6 * saved_7, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0622bc, text +0x06213c.
extern "C" void field_ro_combine_components_at_0622bc(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1 + arg_7 * saved_8, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x0622d4, text +0x062154.
extern "C" void field_ro_combine_components_at_0622d4(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1 + arg_7 * saved_5, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x063c90, text +0x063b10.
extern "C" void field_ro_combine_components_at_063c90(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_2 + arg_0, saved_0, saved_1);
}

// File 0x066fb8, text +0x066e38.
extern "C" void field_ro_combine_components_at_066fb8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_1 * arg_1, saved_0);
}

// File 0x066fc8, text +0x066e48.
extern "C" void field_ro_combine_components_at_066fc8(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 - arg_0 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x066fd0, text +0x066e50.
extern "C" void field_ro_combine_components_at_066fd0(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_6 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x066fd4, text +0x066e54.
extern "C" void field_ro_combine_components_at_066fd4(const float *saved, const float *(*read)(), Use7 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 - arg_3 * saved_0);
}

// File 0x067048, text +0x066ec8.
extern "C" void field_ro_combine_components_at_067048(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 - arg_1 * saved_2, saved_0, saved_1);
}

// File 0x06705c, text +0x066edc.
extern "C" void field_ro_combine_components_at_06705c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_11 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x067078, text +0x066ef8.
extern "C" void field_ro_combine_components_at_067078(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_7, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06766c, text +0x0674ec.
extern "C" void field_ro_combine_components_at_06766c(const float *saved, const float *(*read)(), Use13 resume)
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
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_1 * arg_11, saved_0);
}

// File 0x0676a0, text +0x067520.
extern "C" void field_ro_combine_components_at_0676a0(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_10 - saved_1, arg_7, arg_8, arg_9, arg_10, saved_0);
}

// File 0x0699f4, text +0x069874.
extern "C" void field_ro_combine_components_at_0699f4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 * saved_1, saved_0);
}

// File 0x069a18, text +0x069898.
extern "C" void field_ro_combine_components_at_069a18(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_1 * saved_2, saved_0, saved_1);
}

// File 0x069a1c, text +0x06989c.
extern "C" void field_ro_combine_components_at_069a1c(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_6 * saved_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1);
}

// File 0x069a2c, text +0x0698ac.
extern "C" void field_ro_combine_components_at_069a2c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_7 * saved_1, arg_4, arg_5, arg_6, arg_7, saved_0);
}

// File 0x069a34, text +0x0698b4.
extern "C" void field_ro_combine_components_at_069a34(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_8 * saved_2, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1);
}

// File 0x06a594, text +0x06a414.
extern "C" void field_ro_combine_components_at_06a594(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x06b0e4, text +0x06af64.
extern "C" void field_ro_combine_components_at_06b0e4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_1 * arg_0, saved_0);
}

// File 0x06b5f0, text +0x06b470.
extern "C" void field_ro_combine_components_at_06b5f0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_3 + arg_0, saved_0, saved_1, saved_2);
}

// File 0x06d76c, text +0x06d5ec.
extern "C" void field_ro_combine_components_at_06d76c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_3 * saved_10, saved_0, saved_1, saved_2, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x06d880, text +0x06d700.
extern "C" void field_ro_combine_components_at_06d880(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_5 * saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x06d884, text +0x06d704.
extern "C" void field_ro_combine_components_at_06d884(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_1 * saved_4, saved_0, saved_2, saved_3);
}

// File 0x06d888, text +0x06d708.
extern "C" void field_ro_combine_components_at_06d888(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 * saved_4, saved_1, saved_2, saved_3);
}

// File 0x06d8a8, text +0x06d728.
extern "C" void field_ro_combine_components_at_06d8a8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    resume(saved_4 * saved_2, saved_0, saved_1, saved_3);
}

// File 0x06d8b0, text +0x06d730.
extern "C" void field_ro_combine_components_at_06d8b0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 * arg_3);
}

// File 0x06d8c4, text +0x06d744.
extern "C" void field_ro_combine_components_at_06d8c4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + saved_1 * arg_1, saved_0);
}

// File 0x06d8c8, text +0x06d748.
extern "C" void field_ro_combine_components_at_06d8c8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 - saved_0 * arg_1);
}

// File 0x06d8cc, text +0x06d74c.
extern "C" void field_ro_combine_components_at_06d8cc(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x06d8d8, text +0x06d758.
extern "C" void field_ro_combine_components_at_06d8d8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_0 * arg_2);
}

// File 0x06d8e8, text +0x06d768.
extern "C" void field_ro_combine_components_at_06d8e8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 - saved_1 * saved_2, saved_0);
}

// File 0x06d8ec, text +0x06d76c.
extern "C" void field_ro_combine_components_at_06d8ec(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_0 * saved_2, saved_1);
}

// File 0x06d924, text +0x06d7a4.
extern "C" void field_ro_combine_components_at_06d924(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x06d928, text +0x06d7a8.
extern "C" void field_ro_combine_components_at_06d928(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 - saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x06d92c, text +0x06d7ac.
extern "C" void field_ro_combine_components_at_06d92c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06d964, text +0x06d7e4.
extern "C" void field_ro_combine_components_at_06d964(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_9, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x06d96c, text +0x06d7ec.
extern "C" void field_ro_combine_components_at_06d96c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x06d970, text +0x06d7f0.
extern "C" void field_ro_combine_components_at_06d970(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_11, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x06d9cc, text +0x06d84c.
extern "C" void field_ro_combine_components_at_06d9cc(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_9, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x06d9dc, text +0x06d85c.
extern "C" void field_ro_combine_components_at_06d9dc(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x06d9e4, text +0x06d864.
extern "C" void field_ro_combine_components_at_06d9e4(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2 + arg_3 * saved_11, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x06e280, text +0x06e100.
extern "C" void field_ro_combine_components_at_06e280(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_3, arg_2, saved_0, saved_1, saved_2);
}

// File 0x06e29c, text +0x06e11c.
extern "C" void field_ro_combine_components_at_06e29c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2 + arg_3 * saved_3, arg_3, saved_0, saved_1, saved_2);
}

// File 0x06e2b8, text +0x06e138.
extern "C" void field_ro_combine_components_at_06e2b8(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_14, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x06e2bc, text +0x06e13c.
extern "C" void field_ro_combine_components_at_06e2bc(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3 + arg_4 * saved_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x06e2c4, text +0x06e144.
extern "C" void field_ro_combine_components_at_06e2c4(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 + saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x06efac, text +0x06ee2c.
extern "C" void field_ro_combine_components_at_06efac(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x06efb0, text +0x06ee30.
extern "C" void field_ro_combine_components_at_06efb0(const float *saved, const float *(*read)(), Use15 resume)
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
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06efb4, text +0x06ee34.
extern "C" void field_ro_combine_components_at_06efb4(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06efb8, text +0x06ee38.
extern "C" void field_ro_combine_components_at_06efb8(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x06efbc, text +0x06ee3c.
extern "C" void field_ro_combine_components_at_06efbc(const float *saved, const float *(*read)(), Use16 resume)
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
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x070058, text +0x06fed8.
extern "C" void field_ro_combine_components_at_070058(const float *saved, const float *(*read)(), Use12 resume)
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
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2 + arg_11 * saved_0, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11);
}

// File 0x070060, text +0x06fee0.
extern "C" void field_ro_combine_components_at_070060(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10 + arg_5 * saved_1, saved_0);
}

// File 0x070080, text +0x06ff00.
extern "C" void field_ro_combine_components_at_070080(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_8 * saved_0, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8);
}

// File 0x070088, text +0x06ff08.
extern "C" void field_ro_combine_components_at_070088(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1 + arg_9 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9);
}

// File 0x0700a0, text +0x06ff20.
extern "C" void field_ro_combine_components_at_0700a0(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_6 * saved_1, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x0700b0, text +0x06ff30.
extern "C" void field_ro_combine_components_at_0700b0(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0 + arg_7 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x0700c0, text +0x06ff40.
extern "C" void field_ro_combine_components_at_0700c0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_4 * saved_0, arg_2, arg_3, arg_4);
}

// File 0x070108, text +0x06ff88.
extern "C" void field_ro_combine_components_at_070108(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 * arg_7, arg_5, arg_6, arg_7);
}

// File 0x070158, text +0x06ffd8.
extern "C" void field_ro_combine_components_at_070158(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 - saved_3, saved_0, saved_1, saved_2);
}

// File 0x070188, text +0x070008.
extern "C" void field_ro_combine_components_at_070188(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    resume(saved_2 - saved_3, saved_0, saved_1);
}

// File 0x0703d0, text +0x070250.
extern "C" void field_ro_combine_components_at_0703d0(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 * saved_9, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8);
}

// File 0x070848, text +0x0706c8.
extern "C" void field_ro_combine_components_at_070848(const float *saved, const float *(*read)(), Use14 resume)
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
    const float arg_11 = input[11];
    const float arg_12 = input[12];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12 - saved_1, saved_0);
}

// File 0x07094c, text +0x0707cc.
extern "C" void field_ro_combine_components_at_07094c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, saved_0 - arg_5, arg_3, arg_4, arg_5);
}

// File 0x070958, text +0x0707d8.
extern "C" void field_ro_combine_components_at_070958(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, saved_1 - arg_6, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x070f08, text +0x070d88.
extern "C" void field_ro_combine_components_at_070f08(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 - saved_1, saved_0);
}

// File 0x070f0c, text +0x070d8c.
extern "C" void field_ro_combine_components_at_070f0c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 - saved_2, arg_1, saved_0, saved_1);
}

// File 0x070f10, text +0x070d90.
extern "C" void field_ro_combine_components_at_070f10(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_3 - saved_3, arg_2, arg_3, saved_0, saved_1, saved_2);
}

// File 0x070f58, text +0x070dd8.
extern "C" void field_ro_combine_components_at_070f58(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_7 / arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x07246c, text +0x0722ec.
extern "C" void field_ro_combine_components_at_07246c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + saved_2 * arg_2, arg_2, saved_0, saved_1);
}

// File 0x0724a8, text +0x072328.
extern "C" void field_ro_combine_components_at_0724a8(const float *saved, const float *(*read)(), Use14 resume)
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
    const float arg_11 = input[11];
    const float arg_12 = input[12];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12 + saved_1 * arg_0, saved_0);
}

// File 0x07251c, text +0x07239c.
extern "C" void field_ro_combine_components_at_07251c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_4 * arg_4, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x072a34, text +0x0728b4.
extern "C" void field_ro_combine_components_at_072a34(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_2 * saved_5, saved_0, saved_1, saved_3, saved_4);
}

// File 0x072a38, text +0x0728b8.
extern "C" void field_ro_combine_components_at_072a38(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_1 * saved_5, saved_0, saved_2, saved_3, saved_4);
}

// File 0x072a3c, text +0x0728bc.
extern "C" void field_ro_combine_components_at_072a3c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_0 * saved_5, saved_1, saved_2, saved_3, saved_4);
}

// File 0x072c78, text +0x072af8.
extern "C" void field_ro_combine_components_at_072c78(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_0 - saved_1, saved_0);
}

// File 0x072c98, text +0x072b18.
extern "C" void field_ro_combine_components_at_072c98(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_1, saved_0);
}

// File 0x074c68, text +0x074ae8.
extern "C" void field_ro_combine_components_at_074c68(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0 * saved_4, saved_1, saved_2, saved_3);
}

// File 0x074c6c, text +0x074aec.
extern "C" void field_ro_combine_components_at_074c6c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_0 * saved_4, saved_1, saved_2, saved_3);
}

// File 0x074c74, text +0x074af4.
extern "C" void field_ro_combine_components_at_074c74(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}
#endif
