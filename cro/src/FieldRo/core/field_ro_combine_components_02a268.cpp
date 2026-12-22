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

// File 0x02a268, text +0x02a0e8.
extern "C" void field_ro_combine_components_at_02a268(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_0, arg_1, arg_2);
}

// File 0x02a270, text +0x02a0f0.
extern "C" void field_ro_combine_components_at_02a270(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_1, arg_1, arg_2, saved_0);
}

// File 0x02a320, text +0x02a1a0.
extern "C" void field_ro_combine_components_at_02a320(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02a328, text +0x02a1a8.
extern "C" void field_ro_combine_components_at_02a328(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02a330, text +0x02a1b0.
extern "C" void field_ro_combine_components_at_02a330(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x02a33c, text +0x02a1bc.
extern "C" void field_ro_combine_components_at_02a33c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_6, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02a35c, text +0x02a1dc.
extern "C" void field_ro_combine_components_at_02a35c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_1 / arg_3, arg_3, saved_0);
}

// File 0x02a364, text +0x02a1e4.
extern "C" void field_ro_combine_components_at_02a364(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, saved_0 * arg_2, arg_2);
}

// File 0x02a36c, text +0x02a1ec.
extern "C" void field_ro_combine_components_at_02a36c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_9 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x02a378, text +0x02a1f8.
extern "C" void field_ro_combine_components_at_02a378(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_10 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x02a37c, text +0x02a1fc.
extern "C" void field_ro_combine_components_at_02a37c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + saved_4 * arg_1, arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a384, text +0x02a204.
extern "C" void field_ro_combine_components_at_02a384(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02a388, text +0x02a208.
extern "C" void field_ro_combine_components_at_02a388(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02a468, text +0x02a2e8.
extern "C" void field_ro_combine_components_at_02a468(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 / arg_0, saved_0);
}

// File 0x02a5e8, text +0x02a468.
extern "C" void field_ro_combine_components_at_02a5e8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_2, saved_0, saved_1);
}

// File 0x02a5f0, text +0x02a470.
extern "C" void field_ro_combine_components_at_02a5f0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_2, saved_0, saved_1);
}

// File 0x02a5f8, text +0x02a478.
extern "C" void field_ro_combine_components_at_02a5f8(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x02a5fc, text +0x02a47c.
extern "C" void field_ro_combine_components_at_02a5fc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x02a600, text +0x02a480.
extern "C" void field_ro_combine_components_at_02a600(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x02a620, text +0x02a4a0.
extern "C" void field_ro_combine_components_at_02a620(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a624, text +0x02a4a4.
extern "C" void field_ro_combine_components_at_02a624(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a628, text +0x02a4a8.
extern "C" void field_ro_combine_components_at_02a628(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a800, text +0x02a680.
extern "C" void field_ro_combine_components_at_02a800(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a810, text +0x02a690.
extern "C" void field_ro_combine_components_at_02a810(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a820, text +0x02a6a0.
extern "C" void field_ro_combine_components_at_02a820(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a824, text +0x02a6a4.
extern "C" void field_ro_combine_components_at_02a824(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_4, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a834, text +0x02a6b4.
extern "C" void field_ro_combine_components_at_02a834(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a890, text +0x02a710.
extern "C" void field_ro_combine_components_at_02a890(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_1 * saved_1, saved_0);
}

// File 0x02a898, text +0x02a718.
extern "C" void field_ro_combine_components_at_02a898(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_5 / arg_3, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02a8a0, text +0x02a720.
extern "C" void field_ro_combine_components_at_02a8a0(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_4 * arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02a8b8, text +0x02a738.
extern "C" void field_ro_combine_components_at_02a8b8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x02a8c0, text +0x02a740.
extern "C" void field_ro_combine_components_at_02a8c0(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_0 * arg_2, arg_1, arg_2);
}

// File 0x02ba88, text +0x02b908.
extern "C" void field_ro_combine_components_at_02ba88(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + saved_1 * arg_1, arg_1, saved_0);
}

// File 0x02ba90, text +0x02b910.
extern "C" void field_ro_combine_components_at_02ba90(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_3 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2);
}

// File 0x02bad8, text +0x02b958.
extern "C" void field_ro_combine_components_at_02bad8(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    resume(saved_11 - saved_4, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x02bae4, text +0x02b964.
extern "C" void field_ro_combine_components_at_02bae4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02bb00, text +0x02b980.
extern "C" void field_ro_combine_components_at_02bb00(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_4 * saved_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02bb20, text +0x02b9a0.
extern "C" void field_ro_combine_components_at_02bb20(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, saved_9 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x02bb2c, text +0x02b9ac.
extern "C" void field_ro_combine_components_at_02bb2c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_1 + arg_1, saved_0);
}

// File 0x02c148, text +0x02bfc8.
extern "C" void field_ro_combine_components_at_02c148(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02c150, text +0x02bfd0.
extern "C" void field_ro_combine_components_at_02c150(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02c2f8, text +0x02c178.
extern "C" void field_ro_combine_components_at_02c2f8(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_1 - arg_0, saved_0);
}

// File 0x02c5a4, text +0x02c424.
extern "C" void field_ro_combine_components_at_02c5a4(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 - saved_12, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x02c5c4, text +0x02c444.
extern "C" void field_ro_combine_components_at_02c5c4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_2 - arg_0, saved_0, saved_1);
}

// File 0x02c648, text +0x02c4c8.
extern "C" void field_ro_combine_components_at_02c648(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x02c64c, text +0x02c4cc.
extern "C" void field_ro_combine_components_at_02c64c(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02c650, text +0x02c4d0.
extern "C" void field_ro_combine_components_at_02c650(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x02c6ac, text +0x02c52c.
extern "C" void field_ro_combine_components_at_02c6ac(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 - saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02c6b0, text +0x02c530.
extern "C" void field_ro_combine_components_at_02c6b0(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02c6b4, text +0x02c534.
extern "C" void field_ro_combine_components_at_02c6b4(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02c7e0, text +0x02c660.
extern "C" void field_ro_combine_components_at_02c7e0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    resume(saved_8 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02c7e8, text +0x02c668.
extern "C" void field_ro_combine_components_at_02c7e8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x02c7ec, text +0x02c66c.
extern "C" void field_ro_combine_components_at_02c7ec(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_7 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x02c7f8, text +0x02c678.
extern "C" void field_ro_combine_components_at_02c7f8(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_8 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x02c7fc, text +0x02c67c.
extern "C" void field_ro_combine_components_at_02c7fc(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_7 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x02c800, text +0x02c680.
extern "C" void field_ro_combine_components_at_02c800(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x02c91c, text +0x02c79c.
extern "C" void field_ro_combine_components_at_02c91c(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_1 - saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02c928, text +0x02c7a8.
extern "C" void field_ro_combine_components_at_02c928(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_2 - saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x02c930, text +0x02c7b0.
extern "C" void field_ro_combine_components_at_02c930(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 - saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x02cb14, text +0x02c994.
extern "C" void field_ro_combine_components_at_02cb14(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_0 - saved_2, saved_0, saved_1);
}

// File 0x02e3ac, text +0x02e22c.
extern "C" void field_ro_combine_components_at_02e3ac(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, saved_2 / arg_3, arg_2, arg_3, saved_0, saved_1);
}

// File 0x02e3b8, text +0x02e238.
extern "C" void field_ro_combine_components_at_02e3b8(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_0 / saved_3, saved_0, saved_1, saved_2);
}

// File 0x02fdec, text +0x02fc6c.
extern "C" void field_ro_combine_components_at_02fdec(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_0 * arg_2, arg_1, arg_2);
}

// File 0x02fdf8, text +0x02fc78.
extern "C" void field_ro_combine_components_at_02fdf8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_0 * arg_3, arg_1, arg_2, arg_3);
}

// File 0x02fe2c, text +0x02fcac.
extern "C" void field_ro_combine_components_at_02fe2c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3 - arg_5 * saved_0, arg_4, arg_5);
}

// File 0x02fe64, text +0x02fce4.
extern "C" void field_ro_combine_components_at_02fe64(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_1 / arg_4, arg_2, arg_3, arg_4, saved_0);
}

// File 0x02fed4, text +0x02fd54.
extern "C" void field_ro_combine_components_at_02fed4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x02fedc, text +0x02fd5c.
extern "C" void field_ro_combine_components_at_02fedc(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_5 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x02ff44, text +0x02fdc4.
extern "C" void field_ro_combine_components_at_02ff44(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_2 * arg_1, arg_1, saved_0, saved_1);
}

// File 0x032868, text +0x0326e8.
extern "C" void field_ro_combine_components_at_032868(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_0 * arg_1);
}

// File 0x03287c, text +0x0326fc.
extern "C" void field_ro_combine_components_at_03287c(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 * saved_2, saved_0, saved_1);
}

// File 0x032880, text +0x032700.
extern "C" void field_ro_combine_components_at_032880(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1 + arg_8 * saved_2, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1);
}

// File 0x032884, text +0x032704.
extern "C" void field_ro_combine_components_at_032884(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_9 * saved_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_0, saved_1);
}

// File 0x032888, text +0x032708.
extern "C" void field_ro_combine_components_at_032888(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_7 * saved_2, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1);
}

// File 0x033a14, text +0x033894.
extern "C" void field_ro_combine_components_at_033a14(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_2, saved_0, saved_1);
}

// File 0x033a1c, text +0x03389c.
extern "C" void field_ro_combine_components_at_033a1c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x033a24, text +0x0338a4.
extern "C" void field_ro_combine_components_at_033a24(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 - saved_3, saved_0, saved_1, saved_2);
}

// File 0x033f68, text +0x033de8.
extern "C" void field_ro_combine_components_at_033f68(const float *saved, const float *(*read)(), Use16 resume)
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
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_7 / arg_8, arg_6, arg_7, arg_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x033f98, text +0x033e18.
extern "C" void field_ro_combine_components_at_033f98(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_1 - arg_0, saved_0);
}

// File 0x033fa0, text +0x033e20.
extern "C" void field_ro_combine_components_at_033fa0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_2 - arg_0, saved_0, saved_1);
}

// File 0x033fbc, text +0x033e3c.
extern "C" void field_ro_combine_components_at_033fbc(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(saved_7 / arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x034084, text +0x033f04.
extern "C" void field_ro_combine_components_at_034084(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_1 - arg_1, saved_0);
}

// File 0x034094, text +0x033f14.
extern "C" void field_ro_combine_components_at_034094(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 - arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0340a4, text +0x033f24.
extern "C" void field_ro_combine_components_at_0340a4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_2 - arg_1, saved_0, saved_1);
}

// File 0x0340b4, text +0x033f34.
extern "C" void field_ro_combine_components_at_0340b4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 - arg_1, saved_0, saved_1, saved_2);
}

// File 0x0340c4, text +0x033f44.
extern "C" void field_ro_combine_components_at_0340c4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_4 - arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0340d4, text +0x033f54.
extern "C" void field_ro_combine_components_at_0340d4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 - arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0347e4, text +0x034664.
extern "C" void field_ro_combine_components_at_0347e4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 * saved_4, saved_0, saved_1, saved_2, saved_3, saved_5);
}

// File 0x0347f8, text +0x034678.
extern "C" void field_ro_combine_components_at_0347f8(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_6 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x0348ac, text +0x03472c.
extern "C" void field_ro_combine_components_at_0348ac(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_0, arg_2);
}

// File 0x0348c8, text +0x034748.
extern "C" void field_ro_combine_components_at_0348c8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2 + arg_3 * saved_0, arg_3);
}

// File 0x0348dc, text +0x03475c.
extern "C" void field_ro_combine_components_at_0348dc(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3 + arg_4 * saved_1, arg_4, saved_0);
}

// File 0x034aec, text +0x03496c.
extern "C" void field_ro_combine_components_at_034aec(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_1 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x034f18, text +0x034d98.
extern "C" void field_ro_combine_components_at_034f18(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 + arg_2 * saved_1, arg_2, saved_0);
}

// File 0x035bfc, text +0x035a7c.
extern "C" void field_ro_combine_components_at_035bfc(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_2 - saved_0, saved_1);
}

// File 0x035ea8, text +0x035d28.
extern "C" void field_ro_combine_components_at_035ea8(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_2 / arg_1, arg_1, saved_0, saved_1);
}

// File 0x035ef4, text +0x035d74.
extern "C" void field_ro_combine_components_at_035ef4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x036298, text +0x036118.
extern "C" void field_ro_combine_components_at_036298(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0362ac, text +0x03612c.
extern "C" void field_ro_combine_components_at_0362ac(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + arg_2 * saved_3, arg_1, arg_2, saved_0, saved_1, saved_2);
}

// File 0x0362b4, text +0x036134.
extern "C" void field_ro_combine_components_at_0362b4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036c6c, text +0x036aec.
extern "C" void field_ro_combine_components_at_036c6c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 + saved_6, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x036cfc, text +0x036b7c.
extern "C" void field_ro_combine_components_at_036cfc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x036de0, text +0x036c60.
extern "C" void field_ro_combine_components_at_036de0(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_1 * saved_1, saved_0);
}

// File 0x036de4, text +0x036c64.
extern "C" void field_ro_combine_components_at_036de4(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_1 * saved_2, saved_0, saved_1);
}

// File 0x036de8, text +0x036c68.
extern "C" void field_ro_combine_components_at_036de8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_3, arg_1, saved_0, saved_1, saved_2);
}

// File 0x036e00, text +0x036c80.
extern "C" void field_ro_combine_components_at_036e00(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_5 * saved_4, arg_3, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036e04, text +0x036c84.
extern "C" void field_ro_combine_components_at_036e04(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + arg_6 * saved_4, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036e08, text +0x036c88.
extern "C" void field_ro_combine_components_at_036e08(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + arg_4 * saved_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x036e18, text +0x036c98.
extern "C" void field_ro_combine_components_at_036e18(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0 + arg_5 * saved_2, arg_1, arg_2, arg_3, arg_4, arg_5, saved_0, saved_1);
}

// File 0x036e24, text +0x036ca4.
extern "C" void field_ro_combine_components_at_036e24(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 - arg_5 * saved_3, arg_4, arg_5, saved_0, saved_1, saved_2);
}

// File 0x036e28, text +0x036ca8.
extern "C" void field_ro_combine_components_at_036e28(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0 - arg_6 * saved_1, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x036e2c, text +0x036cac.
extern "C" void field_ro_combine_components_at_036e2c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1 - arg_4 * saved_3, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x038320, text +0x0381a0.
extern "C" void field_ro_combine_components_at_038320(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x038324, text +0x0381a4.
extern "C" void field_ro_combine_components_at_038324(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_2 * saved_5, saved_0, saved_1, saved_3, saved_4);
}

// File 0x0387b0, text +0x038630.
extern "C" void field_ro_combine_components_at_0387b0(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_2 - saved_1, saved_0);
}

// File 0x038c18, text +0x038a98.
extern "C" void field_ro_combine_components_at_038c18(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0 + arg_1 * saved_4, arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x038d34, text +0x038bb4.
extern "C" void field_ro_combine_components_at_038d34(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    resume(saved_3 * saved_9, saved_0, saved_1, saved_2, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x038d38, text +0x038bb8.
extern "C" void field_ro_combine_components_at_038d38(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0 * saved_10, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x038d3c, text +0x038bbc.
extern "C" void field_ro_combine_components_at_038d3c(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_1 * saved_11, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x038d40, text +0x038bc0.
extern "C" void field_ro_combine_components_at_038d40(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_2 * saved_13, saved_0, saved_1, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x038da4, text +0x038c24.
extern "C" void field_ro_combine_components_at_038da4(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float *input = read();
    resume(saved_14 - saved_4, saved_0, saved_1, saved_2, saved_3, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x038db0, text +0x038c30.
extern "C" void field_ro_combine_components_at_038db0(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_1, saved_0);
}

// File 0x038dc4, text +0x038c44.
extern "C" void field_ro_combine_components_at_038dc4(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    resume(saved_4 * saved_0, saved_1, saved_2, saved_3);
}

// File 0x038dd0, text +0x038c50.
extern "C" void field_ro_combine_components_at_038dd0(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_10 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x038dd4, text +0x038c54.
extern "C" void field_ro_combine_components_at_038dd4(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_11 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x038ddc, text +0x038c5c.
extern "C" void field_ro_combine_components_at_038ddc(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_13 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x038df4, text +0x038c74.
extern "C" void field_ro_combine_components_at_038df4(const float *saved, const float *(*read)(), Use1 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0 * saved_0);
}

// File 0x038e10, text +0x038c90.
extern "C" void field_ro_combine_components_at_038e10(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, saved_1 * arg_3, arg_3, saved_0);
}

// File 0x038e14, text +0x038c94.
extern "C" void field_ro_combine_components_at_038e14(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, saved_2 * arg_3, saved_0, saved_1);
}

// File 0x038e48, text +0x038cc8.
extern "C" void field_ro_combine_components_at_038e48(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_2 - saved_5, saved_0, saved_1, saved_3, saved_4);
}

// File 0x038e4c, text +0x038ccc.
extern "C" void field_ro_combine_components_at_038e4c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 + saved_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x038e5c, text +0x038cdc.
extern "C" void field_ro_combine_components_at_038e5c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1 - arg_3 * saved_0, arg_2, arg_3);
}

// File 0x038e90, text +0x038d10.
extern "C" void field_ro_combine_components_at_038e90(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_4 + saved_3, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x038e94, text +0x038d14.
extern "C" void field_ro_combine_components_at_038e94(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_2 - saved_5, saved_0, saved_1, saved_3, saved_4);
}

// File 0x038ed4, text +0x038d54.
extern "C" void field_ro_combine_components_at_038ed4(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_4 + saved_6, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x038eec, text +0x038d6c.
extern "C" void field_ro_combine_components_at_038eec(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 / saved_4, arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x038ef8, text +0x038d78.
extern "C" void field_ro_combine_components_at_038ef8(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    resume(saved_2 + saved_5, saved_0, saved_1, saved_3, saved_4);
}

// File 0x038efc, text +0x038d7c.
extern "C" void field_ro_combine_components_at_038efc(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_6 + saved_3, saved_0, saved_1, saved_2, saved_4, saved_5);
}

// File 0x039040, text +0x038ec0.
extern "C" void field_ro_combine_components_at_039040(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_2 * saved_0);
}

// File 0x03905c, text +0x038edc.
extern "C" void field_ro_combine_components_at_03905c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + arg_0 * saved_0);
}

// File 0x039060, text +0x038ee0.
extern "C" void field_ro_combine_components_at_039060(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_1 * saved_0);
}

// File 0x03906c, text +0x038eec.
extern "C" void field_ro_combine_components_at_03906c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + arg_1 * saved_1, saved_0);
}

// File 0x039070, text +0x038ef0.
extern "C" void field_ro_combine_components_at_039070(const float *saved, const float *(*read)(), Use7 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_6 * saved_0, arg_6);
}

// File 0x039088, text +0x038f08.
extern "C" void field_ro_combine_components_at_039088(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 - arg_1 * saved_0);
}

// File 0x0397e4, text +0x039664.
extern "C" void field_ro_combine_components_at_0397e4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, saved_1 / arg_6, arg_5, arg_6, saved_0);
}

// File 0x039c24, text +0x039aa4.
extern "C" void field_ro_combine_components_at_039c24(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, saved_1 / arg_6, arg_4, arg_5, arg_6, saved_0);
}

// File 0x03a73c, text +0x03a5bc.
extern "C" void field_ro_combine_components_at_03a73c(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0];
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
    const float arg_11 = input[11];
    const float arg_12 = input[12];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_12 * saved_0, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12);
}

// File 0x03a754, text +0x03a5d4.
extern "C" void field_ro_combine_components_at_03a754(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_13 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13);
}

// File 0x03a760, text +0x03a5e0.
extern "C" void field_ro_combine_components_at_03a760(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, saved_0 * arg_8, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8);
}

// File 0x03a764, text +0x03a5e4.
extern "C" void field_ro_combine_components_at_03a764(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_9 * saved_0, arg_5, arg_6, arg_7, arg_8, arg_9);
}

// File 0x03a768, text +0x03a5e8.
extern "C" void field_ro_combine_components_at_03a768(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, arg_2, saved_0 * arg_7, arg_4, arg_5, arg_6, arg_7);
}

// File 0x03a778, text +0x03a5f8.
extern "C" void field_ro_combine_components_at_03a778(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_11 * saved_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11);
}

// File 0x03b01c, text +0x03ae9c.
extern "C" void field_ro_combine_components_at_03b01c(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 + arg_3 * saved_0);
}

// File 0x03b04c, text +0x03aecc.
extern "C" void field_ro_combine_components_at_03b04c(const float *saved, const float *(*read)(), Use7 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6 - arg_4 * saved_0);
}

// File 0x03ccac, text +0x03cb2c.
extern "C" void field_ro_combine_components_at_03ccac(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 - saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x03ccb0, text +0x03cb30.
extern "C" void field_ro_combine_components_at_03ccb0(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_2 - saved_10, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9);
}

// File 0x03ccb4, text +0x03cb34.
extern "C" void field_ro_combine_components_at_03ccb4(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x03ccc8, text +0x03cb48.
extern "C" void field_ro_combine_components_at_03ccc8(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, saved_6 / arg_5, arg_4, arg_5, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03ccf4, text +0x03cb74.
extern "C" void field_ro_combine_components_at_03ccf4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_5 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03ccf8, text +0x03cb78.
extern "C" void field_ro_combine_components_at_03ccf8(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03ccfc, text +0x03cb7c.
extern "C" void field_ro_combine_components_at_03ccfc(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4 + saved_1 * saved_1, saved_0);
}

// File 0x03cd1c, text +0x03cb9c.
extern "C" void field_ro_combine_components_at_03cd1c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_6 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03cd24, text +0x03cba4.
extern "C" void field_ro_combine_components_at_03cd24(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_5 * saved_5, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x03cd28, text +0x03cba8.
extern "C" void field_ro_combine_components_at_03cd28(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03cd34, text +0x03cbb4.
extern "C" void field_ro_combine_components_at_03cd34(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, saved_6 / arg_2, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03cd90, text +0x03cc10.
extern "C" void field_ro_combine_components_at_03cd90(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_1 / saved_4, saved_0, saved_2, saved_3);
}

// File 0x03cd94, text +0x03cc14.
extern "C" void field_ro_combine_components_at_03cd94(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_3 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2);
}

// File 0x03cd9c, text +0x03cc1c.
extern "C" void field_ro_combine_components_at_03cd9c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_7 * arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03cdd0, text +0x03cc50.
extern "C" void field_ro_combine_components_at_03cdd0(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x03cdd4, text +0x03cc54.
extern "C" void field_ro_combine_components_at_03cdd4(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03cde4, text +0x03cc64.
extern "C" void field_ro_combine_components_at_03cde4(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1 - arg_3 * saved_11, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x03ce08, text +0x03cc88.
extern "C" void field_ro_combine_components_at_03ce08(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_5 - saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x03ce0c, text +0x03cc8c.
extern "C" void field_ro_combine_components_at_03ce0c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_3 + saved_6, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03ce18, text +0x03cc98.
extern "C" void field_ro_combine_components_at_03ce18(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1 - arg_2 * saved_11, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x03ce38, text +0x03ccb8.
extern "C" void field_ro_combine_components_at_03ce38(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_3 + saved_0, arg_3);
}

// File 0x03ce40, text +0x03ccc0.
extern "C" void field_ro_combine_components_at_03ce40(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_4 * saved_11, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x03ce5c, text +0x03ccdc.
extern "C" void field_ro_combine_components_at_03ce5c(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 + saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_6);
}

// File 0x03ce60, text +0x03cce0.
extern "C" void field_ro_combine_components_at_03ce60(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_0 + saved_6, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03ce6c, text +0x03ccec.
extern "C" void field_ro_combine_components_at_03ce6c(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x03ce84, text +0x03cd04.
extern "C" void field_ro_combine_components_at_03ce84(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_2 * saved_6, saved_0, saved_1, saved_3, saved_4, saved_5);
}

// File 0x03cebc, text +0x03cd3c.
extern "C" void field_ro_combine_components_at_03cebc(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03cec8, text +0x03cd48.
extern "C" void field_ro_combine_components_at_03cec8(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_3 * saved_6, saved_0, saved_1, saved_2, saved_4, saved_5);
}

// File 0x03cf04, text +0x03cd84.
extern "C" void field_ro_combine_components_at_03cf04(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    resume(saved_0 * saved_6, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x03cf1c, text +0x03cd9c.
extern "C" void field_ro_combine_components_at_03cf1c(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, saved_5 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x03cf24, text +0x03cda4.
extern "C" void field_ro_combine_components_at_03cf24(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_2 * saved_3, saved_0, saved_1);
}

// File 0x03cf38, text +0x03cdb8.
extern "C" void field_ro_combine_components_at_03cf38(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_2 * saved_4, saved_0, saved_1, saved_3);
}

// File 0x03cf40, text +0x03cdc0.
extern "C" void field_ro_combine_components_at_03cf40(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_6 * saved_1, saved_0);
}

// File 0x03cf44, text +0x03cdc4.
extern "C" void field_ro_combine_components_at_03cf44(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x03cf4c, text +0x03cdcc.
extern "C" void field_ro_combine_components_at_03cf4c(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 * saved_1, saved_0);
}

// File 0x03cf58, text +0x03cdd8.
extern "C" void field_ro_combine_components_at_03cf58(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}
#endif
