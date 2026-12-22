#ifdef NON_MATCHING
// Keep the earlier sample across the call and record both groups
// before testing a pair of components. Only the comparison is placed.
// The surrounding code supplies the operands and consumes the flags.

// File 0x002c08, text +0x002a88.
extern "C" bool field_ro_compare_p6_above_v5_in_7_6(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = v0;
    out[8] = v1;
    out[9] = v2;
    out[10] = v3;
    out[11] = v4;
    out[12] = v5;
    return p6 > v5;
}

// File 0x003550, text +0x0033d0.
extern "C" bool field_ro_compare_p1_above_p2_in_3_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    return p1 > p2;
}

// File 0x003560, text +0x0033e0.
extern "C" bool field_ro_compare_p1_above_v4_in_2_5(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    out[3] = v1;
    out[4] = v2;
    out[5] = v3;
    out[6] = v4;
    return p1 > v4;
}

// File 0x003834, text +0x0036b4.
extern "C" bool field_ro_compare_p2_above_p1_in_3_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    return p2 > p1;
}

// File 0x00731c, text +0x00719c.
extern "C" bool field_ro_compare_v1_above_p10_in_11_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = v0;
    out[12] = v1;
    return v1 > p10;
}

// File 0x0077b0, text +0x007630.
extern "C" bool field_ro_compare_v2_above_p2_in_3_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = v0;
    out[4] = v1;
    out[5] = v2;
    return v2 > p2;
}

// File 0x019e70, text +0x019cf0.
extern "C" bool field_ro_compare_p4_above_p10_in_11_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    return p4 > p10;
}

// File 0x01a000, text +0x019e80.
extern "C" bool field_ro_compare_v2_above_p9_in_10_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = v0;
    out[11] = v1;
    out[12] = v2;
    return v2 > p9;
}

// File 0x020374, text +0x0201f4.
extern "C" bool field_ro_compare_p6_above_p1_in_7_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    return p6 > p1;
}

// File 0x020388, text +0x020208.
extern "C" bool field_ro_compare_p6_above_v0_in_7_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = v0;
    return p6 > v0;
}

// File 0x0205e8, text +0x020468.
extern "C" bool field_ro_compare_p2_above_p4_in_5_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    return p2 > p4;
}

// File 0x020634, text +0x0204b4.
extern "C" bool field_ro_compare_p3_above_p4_in_5_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    return p3 > p4;
}

// File 0x020694, text +0x020514.
extern "C" bool field_ro_compare_v1_above_p4_in_5_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = v0;
    out[6] = v1;
    return v1 > p4;
}

// File 0x020c5c, text +0x020adc.
extern "C" bool field_ro_compare_p8_above_v1_in_9_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = v0;
    out[10] = v1;
    return p8 > v1;
}

// File 0x020ca4, text +0x020b24.
extern "C" bool field_ro_compare_v1_equal_p8_in_9_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = v0;
    out[10] = v1;
    return v1 == p8;
}

// File 0x0210e0, text +0x020f60.
extern "C" bool field_ro_compare_p10_above_v0_in_11_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = v0;
    return p10 > v0;
}

// File 0x0211dc, text +0x02105c.
extern "C" bool field_ro_compare_p10_above_v1_in_11_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = v0;
    out[12] = v1;
    return p10 > v1;
}

// File 0x0234f4, text +0x023374.
extern "C" bool field_ro_compare_p1_above_p4_in_5_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    return p1 > p4;
}

// File 0x02ba4c, text +0x02b8cc.
extern "C" bool field_ro_compare_p4_above_p12_in_13_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = p12;
    return p4 > p12;
}

// File 0x02c2ec, text +0x02c16c.
extern "C" bool field_ro_compare_p9_above_p3_in_10_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    return p9 > p3;
}

// File 0x02c320, text +0x02c1a0.
extern "C" bool field_ro_compare_v4_above_p3_in_4_5(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = v0;
    out[5] = v1;
    out[6] = v2;
    out[7] = v3;
    out[8] = v4;
    return v4 > p3;
}

// File 0x02c5d8, text +0x02c458.
extern "C" bool field_ro_compare_p3_above_v4_in_4_5(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = v0;
    out[5] = v1;
    out[6] = v2;
    out[7] = v3;
    out[8] = v4;
    return p3 > v4;
}

// File 0x034b30, text +0x0349b0.
extern "C" bool field_ro_compare_v1_above_p1_in_2_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    out[3] = v1;
    return v1 > p1;
}

// File 0x035b88, text +0x035a08.
extern "C" bool field_ro_compare_v1_equal_p1_in_2_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    out[3] = v1;
    return v1 == p1;
}

// File 0x035c3c, text +0x035abc.
extern "C" bool field_ro_compare_v0_equal_p1_in_2_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    return v0 == p1;
}

// File 0x035e70, text +0x035cf0.
extern "C" bool field_ro_compare_p2_above_v0_in_3_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = v0;
    return p2 > v0;
}

// File 0x03873c, text +0x0385bc.
extern "C" bool field_ro_compare_v0_equal_p3_in_4_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = v0;
    return v0 == p3;
}

// File 0x03f1b4, text +0x03f034.
extern "C" bool field_ro_compare_p2_above_p0_in_3_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    return p2 > p0;
}

// File 0x0481ec, text +0x04806c.
extern "C" bool field_ro_compare_v3_above_p2_in_3_4(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = v0;
    out[4] = v1;
    out[5] = v2;
    out[6] = v3;
    return v3 > p2;
}

// File 0x04ee8c, text +0x04ed0c.
extern "C" bool field_ro_compare_p4_above_v0_in_5_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = v0;
    return p4 > v0;
}

// File 0x04f3f8, text +0x04f278.
extern "C" bool field_ro_compare_v1_above_p5_in_6_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = v0;
    out[7] = v1;
    return v1 > p5;
}

// File 0x04f524, text +0x04f3a4.
extern "C" bool field_ro_compare_v1_above_p6_in_7_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = v0;
    out[8] = v1;
    return v1 > p6;
}

// File 0x04fe4c, text +0x04fccc.
extern "C" bool field_ro_compare_v1_above_p8_in_9_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = v0;
    out[10] = v1;
    return v1 > p8;
}

// File 0x05bb38, text +0x05b9b8.
extern "C" bool field_ro_compare_v2_equal_p6_in_7_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = v0;
    out[8] = v1;
    out[9] = v2;
    return v2 == p6;
}

// File 0x064f48, text +0x064dc8.
extern "C" bool field_ro_compare_p1_above_v0_in_2_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    return p1 > v0;
}

// File 0x06b584, text +0x06b404.
extern "C" bool field_ro_compare_p2_equal_p0_in_3_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    return p2 == p0;
}

// File 0x06da3c, text +0x06d8bc.
extern "C" bool field_ro_compare_p1_above_p9_in_10_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    return p1 > p9;
}

// File 0x06e168, text +0x06dfe8.
extern "C" bool field_ro_compare_p5_above_p0_in_6_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    return p5 > p0;
}

// File 0x070168, text +0x06ffe8.
extern "C" bool field_ro_compare_p3_above_p2_in_4_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    return p3 > p2;
}

// File 0x070a74, text +0x0708f4.
extern "C" bool field_ro_compare_p3_above_v6_in_4_7(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = v0;
    out[5] = v1;
    out[6] = v2;
    out[7] = v3;
    out[8] = v4;
    out[9] = v5;
    out[10] = v6;
    return p3 > v6;
}

// File 0x070a98, text +0x070918.
extern "C" bool field_ro_compare_p1_above_v6_in_2_7(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3], v4 = sample[4], v5 = sample[5];
    const float v6 = sample[6];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    out[3] = v1;
    out[4] = v2;
    out[5] = v3;
    out[6] = v4;
    out[7] = v5;
    out[8] = v6;
    return p1 > v6;
}

// File 0x070f14, text +0x070d94.
extern "C" bool field_ro_compare_p5_above_v0_in_6_1(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float *sample = next();
    const float v0 = sample[0];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = v0;
    return p5 > v0;
}

// File 0x070f90, text +0x070e10.
extern "C" bool field_ro_compare_p4_above_p0_in_5_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    return p4 > p0;
}

// File 0x072e3c, text +0x072cbc.
extern "C" bool field_ro_compare_v1_above_p2_in_3_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = v0;
    out[4] = v1;
    return v1 > p2;
}

// File 0x0753e8, text +0x075268.
extern "C" bool field_ro_compare_p1_above_v2_in_2_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = v0;
    out[3] = v1;
    out[4] = v2;
    return p1 > v2;
}

// File 0x07f5f8, text +0x07f478.
extern "C" bool field_ro_compare_v3_above_p13_in_14_4(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = p12;
    out[13] = p13;
    out[14] = v0;
    out[15] = v1;
    out[16] = v2;
    out[17] = v3;
    return v3 > p13;
}

// File 0x07fad4, text +0x07f954.
extern "C" bool field_ro_compare_v1_above_p13_in_14_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12], p13 = prior[13];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = p12;
    out[13] = p13;
    out[14] = v0;
    out[15] = v1;
    return v1 > p13;
}

// File 0x082c28, text +0x082aa8.
extern "C" bool field_ro_compare_v3_above_p7_in_8_4(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = v0;
    out[9] = v1;
    out[10] = v2;
    out[11] = v3;
    return v3 > p7;
}

// File 0x082fec, text +0x082e6c.
extern "C" bool field_ro_compare_v3_above_p11_in_12_4(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = v0;
    out[13] = v1;
    out[14] = v2;
    out[15] = v3;
    return v3 > p11;
}

// File 0x082ff8, text +0x082e78.
extern "C" bool field_ro_compare_v3_above_p12_in_13_4(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    const float v3 = sample[3];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = p12;
    out[13] = v0;
    out[14] = v1;
    out[15] = v2;
    out[16] = v3;
    return v3 > p12;
}

// File 0x086acc, text +0x08694c.
extern "C" bool field_ro_compare_v2_above_p4_in_5_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = v0;
    out[6] = v1;
    out[7] = v2;
    return v2 > p4;
}

// File 0x086b2c, text +0x0869ac.
extern "C" bool field_ro_compare_v1_equal_p4_in_5_2(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = v0;
    out[6] = v1;
    return v1 == p4;
}

// File 0x086ee4, text +0x086d64.
extern "C" bool field_ro_compare_v2_above_p8_in_9_3(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float *sample = next();
    const float v0 = sample[0], v1 = sample[1], v2 = sample[2];
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = v0;
    out[10] = v1;
    out[11] = v2;
    return v2 > p8;
}

// File 0x087410, text +0x087290.
extern "C" bool field_ro_compare_p6_above_p12_in_13_0(
    const float *prior, const float *(*next)(), float *out)
{
    const float p0 = prior[0], p1 = prior[1], p2 = prior[2];
    const float p3 = prior[3], p4 = prior[4], p5 = prior[5];
    const float p6 = prior[6], p7 = prior[7], p8 = prior[8];
    const float p9 = prior[9], p10 = prior[10], p11 = prior[11];
    const float p12 = prior[12];
    next();
    out[0] = p0;
    out[1] = p1;
    out[2] = p2;
    out[3] = p3;
    out[4] = p4;
    out[5] = p5;
    out[6] = p6;
    out[7] = p7;
    out[8] = p8;
    out[9] = p9;
    out[10] = p10;
    out[11] = p11;
    out[12] = p12;
    return p6 > p12;
}
#endif
