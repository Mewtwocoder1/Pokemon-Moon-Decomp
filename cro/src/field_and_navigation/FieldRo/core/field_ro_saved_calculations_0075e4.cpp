#ifdef NON_MATCHING
#include <math.h>
// The prior components survive the first call. Pass the current
// inputs to their consumer and carry the updated components over
// that call. Only the indicated arithmetic is placed. The offsets
// name the first occurrence of each expression.
typedef void (*Use1)(float);
typedef void (*Use2)(float, float);
typedef void (*Use3)(float, float, float);
typedef void (*Use9)(float, float, float, float, float, float, float, float, float);
typedef void (*Use13)(float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x01d8f8, text +0x01d778.
extern "C" void field_ro_saved_calculations_0075e4_at_01d8f8(const float *prior, void (*begin)(), void (*update)(), Use2 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    begin();
    const float result = saved_0 + saved_1;
    update();
    resume(saved_0, result);
}

// File 0x03b068, text +0x03aee8.
extern "C" void field_ro_saved_calculations_0075e4_at_03b068(const float *prior, const float *(*read)(), Use9 consume, Use1 resume)
{
    const float saved_0 = prior[0];
    const float *input = read();
    const float current_0 = input[0], current_1 = input[1], current_2 = input[2];
    const float current_3 = input[3], current_4 = input[4], current_5 = input[5];
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float result = saved_0 + current_8 * current_2;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8);
    resume(result);
}

// File 0x066f60, text +0x066de0.
extern "C" void field_ro_saved_calculations_0075e4_at_066f60(const float *prior, const float *(*read)(), Use9 consume, Use13 resume)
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
    const float current_6 = input[6], current_7 = input[7], current_8 = input[8];
    const float result = current_6 * current_8;
    consume(current_0, current_1, current_2, current_3, current_4, current_5, current_6, current_7, current_8);
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, result);
}

// File 0x070a4c, text +0x0708cc.
extern "C" void field_ro_saved_calculations_0075e4_at_070a4c(const float *prior, void (*begin)(), void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    begin();
    const float result = saved_0 * saved_0;
    update();
    resume(saved_0, saved_1, result);
}

// File 0x0886e4, text +0x088564.
extern "C" void field_ro_saved_calculations_0075e4_at_0886e4(const float *prior, void (*begin)(), void (*update)(), Use3 resume)
{
    const float saved_0 = prior[0];
    const float saved_1 = prior[1];
    const float saved_2 = prior[2];
    begin();
    const float result = saved_2 * saved_2;
    update();
    resume(saved_0, saved_1, result);
}
#endif
