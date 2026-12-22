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
typedef void (*Use7)(float, float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use14)(float, float, float, float, float, float, float, float, float, float, float, float, float, float);
typedef void (*Use15)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x0072c0, text +0x007140.
extern "C" void field_ro_saved_calculations_0071e8_at_0072c0(const float *prior, const float *(*read)(), Use5 consume, Use15 resume)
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
    const float saved_13 = prior[13];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4];
    const float result = current_0 * current_4;
    consume(current_0, current_1, current_2, current_3, current_4);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, result);
}

// File 0x0073f8, text +0x007278.
extern "C" void field_ro_saved_calculations_0071e8_at_0073f8(const float *prior, const float *(*read)(), Use7 consume, Use13 resume)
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
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = current_6 * current_1;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, result);
}

// File 0x007440, text +0x0072c0.
extern "C" void field_ro_saved_calculations_0071e8_at_007440(const float *prior, const float *(*read)(), Use7 consume, Use13 resume)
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
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = current_6 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, result);
}

// File 0x007490, text +0x007310.
extern "C" void field_ro_saved_calculations_0071e8_at_007490(const float *prior, const float *(*read)(), Use3 consume, Use13 resume)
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
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = current_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, result);
}

// File 0x008730, text +0x0085b0.
extern "C" void field_ro_saved_calculations_0071e8_at_008730(const float *prior, const float *(*read)(), Use3 consume, Use4 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_3 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, result);
}

// File 0x009f60, text +0x009de0.
extern "C" void field_ro_saved_calculations_0071e8_at_009f60(const float *prior, const float *(*read)(), Use6 consume, Use5 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_4 * current_5;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(saved_0, saved_1, saved_2, saved_3, result);
}

// File 0x01bcbc, text +0x01bb3c.
extern "C" void field_ro_saved_calculations_0071e8_at_01bcbc(const float *prior, const float *(*read)(), Use3 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = current_2 - saved_0;
    consume(current_0, current_1, current_2);
    resume(result);
}

// File 0x023680, text +0x023500.
extern "C" void field_ro_saved_calculations_0071e8_at_023680(const float *prior, const float *(*read)(), Use8 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7];
    const float result = saved_0 + current_2 * current_7;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7);
    resume(result);
}

// File 0x02368c, text +0x02350c.
extern "C" void field_ro_saved_calculations_0071e8_at_02368c(const float *prior, const float *(*read)(), Use7 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = saved_0 - current_3 * current_6;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(result);
}

// File 0x02a290, text +0x02a110.
extern "C" void field_ro_saved_calculations_0071e8_at_02a290(const float *prior, const float *(*read)(), Use3 consume, Use5 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, saved_3, result);
}

// File 0x033f8c, text +0x033e0c.
extern "C" void field_ro_saved_calculations_0071e8_at_033f8c(const float *prior, const float *(*read)(), Use7 consume, Use7 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = saved_0 + current_6;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, result);
}

// File 0x038e38, text +0x038cb8.
extern "C" void field_ro_saved_calculations_0071e8_at_038e38(const float *prior, const float *(*read)(), Use6 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = current_5 * saved_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(saved_0, result);
}

// File 0x03b05c, text +0x03aedc.
extern "C" void field_ro_saved_calculations_0071e8_at_03b05c(const float *prior, const float *(*read)(), Use8 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7];
    const float result = saved_0 + current_7 * current_1;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7);
    resume(result);
}

// File 0x03b074, text +0x03aef4.
extern "C" void field_ro_saved_calculations_0071e8_at_03b074(const float *prior, const float *(*read)(), Use7 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = saved_0 - current_6 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(result);
}

// File 0x03cce0, text +0x03cb60.
extern "C" void field_ro_saved_calculations_0071e8_at_03cce0(const float *prior, const float *(*read)(), Use3 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, result);
}

// File 0x03cce4, text +0x03cb64.
extern "C" void field_ro_saved_calculations_0071e8_at_03cce4(const float *prior, const float *(*read)(), Use4 consume, Use6 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3];
    const float result = saved_0 * current_3;
    consume(current_0, current_1, current_2, current_3);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, result);
}

// File 0x03cdb8, text +0x03cc38.
extern "C" void field_ro_saved_calculations_0071e8_at_03cdb8(const float *prior, const float *(*read)(), Use5 consume, Use8 resume)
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
    const float current_3 = input[3], current_4 = input[4];
    const float result = current_1 * current_4;
    consume(current_0, current_1, current_2, current_3, current_4);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x03e854, text +0x03e6d4.
extern "C" void field_ro_saved_calculations_0071e8_at_03e854(const float *prior, const float *(*read)(), Use2 consume, Use8 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_1 * current_0;
    consume(current_0, current_1);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x04cc4c, text +0x04cacc.
extern "C" void field_ro_saved_calculations_0071e8_at_04cc4c(const float *prior, const float *(*read)(), Use3 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = current_2 + saved_1;
    consume(current_0, current_1, current_2);
    resume(saved_0, result);
}

// File 0x051024, text +0x050ea4.
extern "C" void field_ro_saved_calculations_0071e8_at_051024(const float *prior, const float *(*read)(), Use5 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4];
    const float result = saved_0 - current_4 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4);
    resume(result);
}

// File 0x056ad4, text +0x056954.
extern "C" void field_ro_saved_calculations_0071e8_at_056ad4(const float *prior, const float *(*read)(), Use3 consume, Use8 resume)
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
    const float result = current_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x057948, text +0x0577c8.
extern "C" void field_ro_saved_calculations_0071e8_at_057948(const float *prior, const float *(*read)(), Use5 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4];
    const float result = saved_0 + current_4 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4);
    resume(result);
}

// File 0x057954, text +0x0577d4.
extern "C" void field_ro_saved_calculations_0071e8_at_057954(const float *prior, const float *(*read)(), Use6 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_0 - current_5 * current_1;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(result);
}

// File 0x05796c, text +0x0577ec.
extern "C" void field_ro_saved_calculations_0071e8_at_05796c(const float *prior, const float *(*read)(), Use3 consume, Use4 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = current_2 + saved_0;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, result);
}

// File 0x05985c, text +0x0596dc.
extern "C" void field_ro_saved_calculations_0071e8_at_05985c(const float *prior, const float *(*read)(), Use2 consume, Use8 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = saved_0 * current_1;
    consume(current_0, current_1);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, result);
}

// File 0x059864, text +0x0596e4.
extern "C" void field_ro_saved_calculations_0071e8_at_059864(const float *prior, const float *(*read)(), Use3 consume, Use7 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, result);
}

// File 0x0599a8, text +0x059828.
extern "C" void field_ro_saved_calculations_0071e8_at_0599a8(const float *prior, const float *(*read)(), Use6 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_0 - current_5 * current_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(result);
}

// File 0x059c04, text +0x059a84.
extern "C" void field_ro_saved_calculations_0071e8_at_059c04(const float *prior, const float *(*read)(), Use3 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 + current_2 * current_1;
    consume(current_0, current_1, current_2);
    resume(result);
}

// File 0x05c460, text +0x05c2e0.
extern "C" void field_ro_saved_calculations_0071e8_at_05c460(const float *prior, const float *(*read)(), Use7 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = current_6 * saved_0;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(saved_0, result);
}

// File 0x05c63c, text +0x05c4bc.
extern "C" void field_ro_saved_calculations_0071e8_at_05c63c(const float *prior, const float *(*read)(), Use2 consume, Use7 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float saved_4 = prior[4];
    const float saved_5 = prior[5];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1];
    const float result = current_1 / current_0;
    consume(current_0, current_1);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, result);
}

// File 0x066ee0, text +0x066d60.
extern "C" void field_ro_saved_calculations_0071e8_at_066ee0(const float *prior, const float *(*read)(), Use6 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_0 * current_5;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(result);
}

// File 0x066ee4, text +0x066d64.
extern "C" void field_ro_saved_calculations_0071e8_at_066ee4(const float *prior, const float *(*read)(), Use7 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6];
    const float result = saved_0 - current_6 * saved_1;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6);
    resume(result, saved_1);
}

// File 0x0724e8, text +0x072368.
extern "C" void field_ro_saved_calculations_0071e8_at_0724e8(const float *prior, const float *(*read)(), Use4 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3];
    const float result = saved_0 * current_3;
    consume(current_0, current_1, current_2, current_3);
    resume(result);
}

// File 0x082aec, text +0x08296c.
extern "C" void field_ro_saved_calculations_0071e8_at_082aec(const float *prior, const float *(*read)(), Use6 consume, Use4 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float saved_3 = prior[3];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_3 + current_5;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(saved_0, saved_1, saved_2, result);
}

// File 0x082afc, text +0x08297c.
extern "C" void field_ro_saved_calculations_0071e8_at_082afc(const float *prior, const float *(*read)(), Use4 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3];
    const float result = saved_2 + current_3;
    consume(current_0, current_1, current_2, current_3);
    resume(saved_0, saved_1, result);
}

// File 0x087138, text +0x086fb8.
extern "C" void field_ro_saved_calculations_0071e8_at_087138(const float *prior, const float *(*read)(), Use5 consume, Use14 resume)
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
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4];
    const float result = current_4 / current_1;
    consume(current_0, current_1, current_2, current_3, current_4);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, result);
}

// File 0x087148, text +0x086fc8.
extern "C" void field_ro_saved_calculations_0071e8_at_087148(const float *prior, const float *(*read)(), Use4 consume, Use15 resume)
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
    const float saved_13 = prior[13];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3];
    const float result = current_3 / current_1;
    consume(current_0, current_1, current_2, current_3);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, saved_13, result);
}

// File 0x087f1c, text +0x087d9c.
extern "C" void field_ro_saved_calculations_0071e8_at_087f1c(const float *prior, const float *(*read)(), Use6 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float result = saved_0 - current_5 * current_2;
    consume(current_0, current_1, current_2, current_3, current_4, current_5);
    resume(result);
}

// File 0x087f50, text +0x087dd0.
extern "C" void field_ro_saved_calculations_0071e8_at_087f50(const float *prior, const float *(*read)(), Use3 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(result);
}

// File 0x0886b0, text +0x088530.
extern "C" void field_ro_saved_calculations_0071e8_at_0886b0(const float *prior, const float *(*read)(), Use3 consume, Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_1 - current_2;
    consume(current_0, current_1, current_2);
    resume(saved_0, result);
}

// File 0x08a160, text +0x089fe0.
extern "C" void field_ro_saved_calculations_0071e8_at_08a160(const float *prior, const float *(*read)(), Use3 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 - current_1 * current_2;
    consume(current_0, current_1, current_2);
    resume(result);
}

// File 0x08ae50, text +0x08acd0.
extern "C" void field_ro_saved_calculations_0071e8_at_08ae50(const float *prior, const float *(*read)(), Use4 consume, Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3];
    const float result = saved_2 - current_3;
    consume(current_0, current_1, current_2, current_3);
    resume(saved_0, saved_1, result);
}

// File 0x08bd94, text +0x08bc14.
extern "C" void field_ro_saved_calculations_0071e8_at_08bd94(const float *prior, const float *(*read)(), Use3 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float result = saved_0 - current_0 * current_2;
    consume(current_0, current_1, current_2);
    resume(result);
}
#endif
