#ifdef NON_MATCHING
#include <math.h>
// The prior components survive the first call. Pass the current
// inputs to their consumer and carry the updated components over
// that call. Only the indicated arithmetic is placed. The offsets
// name the first occurrence of each expression.
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use5)(float, float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use11)(float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x00736c, text +0x0071ec.
extern "C" void field_ro_saved_calculations_00736c_at_00736c(const float *prior, const float *(*read)(), Use2 consume, Use13 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float saved_7 = prior[7];
    const float saved_8 = prior[8];
    const float saved_9 = prior[9];
    const float saved_10 = prior[10];
    const float saved_11 = prior[11];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_0 * current_1;
    consume(current_0, current_1);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, result);
}

// File 0x00a32c, text +0x00a1ac.
extern "C" void field_ro_saved_calculations_00736c_at_00a32c(const float *prior, const float *(*read)(), Use1 consume, Use5 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, result);
}

// File 0x00d224, text +0x00d0a4.
extern "C" void field_ro_saved_calculations_00736c_at_00d224(const float *prior, const float *(*read)(), Use2 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_1 - saved_2;
    consume(current_0, current_1);
    resume(saved_0, saved_1, result);
}

// File 0x00d228, text +0x00d0a8.
extern "C" void field_ro_saved_calculations_00736c_at_00d228(const float *prior, const float *(*read)(), Use1 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 - saved_0;
    consume(current_0);
    resume(result);
}

// File 0x01bcb4, text +0x01bb34.
extern "C" void field_ro_saved_calculations_00736c_at_01bcb4(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 - saved_0;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x01bcb8, text +0x01bb38.
extern "C" void field_ro_saved_calculations_00736c_at_01bcb8(const float *prior, const float *(*read)(), Use2 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_1 - saved_0;
    consume(current_0, current_1);
    resume(saved_0, result);
}

// File 0x01bd10, text +0x01bb90.
extern "C" void field_ro_saved_calculations_00736c_at_01bd10(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 + current_0;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x01bd14, text +0x01bb94.
extern "C" void field_ro_saved_calculations_00736c_at_01bd14(const float *prior, const float *(*read)(), Use2 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_1 + current_1;
    consume(current_0, current_1);
    resume(saved_0, result);
}

// File 0x01bedc, text +0x01bd5c.
extern "C" void field_ro_saved_calculations_00736c_at_01bedc(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 * saved_2;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x023674, text +0x0234f4.
extern "C" void field_ro_saved_calculations_00736c_at_023674(const float *prior, const float *(*read)(), Use2 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_0 + current_1 * current_0;
    consume(current_0, current_1);
    resume(result);
}

// File 0x02baf0, text +0x02b970.
extern "C" void field_ro_saved_calculations_00736c_at_02baf0(const float *prior, const float *(*read)(), Use1 consume, Use8 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x034a80, text +0x034900.
extern "C" void field_ro_saved_calculations_00736c_at_034a80(const float *prior, const float *(*read)(), Use1 consume, Use4 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 * saved_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, result);
}

// File 0x035eac, text +0x035d2c.
extern "C" void field_ro_saved_calculations_00736c_at_035eac(const float *prior, const float *(*read)(), Use1 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 * current_0;
    consume(current_0);
    resume(result);
}

// File 0x03cd60, text +0x03cbe0.
extern "C" void field_ro_saved_calculations_00736c_at_03cd60(const float *prior, const float *(*read)(), Use1 consume, Use4 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_3 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, result);
}

// File 0x03cd64, text +0x03cbe4.
extern "C" void field_ro_saved_calculations_00736c_at_03cd64(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_2 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x04cc18, text +0x04ca98.
extern "C" void field_ro_saved_calculations_00736c_at_04cc18(const float *prior, const float *(*read)(), Use2 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_1 + saved_1;
    consume(current_0, current_1);
    resume(saved_0, result);
}

// File 0x04cc1c, text +0x04ca9c.
extern "C" void field_ro_saved_calculations_00736c_at_04cc1c(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 + saved_2;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x04fa54, text +0x04f8d4.
extern "C" void field_ro_saved_calculations_00736c_at_04fa54(const float *prior, const float *(*read)(), Use1 consume, Use5 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_4 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, result);
}

// File 0x04fa58, text +0x04f8d8.
extern "C" void field_ro_saved_calculations_00736c_at_04fa58(const float *prior, const float *(*read)(), Use1 consume, Use6 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_5 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, result);
}

// File 0x04fbd4, text +0x04fa54.
extern "C" void field_ro_saved_calculations_00736c_at_04fbd4(const float *prior, const float *(*read)(), Use2 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_0 - current_0 * current_1;
    consume(current_0, current_1);
    resume(result);
}

// File 0x04fcfc, text +0x04fb7c.
extern "C" void field_ro_saved_calculations_00736c_at_04fcfc(const float *prior, const float *(*read)(), Use1 consume, Use14 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float saved_7 = prior[7];
    const float saved_8 = prior[8];
    const float saved_9 = prior[9];
    const float saved_10 = prior[10];
    const float saved_11 = prior[11];
    const float saved_12 = prior[12];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 - saved_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, result);
}

// File 0x051048, text +0x050ec8.
extern "C" void field_ro_saved_calculations_00736c_at_051048(const float *prior, const float *(*read)(), Use13 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12];
    const float result = saved_0 - current_12 * current_5;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12);
    resume(result);
}

// File 0x057124, text +0x056fa4.
extern "C" void field_ro_saved_calculations_00736c_at_057124(const float *prior, const float *(*read)(), Use12 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float result = saved_0 - current_11 * current_5;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11);
    resume(result);
}

// File 0x059a04, text +0x059884.
extern "C" void field_ro_saved_calculations_00736c_at_059a04(const float *prior, const float *(*read)(), Use1 consume, Use6 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, result);
}

// File 0x059a08, text +0x059888.
extern "C" void field_ro_saved_calculations_00736c_at_059a08(const float *prior, const float *(*read)(), Use1 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_1 * current_0;
    consume(current_0);
    resume(saved_0, result);
}

// File 0x05e128, text +0x05dfa8.
extern "C" void field_ro_saved_calculations_00736c_at_05e128(const float *prior, const float *(*read)(), Use1 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 * current_0;
    consume(current_0);
    resume(saved_0, result);
}

// File 0x062294, text +0x062114.
extern "C" void field_ro_saved_calculations_00736c_at_062294(const float *prior, const float *(*read)(), Use2 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_0 * current_1;
    consume(current_0, current_1);
    resume(result);
}

// File 0x066ed8, text +0x066d58.
extern "C" void field_ro_saved_calculations_00736c_at_066ed8(const float *prior, const float *(*read)(), Use12 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float result = saved_0 - current_11 * current_8;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11);
    resume(result);
}

// File 0x066f18, text +0x066d98.
extern "C" void field_ro_saved_calculations_00736c_at_066f18(const float *prior, const float *(*read)(), Use16 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12], current_13 = input[13], current_14 = input[14];
    const float current_15 = input[15];
    const float result = saved_0 - current_15 * current_14;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12, current_13, current_14, current_15);
    resume(result);
}

// File 0x066f3c, text +0x066dbc.
extern "C" void field_ro_saved_calculations_00736c_at_066f3c(const float *prior, const float *(*read)(), Use1 consume, Use8 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float saved_7 = prior[7];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_7 * current_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x06e15c, text +0x06dfdc.
extern "C" void field_ro_saved_calculations_00736c_at_06e15c(const float *prior, const float *(*read)(), Use1 consume, Use6 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float *input = read();
    const float current_0 = input[0];
    const float result = current_0 + saved_0;
    consume(current_0);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, result);
}

// File 0x06ef94, text +0x06ee14.
extern "C" void field_ro_saved_calculations_00736c_at_06ef94(const float *prior, const float *(*read)(), Use13 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12];
    const float result = saved_0 * current_12;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12);
    resume(result);
}

// File 0x06ef98, text +0x06ee18.
extern "C" void field_ro_saved_calculations_00736c_at_06ef98(const float *prior, const float *(*read)(), Use13 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12];
    const float result = saved_1 * current_12;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12);
    resume(saved_0, result);
}

// File 0x06efa8, text +0x06ee28.
extern "C" void field_ro_saved_calculations_00736c_at_06efa8(const float *prior, const float *(*read)(), Use13 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12];
    const float result = saved_2 * current_12;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12);
    resume(saved_0, saved_1, result);
}

// File 0x07f954, text +0x07f7d4.
extern "C" void field_ro_saved_calculations_00736c_at_07f954(const float *prior, const float *(*read)(), Use15 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12], current_13 = input[13], current_14 = input[14];
    const float result = saved_0 - current_2 * current_14;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12, current_13, current_14);
    resume(result);
}

// File 0x07f958, text +0x07f7d8.
extern "C" void field_ro_saved_calculations_00736c_at_07f958(const float *prior, const float *(*read)(), Use12 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float result = saved_0 + current_11 * current_10;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11);
    resume(result);
}

// File 0x07f97c, text +0x07f7fc.
extern "C" void field_ro_saved_calculations_00736c_at_07f97c(const float *prior, const float *(*read)(), Use12 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float result = saved_0 - current_11 * current_4;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11);
    resume(result);
}

// File 0x082b08, text +0x082988.
extern "C" void field_ro_saved_calculations_00736c_at_082b08(const float *prior, const float *(*read)(), Use1 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_1 + current_0;
    consume(current_0);
    resume(saved_0, result);
}

// File 0x087f40, text +0x087dc0.
extern "C" void field_ro_saved_calculations_00736c_at_087f40(const float *prior, const float *(*read)(), Use12 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float result = saved_0 - current_11 * current_6;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11);
    resume(result);
}

// File 0x088348, text +0x0881c8.
extern "C" void field_ro_saved_calculations_00736c_at_088348(const float *prior, const float *(*read)(), Use14 consume, Use8 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10], current_11 = input[11];
    const float current_12 = input[12], current_13 = input[13];
    const float result = current_13 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10, current_11, current_12, current_13);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x0886a8, text +0x088528.
extern "C" void field_ro_saved_calculations_00736c_at_0886a8(const float *prior, const float *(*read)(), Use1 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_2 - current_0;
    consume(current_0);
    resume(saved_0, saved_1, result);
}

// File 0x0886ac, text +0x08852c.
extern "C" void field_ro_saved_calculations_00736c_at_0886ac(const float *prior, const float *(*read)(), Use2 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_0 - current_1;
    consume(current_0, current_1);
    resume(result);
}

// File 0x08ae44, text +0x08acc4.
extern "C" void field_ro_saved_calculations_00736c_at_08ae44(const float *prior, const float *(*read)(), Use2 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_1 - current_1;
    consume(current_0, current_1);
    resume(saved_0, result);
}

// File 0x08aec0, text +0x08ad40.
extern "C" void field_ro_saved_calculations_00736c_at_08aec0(const float *prior, const float *(*read)(), Use11 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float current_9 = input[9], current_10 = input[10];
    const float result = saved_0 * current_10;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8, current_9, current_10);
    resume(result);
}

// File 0x08c1dc, text +0x08c05c.
extern "C" void field_ro_saved_calculations_00736c_at_08c1dc(const float *prior, const float *(*read)(), Use1 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0];
    const float result = saved_0 - current_0;
    consume(current_0);
    resume(saved_0, result);
}
#endif
