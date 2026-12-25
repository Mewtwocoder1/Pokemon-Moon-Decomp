#ifdef NON_MATCHING
// Components retained while reading the next sample. Each operation
// updates a vector in order. Only the arithmetic on the live registers
// is placed. The surrounding code supplies all loads, calls and stores.
// The first use of each operation is shown below.

// File 0x007764, text +0x0075e4.
extern "C" void field_ro_accumulate_5_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
    output[3] = a3 + b4 * scale;
    output[4] = a4 + b5 * scale;
}

// File 0x007770, text +0x0075f0.
extern "C" void field_ro_subtract_15_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float a9 = prior[9], a10 = prior[10], a11 = prior[11];
    const float a12 = prior[12], a13 = prior[13], a14 = prior[14];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9], b10 = input[10], b11 = input[11];
    const float b12 = input[12], b13 = input[13], b14 = input[14];
    const float b15 = input[15];
    output[0] = a0 - b1 * scale;
    output[1] = a1 - b2 * scale;
    output[2] = a2 - b3 * scale;
    output[3] = a3 - b4 * scale;
    output[4] = a4 - b5 * scale;
    output[5] = a5 - b6 * scale;
    output[6] = a6 - b7 * scale;
    output[7] = a7 - b8 * scale;
    output[8] = a8 - b9 * scale;
    output[9] = a9 - b10 * scale;
    output[10] = a10 - b11 * scale;
    output[11] = a11 - b12 * scale;
    output[12] = a12 - b13 * scale;
    output[13] = a13 - b14 * scale;
    output[14] = a14 - b15 * scale;
}

// File 0x01be88, text +0x01bd08.
extern "C" void field_ro_product_15_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float a9 = prior[9], a10 = prior[10], a11 = prior[11];
    const float a12 = prior[12], a13 = prior[13], a14 = prior[14];
    const float *input = sample();
    const float b0 = input[0], b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9], b10 = input[10], b11 = input[11];
    const float b12 = input[12], b13 = input[13], b14 = input[14];
    output[0] = a0 * b0;
    output[1] = a1 * b1;
    output[2] = a2 * b2;
    output[3] = a3 * b3;
    output[4] = a4 * b4;
    output[5] = a5 * b5;
    output[6] = a6 * b6;
    output[7] = a7 * b7;
    output[8] = a8 * b8;
    output[9] = a9 * b9;
    output[10] = a10 * b10;
    output[11] = a11 * b11;
    output[12] = a12 * b12;
    output[13] = a13 * b13;
    output[14] = a14 * b14;
}

// File 0x0387b4, text +0x038634.
extern "C" void field_ro_accumulate_3_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
}

// File 0x03cec4, text +0x03cd44.
extern "C" void field_ro_accumulate_6_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
    output[3] = a3 + b4 * scale;
    output[4] = a4 + b5 * scale;
    output[5] = a5 + b6 * scale;
}

// File 0x03cefc, text +0x03cd7c.
extern "C" void field_ro_accumulate_12_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float a9 = prior[9], a10 = prior[10], a11 = prior[11];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9], b10 = input[10], b11 = input[11];
    const float b12 = input[12];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
    output[3] = a3 + b4 * scale;
    output[4] = a4 + b5 * scale;
    output[5] = a5 + b6 * scale;
    output[6] = a6 + b7 * scale;
    output[7] = a7 + b8 * scale;
    output[8] = a8 + b9 * scale;
    output[9] = a9 + b10 * scale;
    output[10] = a10 + b11 * scale;
    output[11] = a11 + b12 * scale;
}

// File 0x0405e8, text +0x040468.
extern "C" void field_ro_accumulate_9_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
    output[3] = a3 + b4 * scale;
    output[4] = a4 + b5 * scale;
    output[5] = a5 + b6 * scale;
    output[6] = a6 + b7 * scale;
    output[7] = a7 + b8 * scale;
    output[8] = a8 + b9 * scale;
}

// File 0x040628, text +0x0404a8.
extern "C" void field_ro_accumulate_15_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float a9 = prior[9], a10 = prior[10], a11 = prior[11];
    const float a12 = prior[12], a13 = prior[13], a14 = prior[14];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9], b10 = input[10], b11 = input[11];
    const float b12 = input[12], b13 = input[13], b14 = input[14];
    const float b15 = input[15];
    output[0] = a0 + b1 * scale;
    output[1] = a1 + b2 * scale;
    output[2] = a2 + b3 * scale;
    output[3] = a3 + b4 * scale;
    output[4] = a4 + b5 * scale;
    output[5] = a5 + b6 * scale;
    output[6] = a6 + b7 * scale;
    output[7] = a7 + b8 * scale;
    output[8] = a8 + b9 * scale;
    output[9] = a9 + b10 * scale;
    output[10] = a10 + b11 * scale;
    output[11] = a11 + b12 * scale;
    output[12] = a12 + b13 * scale;
    output[13] = a13 + b14 * scale;
    output[14] = a14 + b15 * scale;
}

// File 0x0599a4, text +0x059824.
extern "C" void field_ro_subtract_6_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float *input = sample();
    const float scale = input[0];
    const float b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6];
    output[0] = a0 - b1 * scale;
    output[1] = a1 - b2 * scale;
    output[2] = a2 - b3 * scale;
    output[3] = a3 - b4 * scale;
    output[4] = a4 - b5 * scale;
    output[5] = a5 - b6 * scale;
}

// File 0x0874f4, text +0x087374.
extern "C" void field_ro_sum_16_components(
    float *output, const float *prior, const float *(*sample)())
{
    const float a0 = prior[0], a1 = prior[1], a2 = prior[2];
    const float a3 = prior[3], a4 = prior[4], a5 = prior[5];
    const float a6 = prior[6], a7 = prior[7], a8 = prior[8];
    const float a9 = prior[9], a10 = prior[10], a11 = prior[11];
    const float a12 = prior[12], a13 = prior[13], a14 = prior[14];
    const float a15 = prior[15];
    const float *input = sample();
    const float b0 = input[0], b1 = input[1], b2 = input[2];
    const float b3 = input[3], b4 = input[4], b5 = input[5];
    const float b6 = input[6], b7 = input[7], b8 = input[8];
    const float b9 = input[9], b10 = input[10], b11 = input[11];
    const float b12 = input[12], b13 = input[13], b14 = input[14];
    const float b15 = input[15];
    output[0] = a0 + b0;
    output[1] = a1 + b1;
    output[2] = a2 + b2;
    output[3] = a3 + b3;
    output[4] = a4 + b4;
    output[5] = a5 + b5;
    output[6] = a6 + b6;
    output[7] = a7 + b7;
    output[8] = a8 + b8;
    output[9] = a9 + b9;
    output[10] = a10 + b10;
    output[11] = a11 + b11;
    output[12] = a12 + b12;
    output[13] = a13 + b13;
    output[14] = a14 + b14;
    output[15] = a15 + b15;
}
#endif
