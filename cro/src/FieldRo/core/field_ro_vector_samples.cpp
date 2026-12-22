#ifdef NON_MATCHING
// A four-component return value supplies the current vector. Keep
// earlier components across the call. Only the scalar arithmetic is
// placed, with the enclosing routine supplying the live values.
namespace {
struct Sample { float x, y, z, w; };
}
extern "C" Sample sample_vector();
extern "C" void advance_sample();

// File 0x011668, text +0x0114e8.
extern "C" void field_ro_accumulate_9_component_4_with_0_adjust_reversed_into_7(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    snapshot[7] = p7;
    snapshot[8] = p8;
    const float result = p7 + sample.x * p4;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = result; output[8] = p8;
}

// File 0x01bee4, text +0x01bd64.
extern "C" void field_ro_accumulate_7_component_2_with_0_keep_reversed_into_5(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    const float result = p5 + sample.x * p2;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = result;
}

// File 0x01d9a0, text +0x01d820.
extern "C" void field_ro_scale_4_component_2_with_0_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    const float result = p2 * sample.x;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = result;
}

// File 0x020370, text +0x0201f0.
extern "C" void field_ro_scale_6_component_5_with_0_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    const float result = p5 * sample.x;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x034818, text +0x034698.
extern "C" void field_ro_subtract_product_8_component_3_with_1_adjust_into_6(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    snapshot[3] = p3;
    snapshot[4] = p4;
    snapshot[5] = p5;
    snapshot[6] = p6;
    snapshot[7] = p7;
    const float result = p6 - p3 * sample.y;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result; output[7] = p7;
}

// File 0x04cc94, text +0x04cb14.
extern "C" void field_ro_subtract_15_component_3_with_2_append_reversed(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    const float result = sample.z - p3;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = p14; output[15] = result;
}

// File 0x04fa38, text +0x04f8b8.
extern "C" void field_ro_divide_6_component_2_with_0_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    const float result = p2 / sample.x;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = result;
}

// File 0x04fd00, text +0x04fb80.
extern "C" void field_ro_subtract_14_component_1_with_1_append_reversed(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    const float result = sample.y - p1;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = result;
}

// File 0x04fd04, text +0x04fb84.
extern "C" void field_ro_subtract_15_component_2_with_2_append_reversed(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13], p14 = prior[14];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    const float result = sample.z - p2;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = p8; output[9] = p9;
    output[10] = p10; output[11] = p11; output[12] = p12; output[13] = p13;
    output[14] = p14; output[15] = result;
}

// File 0x057964, text +0x0577e4.
extern "C" void field_ro_add_8_component_2_with_0_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    const float result = p2 + sample.x;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = p5; output[6] = p6; output[7] = p7; output[8] = result;
}

// File 0x057968, text +0x0577e8.
extern "C" void field_ro_add_2_component_1_with_1_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    const float result = p1 + sample.y;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = result;
}

// File 0x0622a0, text +0x062120.
extern "C" void field_ro_negate_product_3_component_1_with_1_append_reversed(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    const float result = -(sample.y * p1);
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}

// File 0x082b60, text +0x0829e0.
extern "C" void field_ro_add_5_component_3_with_0_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    snapshot[2] = p2;
    const float result = p3 + sample.x;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = p3; output[4] = p4;
    output[5] = result;
}

// File 0x08ae48, text +0x08acc8.
extern "C" void field_ro_subtract_3_component_2_with_2_append(
    const float *prior, float *output, float *snapshot)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const Sample sample = sample_vector();
    snapshot[0] = p0;
    snapshot[1] = p1;
    const float result = p2 - sample.z;
    advance_sample();
    output[0] = p0; output[1] = p1; output[2] = p2; output[3] = result;
}
#endif
