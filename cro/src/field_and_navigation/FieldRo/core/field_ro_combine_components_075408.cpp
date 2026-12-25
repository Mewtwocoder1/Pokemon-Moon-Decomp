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

// File 0x075408, text +0x075288.
extern "C" void field_ro_combine_components_at_075408(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_1, arg_1, saved_0);
}

// File 0x077810, text +0x077690.
extern "C" void field_ro_combine_components_at_077810(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, saved_3 / arg_5, arg_4, arg_5, saved_0, saved_1, saved_2);
}

// File 0x077930, text +0x0777b0.
extern "C" void field_ro_combine_components_at_077930(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(saved_1 + arg_6, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0);
}

// File 0x077938, text +0x0777b8.
extern "C" void field_ro_combine_components_at_077938(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, saved_2 + arg_3, saved_0, saved_1);
}

// File 0x077ac0, text +0x077940.
extern "C" void field_ro_combine_components_at_077ac0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 * saved_1, arg_1, arg_2, arg_3, saved_0);
}

// File 0x0783d4, text +0x078254.
extern "C" void field_ro_combine_components_at_0783d4(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(saved_0 + arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x0783d8, text +0x078258.
extern "C" void field_ro_combine_components_at_0783d8(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, saved_0 + arg_6, arg_2, arg_3, arg_4, arg_5, arg_6);
}

// File 0x0783e0, text +0x078260.
extern "C" void field_ro_combine_components_at_0783e0(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, saved_1 + arg_3, saved_0);
}

// File 0x078560, text +0x0783e0.
extern "C" void field_ro_combine_components_at_078560(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_4 * saved_1, arg_2, arg_3, arg_4, saved_0);
}

// File 0x07a730, text +0x07a5b0.
extern "C" void field_ro_combine_components_at_07a730(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_2, saved_0, saved_1);
}

// File 0x07a804, text +0x07a684.
extern "C" void field_ro_combine_components_at_07a804(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_3, saved_0, saved_1, saved_2);
}

// File 0x07a968, text +0x07a7e8.
extern "C" void field_ro_combine_components_at_07a968(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_0);
}

// File 0x07f604, text +0x07f484.
extern "C" void field_ro_combine_components_at_07f604(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_3 + saved_12, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07f770, text +0x07f5f0.
extern "C" void field_ro_combine_components_at_07f770(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 + saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07f95c, text +0x07f7dc.
extern "C" void field_ro_combine_components_at_07f95c(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    resume(saved_12 / saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07f9a4, text +0x07f824.
extern "C" void field_ro_combine_components_at_07f9a4(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(saved_6 * arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x07f9a8, text +0x07f828.
extern "C" void field_ro_combine_components_at_07f9a8(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0 + arg_8 * saved_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x07f9b4, text +0x07f834.
extern "C" void field_ro_combine_components_at_07f9b4(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(saved_3 * arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2);
}

// File 0x07f9b8, text +0x07f838.
extern "C" void field_ro_combine_components_at_07f9b8(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0 + arg_8 * saved_4, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1, saved_2, saved_3);
}

// File 0x07f9bc, text +0x07f83c.
extern "C" void field_ro_combine_components_at_07f9bc(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0 + arg_9 * saved_5, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x07f9c4, text +0x07f844.
extern "C" void field_ro_combine_components_at_07f9c4(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(saved_0 * arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x07f9c8, text +0x07f848.
extern "C" void field_ro_combine_components_at_07f9c8(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0 + arg_8 * saved_1, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0);
}

// File 0x07f9cc, text +0x07f84c.
extern "C" void field_ro_combine_components_at_07f9cc(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0 + arg_9 * saved_2, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, saved_0, saved_1);
}

// File 0x07fa7c, text +0x07f8fc.
extern "C" void field_ro_combine_components_at_07fa7c(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 * saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x07fa84, text +0x07f904.
extern "C" void field_ro_combine_components_at_07fa84(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x07fa8c, text +0x07f90c.
extern "C" void field_ro_combine_components_at_07fa8c(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07fa94, text +0x07f914.
extern "C" void field_ro_combine_components_at_07fa94(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, arg_0 * saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x07fa9c, text +0x07f91c.
extern "C" void field_ro_combine_components_at_07fa9c(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_0 * saved_13, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x07faa4, text +0x07f924.
extern "C" void field_ro_combine_components_at_07faa4(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_0 * saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07fab8, text +0x07f938.
extern "C" void field_ro_combine_components_at_07fab8(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0 + arg_3 * saved_12, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x07fcdc, text +0x07fb5c.
extern "C" void field_ro_combine_components_at_07fcdc(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 + saved_7, arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x07fce0, text +0x07fb60.
extern "C" void field_ro_combine_components_at_07fce0(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    resume(arg_0, arg_2 + saved_7, arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x07fd24, text +0x07fba4.
extern "C" void field_ro_combine_components_at_07fd24(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0 + saved_3 * arg_2, arg_1, arg_2, saved_0, saved_1, saved_2);
}

// File 0x07fd28, text +0x07fba8.
extern "C" void field_ro_combine_components_at_07fd28(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 + saved_4 * arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3);
}

// File 0x07fd2c, text +0x07fbac.
extern "C" void field_ro_combine_components_at_07fd2c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0 + saved_5 * arg_4, arg_1, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x07fd74, text +0x07fbf4.
extern "C" void field_ro_combine_components_at_07fd74(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    resume(saved_7 - saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x07fdac, text +0x07fc2c.
extern "C" void field_ro_combine_components_at_07fdac(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3, saved_8 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x07fdb0, text +0x07fc30.
extern "C" void field_ro_combine_components_at_07fdb0(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_9 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x07fdbc, text +0x07fc3c.
extern "C" void field_ro_combine_components_at_07fdbc(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, saved_3 + arg_4, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x080244, text +0x0800c4.
extern "C" void field_ro_combine_components_at_080244(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_5 * saved_2, arg_2, arg_3, arg_4, arg_5, saved_0, saved_1);
}

// File 0x0812cc, text +0x08114c.
extern "C" void field_ro_combine_components_at_0812cc(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x0813a8, text +0x081228.
extern "C" void field_ro_combine_components_at_0813a8(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    resume(arg_0, arg_1, arg_2, saved_5 + arg_4, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x0813b0, text +0x081230.
extern "C" void field_ro_combine_components_at_0813b0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_4 + arg_2, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0817fc, text +0x08167c.
extern "C" void field_ro_combine_components_at_0817fc(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, arg_0 * saved_0);
}

// File 0x08181c, text +0x08169c.
extern "C" void field_ro_combine_components_at_08181c(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1 + arg_7 * saved_0, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x08182c, text +0x0816ac.
extern "C" void field_ro_combine_components_at_08182c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_0, arg_1 + arg_5 * saved_0, arg_2, arg_3, arg_4, arg_5);
}

// File 0x081838, text +0x0816b8.
extern "C" void field_ro_combine_components_at_081838(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2 - arg_7 * saved_0, arg_3, arg_4, arg_5, arg_6, arg_7);
}

// File 0x081874, text +0x0816f4.
extern "C" void field_ro_combine_components_at_081874(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    resume(arg_5 * saved_2, arg_1, arg_2, arg_3, arg_4, arg_5, saved_0, saved_1);
}

// File 0x081878, text +0x0816f8.
extern "C" void field_ro_combine_components_at_081878(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0 + arg_6 * saved_3, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_0, saved_1, saved_2);
}

// File 0x0818dc, text +0x08175c.
extern "C" void field_ro_combine_components_at_0818dc(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0 * saved_3, saved_1, saved_2);
}

// File 0x081910, text +0x081790.
extern "C" void field_ro_combine_components_at_081910(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, arg_0 + saved_1, saved_0);
}

// File 0x081988, text +0x081808.
extern "C" void field_ro_combine_components_at_081988(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_1, saved_0);
}

// File 0x0819a4, text +0x081824.
extern "C" void field_ro_combine_components_at_0819a4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_7 - arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x081b64, text +0x0819e4.
extern "C" void field_ro_combine_components_at_081b64(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x082aa0, text +0x082920.
extern "C" void field_ro_combine_components_at_082aa0(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, saved_4 - arg_11, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, saved_0, saved_1, saved_2, saved_3);
}

// File 0x082ad8, text +0x082958.
extern "C" void field_ro_combine_components_at_082ad8(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5 + arg_10 * saved_0, arg_6, arg_7, arg_8, arg_9, arg_10);
}

// File 0x082ae8, text +0x082968.
extern "C" void field_ro_combine_components_at_082ae8(const float *saved, const float *(*read)(), Use8 resume)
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
    resume(arg_0, arg_1, arg_2, arg_7 * saved_0, arg_4, arg_5, arg_6, arg_7);
}

// File 0x082bfc, text +0x082a7c.
extern "C" void field_ro_combine_components_at_082bfc(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_6 - arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x082c00, text +0x082a80.
extern "C" void field_ro_combine_components_at_082c00(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_0 - arg_3, arg_1, arg_2, arg_3);
}

// File 0x082c04, text +0x082a84.
extern "C" void field_ro_combine_components_at_082c04(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_5 - arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x082c34, text +0x082ab4.
extern "C" void field_ro_combine_components_at_082c34(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    resume(arg_0, arg_1, arg_2, arg_3, saved_4 / arg_5, arg_5, saved_0, saved_1, saved_2, saved_3);
}

// File 0x082c6c, text +0x082aec.
extern "C" void field_ro_combine_components_at_082c6c(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_1, saved_0);
}

// File 0x082f54, text +0x082dd4.
extern "C" void field_ro_combine_components_at_082f54(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    resume(saved_11 - saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x082f84, text +0x082e04.
extern "C" void field_ro_combine_components_at_082f84(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_7 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x082f88, text +0x082e08.
extern "C" void field_ro_combine_components_at_082f88(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_8 * arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x082f94, text +0x082e14.
extern "C" void field_ro_combine_components_at_082f94(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_2 + arg_1, saved_0, saved_1);
}

// File 0x082f98, text +0x082e18.
extern "C" void field_ro_combine_components_at_082f98(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_3 + arg_3, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2);
}

// File 0x082fe4, text +0x082e64.
extern "C" void field_ro_combine_components_at_082fe4(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3 + saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x083014, text +0x082e94.
extern "C" void field_ro_combine_components_at_083014(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0 + arg_3 * saved_11, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x083024, text +0x082ea4.
extern "C" void field_ro_combine_components_at_083024(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + arg_0 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x083034, text +0x082eb4.
extern "C" void field_ro_combine_components_at_083034(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_11, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10);
}

// File 0x086ad4, text +0x086954.
extern "C" void field_ro_combine_components_at_086ad4(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_1 - arg_1, saved_0);
}

// File 0x086b54, text +0x0869d4.
extern "C" void field_ro_combine_components_at_086b54(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_0 - arg_1);
}

// File 0x086da0, text +0x086c20.
extern "C" void field_ro_combine_components_at_086da0(const float *saved, const float *(*read)(), Use12 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_3 - arg_8, saved_0, saved_1, saved_2);
}

// File 0x086da4, text +0x086c24.
extern "C" void field_ro_combine_components_at_086da4(const float *saved, const float *(*read)(), Use14 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_4 - arg_9, saved_0, saved_1, saved_2, saved_3);
}

// File 0x086db0, text +0x086c30.
extern "C" void field_ro_combine_components_at_086db0(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, saved_3 - arg_11, saved_0, saved_1, saved_2);
}

// File 0x086de8, text +0x086c68.
extern "C" void field_ro_combine_components_at_086de8(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2, saved_4 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x086dfc, text +0x086c7c.
extern "C" void field_ro_combine_components_at_086dfc(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x086e3c, text +0x086cbc.
extern "C" void field_ro_combine_components_at_086e3c(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_3 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x086e70, text +0x086cf0.
extern "C" void field_ro_combine_components_at_086e70(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_7 * saved_4, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3);
}

// File 0x086edc, text +0x086d5c.
extern "C" void field_ro_combine_components_at_086edc(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, saved_2 - arg_2, saved_0, saved_1);
}

// File 0x087144, text +0x086fc4.
extern "C" void field_ro_combine_components_at_087144(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float saved_15 = saved[15];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_15 + arg_0, saved_14, saved_13, saved_12, saved_11, saved_10, saved_9, saved_8, saved_7, saved_6, saved_5, saved_4, saved_3, saved_2, saved_1, saved_0);
}

// File 0x087174, text +0x086ff4.
extern "C" void field_ro_combine_components_at_087174(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1, arg_2, saved_13 - saved_9, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_10, saved_11, saved_12);
}

// File 0x08717c, text +0x086ffc.
extern "C" void field_ro_combine_components_at_08717c(const float *saved, const float *(*read)(), Use16 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_14 - saved_12, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_13);
}

// File 0x087200, text +0x087080.
extern "C" void field_ro_combine_components_at_087200(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_9 * saved_2, saved_0, saved_1, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x087228, text +0x0870a8.
extern "C" void field_ro_combine_components_at_087228(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_12 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_8, saved_9, saved_10, saved_11);
}

// File 0x08723c, text +0x0870bc.
extern "C" void field_ro_combine_components_at_08723c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x087244, text +0x0870c4.
extern "C" void field_ro_combine_components_at_087244(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_9 * saved_6, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_7, saved_8);
}

// File 0x087248, text +0x0870c8.
extern "C" void field_ro_combine_components_at_087248(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_12 * saved_1, saved_0, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x08724c, text +0x0870cc.
extern "C" void field_ro_combine_components_at_08724c(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + arg_0 * saved_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x087254, text +0x0870d4.
extern "C" void field_ro_combine_components_at_087254(const float *saved, const float *(*read)(), Use14 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_9 * arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x08725c, text +0x0870dc.
extern "C" void field_ro_combine_components_at_08725c(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1 + saved_12 * arg_3, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11);
}

// File 0x0873f0, text +0x087270.
extern "C" void field_ro_combine_components_at_0873f0(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, saved_3 * arg_3, arg_2, arg_3, saved_0, saved_1, saved_2);
}

// File 0x0873f4, text +0x087274.
extern "C" void field_ro_combine_components_at_0873f4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1 + saved_4 * arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x0873f8, text +0x087278.
extern "C" void field_ro_combine_components_at_0873f8(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_5 * saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x087404, text +0x087284.
extern "C" void field_ro_combine_components_at_087404(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_9 + arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8);
}

// File 0x08743c, text +0x0872bc.
extern "C" void field_ro_combine_components_at_08743c(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_5 * saved_2, saved_0, saved_1, saved_3, saved_4);
}

// File 0x0874ec, text +0x08736c.
extern "C" void field_ro_combine_components_at_0874ec(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1, saved_13 + arg_2, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x0874f8, text +0x087378.
extern "C" void field_ro_combine_components_at_0874f8(const float *saved, const float *(*read)(), Use15 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13], saved_14 = saved[14];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_14 + arg_0, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13);
}

// File 0x087f24, text +0x087da4.
extern "C" void field_ro_combine_components_at_087f24(const float *saved, const float *(*read)(), Use16 resume)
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
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    const float arg_12 = input[12];
    const float arg_13 = input[13];
    const float arg_14 = input[14];
    const float arg_15 = input[15];
    resume(arg_0, arg_1, arg_15 / saved_0, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10, arg_11, arg_12, arg_13, arg_14, arg_15);
}

// File 0x087f80, text +0x087e00.
extern "C" void field_ro_combine_components_at_087f80(const float *saved, const float *(*read)(), Use10 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + arg_1 * saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x087f84, text +0x087e04.
extern "C" void field_ro_combine_components_at_087f84(const float *saved, const float *(*read)(), Use16 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_7 * saved_8, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7);
}

// File 0x087f8c, text +0x087e0c.
extern "C" void field_ro_combine_components_at_087f8c(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 * arg_0, saved_0, saved_1, saved_2);
}

// File 0x087f94, text +0x087e14.
extern "C" void field_ro_combine_components_at_087f94(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + arg_1 * saved_4, saved_0, saved_1, saved_2, saved_3);
}

// File 0x087f9c, text +0x087e1c.
extern "C" void field_ro_combine_components_at_087f9c(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2 + arg_7 * saved_5, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x088330, text +0x0881b0.
extern "C" void field_ro_combine_components_at_088330(const float *saved, const float *(*read)(), Use13 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7], saved_8 = saved[8];
    const float saved_9 = saved[9], saved_10 = saved[10], saved_11 = saved[11];
    const float saved_12 = saved[12], saved_13 = saved[13];
    const float *input = read();
    resume(saved_13 / saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12);
}

// File 0x088378, text +0x0881f8.
extern "C" void field_ro_combine_components_at_088378(const float *saved, const float *(*read)(), Use12 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(saved_4 * arg_7, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08837c, text +0x0881fc.
extern "C" void field_ro_combine_components_at_08837c(const float *saved, const float *(*read)(), Use15 resume)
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
    resume(arg_0 + arg_8 * saved_6, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x088860, text +0x0886e0.
extern "C" void field_ro_combine_components_at_088860(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, saved_0 - arg_1);
}

// File 0x088864, text +0x0886e4.
extern "C" void field_ro_combine_components_at_088864(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_1 - arg_0, saved_0);
}

// File 0x088868, text +0x0886e8.
extern "C" void field_ro_combine_components_at_088868(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(saved_2 - arg_3, arg_1, arg_2, arg_3, saved_0, saved_1);
}

// File 0x088c74, text +0x088af4.
extern "C" void field_ro_combine_components_at_088c74(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    resume(saved_1 * saved_2, saved_0);
}

// File 0x088f24, text +0x088da4.
extern "C" void field_ro_combine_components_at_088f24(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6], saved_7 = saved[7];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 + saved_7, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6);
}

// File 0x089004, text +0x088e84.
extern "C" void field_ro_combine_components_at_089004(const float *saved, const float *(*read)(), Use4 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_1 = input[1];
    resume(saved_2 + arg_1, arg_1, saved_0, saved_1);
}

// File 0x089008, text +0x088e88.
extern "C" void field_ro_combine_components_at_089008(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, saved_3 + arg_4, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x089418, text +0x089298.
extern "C" void field_ro_combine_components_at_089418(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_3 * saved_2, arg_2, arg_3, saved_0, saved_1);
}

// File 0x08941c, text +0x08929c.
extern "C" void field_ro_combine_components_at_08941c(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    resume(arg_0, arg_1 + arg_4 * saved_3, arg_2, arg_3, arg_4, saved_0, saved_1, saved_2);
}

// File 0x089428, text +0x0892a8.
extern "C" void field_ro_combine_components_at_089428(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0 - arg_3 * saved_4, arg_1, arg_2, arg_3, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08ad90, text +0x08ac10.
extern "C" void field_ro_combine_components_at_08ad90(const float *saved, const float *(*read)(), Use13 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 + saved_5 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4);
}

// File 0x08ad94, text +0x08ac14.
extern "C" void field_ro_combine_components_at_08ad94(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4], saved_5 = saved[5];
    const float saved_6 = saved[6];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_6 * arg_1, saved_0, saved_1, saved_2, saved_3, saved_4, saved_5);
}

// File 0x08ad98, text +0x08ac18.
extern "C" void field_ro_combine_components_at_08ad98(const float *saved, const float *(*read)(), Use11 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8 + saved_2 * arg_1, saved_0, saved_1);
}

// File 0x08ad9c, text +0x08ac1c.
extern "C" void field_ro_combine_components_at_08ad9c(const float *saved, const float *(*read)(), Use15 resume)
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
    const float arg_10 = input[10];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9, arg_10 + saved_4 * arg_1, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08ada4, text +0x08ac24.
extern "C" void field_ro_combine_components_at_08ada4(const float *saved, const float *(*read)(), Use8 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_4 * arg_0, saved_0, saved_1, saved_2, saved_3);
}

// File 0x08adc4, text +0x08ac44.
extern "C" void field_ro_combine_components_at_08adc4(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_3 * arg_1, saved_0, saved_1, saved_2);
}

// File 0x08add0, text +0x08ac50.
extern "C" void field_ro_combine_components_at_08add0(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7 + saved_2 * saved_0, saved_1);
}

// File 0x08add4, text +0x08ac54.
extern "C" void field_ro_combine_components_at_08add4(const float *saved, const float *(*read)(), Use5 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(arg_0, arg_1, arg_2 + saved_3 * saved_0, saved_1, saved_2);
}

// File 0x08adf8, text +0x08ac78.
extern "C" void field_ro_combine_components_at_08adf8(const float *saved, const float *(*read)(), Use10 resume)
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
    resume(arg_0, saved_0 / arg_9, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8, arg_9);
}

// File 0x08ae14, text +0x08ac94.
extern "C" void field_ro_combine_components_at_08ae14(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3], saved_4 = saved[4];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    resume(arg_0, arg_1, arg_2, arg_3 + saved_4 * saved_0, saved_1, saved_2, saved_3);
}

// File 0x08ae24, text +0x08aca4.
extern "C" void field_ro_combine_components_at_08ae24(const float *saved, const float *(*read)(), Use9 resume)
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
    resume(arg_0, saved_0 / arg_8, arg_2, arg_3, arg_4, arg_5, arg_6, arg_7, arg_8);
}

// File 0x08c298, text +0x08c118.
extern "C" void field_ro_combine_components_at_08c298(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_1 / arg_0, saved_0);
}

// File 0x08c724, text +0x08c5a4.
extern "C" void field_ro_combine_components_at_08c724(const float *saved, const float *(*read)(), Use13 resume)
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
    const float arg_8 = input[8];
    const float arg_9 = input[9];
    const float arg_10 = input[10];
    const float arg_11 = input[11];
    resume(arg_0, arg_1, arg_2, arg_3, arg_4, arg_5, arg_6, saved_1 - arg_11, arg_8, arg_9, arg_10, arg_11, saved_0);
}

// File 0x08c774, text +0x08c5f4.
extern "C" void field_ro_combine_components_at_08c774(const float *saved, const float *(*read)(), Use6 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float saved_3 = saved[3];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1, saved_3 * saved_3, saved_0, saved_1, saved_2);
}

// File 0x08d78c, text +0x08d60c.
extern "C" void field_ro_combine_components_at_08d78c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    resume(saved_0 - arg_2, arg_1, arg_2);
}

// File 0x08ddb8, text +0x08dc38.
extern "C" void field_ro_combine_components_at_08ddb8(const float *saved, const float *(*read)(), Use7 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_3 = input[3];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    resume(arg_0, arg_1, arg_2, arg_3, saved_0 - arg_6, arg_5, arg_6);
}

// File 0x08ddc4, text +0x08dc44.
extern "C" void field_ro_combine_components_at_08ddc4(const float *saved, const float *(*read)(), Use9 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_3 = input[3];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    resume(arg_0, arg_1, saved_1 - arg_7, arg_3, arg_4, arg_5, arg_6, arg_7, saved_0);
}

// File 0x08ddd0, text +0x08dc50.
extern "C" void field_ro_combine_components_at_08ddd0(const float *saved, const float *(*read)(), Use11 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    const float arg_2 = input[2];
    const float arg_4 = input[4];
    const float arg_5 = input[5];
    const float arg_6 = input[6];
    const float arg_7 = input[7];
    const float arg_8 = input[8];
    resume(arg_0, arg_1, arg_2, saved_2 - arg_8, arg_4, arg_5, arg_6, arg_7, arg_8, saved_0, saved_1);
}

// File 0x08de5c, text +0x08dcdc.
extern "C" void field_ro_combine_components_at_08de5c(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(saved_2 - arg_0, saved_0, saved_1);
}

// File 0x0c95c0, text +0x0c9440.
extern "C" void field_ro_combine_components_at_0c95c0(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0, saved_1 * saved_1, saved_0);
}

// File 0x0c95c8, text +0x0c9448.
extern "C" void field_ro_combine_components_at_0c95c8(const float *saved, const float *(*read)(), Use3 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1];
    const float *input = read();
    const float arg_0 = input[0];
    const float arg_1 = input[1];
    resume(arg_0, arg_1 - saved_1 * arg_0, saved_0);
}

// File 0x0c95cc, text +0x0c944c.
extern "C" void field_ro_combine_components_at_0c95cc(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0];
    const float *input = read();
    const float arg_1 = input[1];
    resume(arg_1 * saved_0, arg_1);
}

// File 0x0c9fc4, text +0x0c9e44.
extern "C" void field_ro_combine_components_at_0c9fc4(const float *saved, const float *(*read)(), Use2 resume)
{
    const float saved_0 = saved[0], saved_1 = saved[1], saved_2 = saved[2];
    const float *input = read();
    const float arg_0 = input[0];
    resume(arg_0 + saved_0 * saved_2, saved_1);
}
#endif
