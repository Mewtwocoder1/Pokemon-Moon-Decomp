#ifdef NON_MATCHING
// Transfer a contiguous group of components across a call. The group
// of destination pointers describes the live registers at the store.
// Only the indicated component transfer is placed. Offsets identify
// the first use of each section in the layout.
namespace {
struct Destinations { float *first, *second, *third, *fourth; };
}
extern "C" __value_in_regs Destinations field_ro_group_destinations();
extern "C" void field_ro_group_update();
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
typedef void (*Use16)(float, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x002700, text +0x002580.
extern "C" void field_ro_retained_groups_at_002700(unsigned, const float *input, const float *prior, Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, value_0, value_1, value_2);
}

// File 0x002704, text +0x002584.
extern "C" void field_ro_retained_groups_at_002704(unsigned, unsigned, const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, value_0, value_1, value_2);
}

// File 0x002980, text +0x002800.
extern "C" void field_ro_retained_groups_at_002980(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_2;
    out.third[1] = value_3;
    out.third[2] = value_4;
    resume(value_0, value_1);
}

// File 0x002984, text +0x002804.
extern "C" void field_ro_retained_groups_at_002984(const float *input, Use5 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_5;
    out.second[1] = value_6;
    out.second[2] = value_7;
    resume(value_0, value_1, value_2, value_3, value_4);
}

// File 0x002ae0, text +0x002960.
extern "C" void field_ro_retained_groups_at_002ae0(unsigned, const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(value_0, value_1, value_2);
}

// File 0x002ae4, text +0x002964.
extern "C" void field_ro_retained_groups_at_002ae4(unsigned, unsigned, const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1);
}

// File 0x0049e0, text +0x004860.
extern "C" void field_ro_retained_groups_at_0049e0(const float *input)
{
    const float value_0 = input[0], value_1 = input[1];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_0;
    out.second[1] = value_1;
}

// File 0x004ad0, text +0x004950.
extern "C" void field_ro_retained_groups_at_004ad0(const float *input)
{
    const float value_0 = input[0], value_1 = input[1];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_0;
    out.third[1] = value_1;
}

// File 0x006730, text +0x0065b0.
extern "C" void field_ro_retained_groups_at_006730(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[64] = value_0;
}

// File 0x00750c, text +0x00738c.
extern "C" void field_ro_retained_groups_at_00750c(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007510, text +0x007390.
extern "C" void field_ro_retained_groups_at_007510(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[1] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007514, text +0x007394.
extern "C" void field_ro_retained_groups_at_007514(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[2] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007518, text +0x007398.
extern "C" void field_ro_retained_groups_at_007518(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[3] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x00752c, text +0x0073ac.
extern "C" void field_ro_retained_groups_at_00752c(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[8] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007530, text +0x0073b0.
extern "C" void field_ro_retained_groups_at_007530(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[9] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007534, text +0x0073b4.
extern "C" void field_ro_retained_groups_at_007534(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[10] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007538, text +0x0073b8.
extern "C" void field_ro_retained_groups_at_007538(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[11] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x007658, text +0x0074d8.
extern "C" void field_ro_retained_groups_at_007658(const float *input, Use5 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    Destinations out = field_ro_group_destinations();
    out.second[8] = value_5;
    resume(value_0, value_1, value_2, value_3, value_4);
}

// File 0x00765c, text +0x0074dc.
extern "C" void field_ro_retained_groups_at_00765c(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = field_ro_group_destinations();
    out.second[9] = value_3;
    resume(value_0, value_1, value_2);
}

// File 0x007660, text +0x0074e0.
extern "C" void field_ro_retained_groups_at_007660(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.second[10] = value_2;
    resume(value_0, value_1);
}

// File 0x007664, text +0x0074e4.
extern "C" void field_ro_retained_groups_at_007664(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.second[11] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x00796c, text +0x0077ec.
extern "C" void field_ro_retained_groups_at_00796c(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.second[11] = value_2;
    resume(value_0, value_1);
}

// File 0x007970, text +0x0077f0.
extern "C" void field_ro_retained_groups_at_007970(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.second[12] = value_2;
    resume(value_0, value_1);
}

// File 0x007974, text +0x0077f4.
extern "C" void field_ro_retained_groups_at_007974(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.second[13] = value_2;
    resume(value_0, value_1);
}

// File 0x008030, text +0x007eb0.
extern "C" void field_ro_retained_groups_at_008030(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[8] = value_0;
}

// File 0x008034, text +0x007eb4.
extern "C" void field_ro_retained_groups_at_008034(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[9] = value_0;
}

// File 0x008040, text +0x007ec0.
extern "C" void field_ro_retained_groups_at_008040(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[10] = value_0;
}

// File 0x008044, text +0x007ec4.
extern "C" void field_ro_retained_groups_at_008044(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[11] = value_0;
}

// File 0x009cf8, text +0x009b78.
extern "C" void field_ro_retained_groups_at_009cf8(const float *input, const float *prior, Use9 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, value_0, value_1, value_2);
}

// File 0x00a838, text +0x00a6b8.
extern "C" void field_ro_retained_groups_at_00a838(unsigned, unsigned, unsigned, const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(value_0, value_1, value_2);
}

// File 0x00aff0, text +0x00ae70.
extern "C" void field_ro_retained_groups_at_00aff0(unsigned, const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(saved_0, saved_1, value_0, value_1, value_2, value_3);
}

// File 0x00b03c, text +0x00aebc.
extern "C" void field_ro_retained_groups_at_00b03c(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_2;
    out.second[1] = value_3;
    out.second[2] = value_4;
    out.second[3] = value_5;
    resume(value_0, value_1);
}

// File 0x00b6e8, text +0x00b568.
extern "C" void field_ro_retained_groups_at_00b6e8(unsigned, const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(value_0, value_1);
}

// File 0x00bce4, text +0x00bb64.
extern "C" void field_ro_retained_groups_at_00bce4(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(value_0, value_1, value_2);
}

// File 0x00d4f0, text +0x00d370.
extern "C" void field_ro_retained_groups_at_00d4f0(const float *input)
{
    const float value_0 = input[0], value_1 = input[1];
    Destinations out = field_ro_group_destinations();
    out.fourth[0] = value_0;
    out.fourth[1] = value_1;
}

// File 0x00f968, text +0x00f7e8.
extern "C" void field_ro_retained_groups_at_00f968(unsigned, const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(saved_0, value_0, value_1, value_2, value_3);
}

// File 0x011674, text +0x0114f4.
extern "C" void field_ro_retained_groups_at_011674(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_2;
    out.second[1] = value_3;
    out.second[2] = value_4;
    resume(value_0, value_1);
}

// File 0x011700, text +0x011580.
extern "C" void field_ro_retained_groups_at_011700(unsigned, const float *input, Use4 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(value_0, value_1, value_2, value_3);
}

// File 0x014514, text +0x014394.
extern "C" void field_ro_retained_groups_at_014514(const float *input, Use1 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_1;
    out.second[1] = value_2;
    out.second[2] = value_3;
    resume(value_0);
}

// File 0x019fa4, text +0x019e24.
extern "C" void field_ro_retained_groups_at_019fa4(const float *input, Use14 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13], value_14 = input[14];
    const float value_15 = input[15];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_14;
    out.third[1] = value_15;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12, value_13);
}

// File 0x019fb4, text +0x019e34.
extern "C" void field_ro_retained_groups_at_019fb4(const float *input, Use10 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_10;
    out.second[1] = value_11;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9);
}

// File 0x01bce4, text +0x01bb64.
extern "C" void field_ro_retained_groups_at_01bce4(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(value_0, value_1);
}

// File 0x01bcf4, text +0x01bb74.
extern "C" void field_ro_retained_groups_at_01bcf4(unsigned, const float *input, const float *prior, Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, value_0, value_1);
}

// File 0x01f1a8, text +0x01f028.
extern "C" void field_ro_retained_groups_at_01f1a8(const float *input, const float *prior, Use4 resume)
{
    const float saved_0 = prior[0];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, value_0, value_1, value_2);
}

// File 0x020a88, text +0x020908.
extern "C" void field_ro_retained_groups_at_020a88(const float *input, const float *prior, Use3 resume)
{
    const float saved_0 = prior[0];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, value_0, value_1);
}

// File 0x02103c, text +0x020ebc.
extern "C" void field_ro_retained_groups_at_02103c(const float *input, Use6 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    field_ro_group_update();
    resume(value_0, value_1, value_2, value_3, value_4, value_5);
}

// File 0x0216ec, text +0x02156c.
extern "C" void field_ro_retained_groups_at_0216ec(const float *input, const float *prior, Use4 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, value_0, value_1);
}

// File 0x02a428, text +0x02a2a8.
extern "C" void field_ro_retained_groups_at_02a428(const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, value_0, value_1, value_2);
}

// File 0x02ba2c, text +0x02b8ac.
extern "C" void field_ro_retained_groups_at_02ba2c(const float *input, Use4 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(value_0, value_1, value_2, value_3);
}

// File 0x02baec, text +0x02b96c.
extern "C" void field_ro_retained_groups_at_02baec(const float *input, const float *prior, Use11 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, value_0, value_1, value_2);
}

// File 0x02fdc4, text +0x02fc44.
extern "C" void field_ro_retained_groups_at_02fdc4(unsigned, const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1, value_2);
}

// File 0x032078, text +0x031ef8.
extern "C" void field_ro_retained_groups_at_032078(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_2;
    out.second[1] = value_3;
    resume(value_0, value_1);
}

// File 0x034848, text +0x0346c8.
extern "C" void field_ro_retained_groups_at_034848(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_7;
    out.second[1] = value_8;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x034854, text +0x0346d4.
extern "C" void field_ro_retained_groups_at_034854(const float *input, Use9 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_9;
    out.second[1] = value_10;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8);
}

// File 0x034cf8, text +0x034b78.
extern "C" void field_ro_retained_groups_at_034cf8(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[31] = value_0;
}

// File 0x0357fc, text +0x03567c.
extern "C" void field_ro_retained_groups_at_0357fc(unsigned, unsigned, const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(value_0, value_1);
}

// File 0x03704c, text +0x036ecc.
extern "C" void field_ro_retained_groups_at_03704c(const float *input, Use8 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_8;
    out.second[1] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7);
}

// File 0x0382d0, text +0x038150.
extern "C" void field_ro_retained_groups_at_0382d0(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_3;
    out.second[1] = value_4;
    resume(value_0, value_1, value_2);
}

// File 0x0387a8, text +0x038628.
extern "C" void field_ro_retained_groups_at_0387a8(unsigned, const float *input, const float *prior, Use3 resume)
{
    const float saved_0 = prior[0];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, value_0, value_1);
}

// File 0x03cc94, text +0x03cb14.
extern "C" void field_ro_retained_groups_at_03cc94(unsigned, const float *input, const float *prior, Use11 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, value_0, value_1, value_2);
}

// File 0x03e7fc, text +0x03e67c.
extern "C" void field_ro_retained_groups_at_03e7fc(unsigned, const float *input, const float *prior, Use11 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, value_0, value_1);
}

// File 0x04cd5c, text +0x04cbdc.
extern "C" void field_ro_retained_groups_at_04cd5c(const float *input, Use14 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13], value_14 = input[14];
    Destinations out = field_ro_group_destinations();
    out.first[4] = value_14;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12, value_13);
}

// File 0x04cd68, text +0x04cbe8.
extern "C" void field_ro_retained_groups_at_04cd68(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_7;
    out.third[1] = value_8;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x04d0f0, text +0x04cf70.
extern "C" void field_ro_retained_groups_at_04d0f0(const float *input, Use5 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6];
    Destinations out = field_ro_group_destinations();
    out.fourth[0] = value_5;
    out.fourth[1] = value_6;
    resume(value_0, value_1, value_2, value_3, value_4);
}

// File 0x04d0f8, text +0x04cf78.
extern "C" void field_ro_retained_groups_at_04d0f8(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.second[6] = value_7;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x04f984, text +0x04f804.
extern "C" void field_ro_retained_groups_at_04f984(const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1, value_2);
}

// File 0x04fdc8, text +0x04fc48.
extern "C" void field_ro_retained_groups_at_04fdc8(const float *input, Use5 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_5;
    out.third[1] = value_6;
    resume(value_0, value_1, value_2, value_3, value_4);
}

// File 0x05044c, text +0x0502cc.
extern "C" void field_ro_retained_groups_at_05044c(const float *input, Use1 resume)
{
    const float value_0 = input[0], value_1 = input[1];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_1;
    resume(value_0);
}

// File 0x0510c0, text +0x050f40.
extern "C" void field_ro_retained_groups_at_0510c0(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_3;
    out.third[1] = value_4;
    out.third[2] = value_5;
    resume(value_0, value_1, value_2);
}

// File 0x052a60, text +0x0528e0.
extern "C" void field_ro_retained_groups_at_052a60(const float *input)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_0;
    out.third[1] = value_1;
    out.third[2] = value_2;
}

// File 0x05702c, text +0x056eac.
extern "C" void field_ro_retained_groups_at_05702c(const float *input, Use1 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_1;
    out.third[1] = value_2;
    resume(value_0);
}

// File 0x0585d0, text +0x058450.
extern "C" void field_ro_retained_groups_at_0585d0(const float *input, const float *prior, Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, value_0, value_1);
}

// File 0x05988c, text +0x05970c.
extern "C" void field_ro_retained_groups_at_05988c(const float *input, Use10 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_10;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9);
}

// File 0x059894, text +0x059714.
extern "C" void field_ro_retained_groups_at_059894(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.third[2] = value_7;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x059898, text +0x059718.
extern "C" void field_ro_retained_groups_at_059898(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.third[3] = value_2;
    resume(value_0, value_1);
}

// File 0x0598ac, text +0x05972c.
extern "C" void field_ro_retained_groups_at_0598ac(const float *input, Use12 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12];
    Destinations out = field_ro_group_destinations();
    out.third[8] = value_12;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11);
}

// File 0x0598b0, text +0x059730.
extern "C" void field_ro_retained_groups_at_0598b0(const float *input, Use14 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13], value_14 = input[14];
    Destinations out = field_ro_group_destinations();
    out.third[9] = value_14;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12, value_13);
}

// File 0x0598b4, text +0x059734.
extern "C" void field_ro_retained_groups_at_0598b4(const float *input, Use13 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13];
    Destinations out = field_ro_group_destinations();
    out.third[10] = value_13;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12);
}

// File 0x0598b8, text +0x059738.
extern "C" void field_ro_retained_groups_at_0598b8(const float *input, Use2 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = field_ro_group_destinations();
    out.third[11] = value_2;
    resume(value_0, value_1);
}

// File 0x05b4a0, text +0x05b320.
extern "C" void field_ro_retained_groups_at_05b4a0(const float *input, Use6 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.fourth[0] = value_6;
    out.fourth[1] = value_7;
    resume(value_0, value_1, value_2, value_3, value_4, value_5);
}

// File 0x05b7e8, text +0x05b668.
extern "C" void field_ro_retained_groups_at_05b7e8(const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1);
}

// File 0x05b7fc, text +0x05b67c.
extern "C" void field_ro_retained_groups_at_05b7fc(unsigned, unsigned, const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(value_0, value_1, value_2);
}

// File 0x05c168, text +0x05bfe8.
extern "C" void field_ro_retained_groups_at_05c168(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[4] = value_0;
}

// File 0x05cd10, text +0x05cb90.
extern "C" void field_ro_retained_groups_at_05cd10(unsigned, unsigned, const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1, value_2);
}

// File 0x061dcc, text +0x061c4c.
extern "C" void field_ro_retained_groups_at_061dcc(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6];
    field_ro_group_update();
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x061e28, text +0x061ca8.
extern "C" void field_ro_retained_groups_at_061e28(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_3;
    out.second[1] = value_4;
    out.second[2] = value_5;
    out.second[3] = value_6;
    resume(value_0, value_1, value_2);
}

// File 0x06641c, text +0x06629c.
extern "C" void field_ro_retained_groups_at_06641c(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_0;
}

// File 0x066420, text +0x0662a0.
extern "C" void field_ro_retained_groups_at_066420(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[1] = value_0;
}

// File 0x066424, text +0x0662a4.
extern "C" void field_ro_retained_groups_at_066424(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[2] = value_0;
}

// File 0x066ff4, text +0x066e74.
extern "C" void field_ro_retained_groups_at_066ff4(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = field_ro_group_destinations();
    out.fourth[1] = value_3;
    resume(value_0, value_1, value_2);
}

// File 0x067f4c, text +0x067dcc.
extern "C" void field_ro_retained_groups_at_067f4c(const float *input, Use10 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_10;
    out.third[1] = value_11;
    out.third[2] = value_12;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9);
}

// File 0x067f60, text +0x067de0.
extern "C" void field_ro_retained_groups_at_067f60(const float *input, Use4 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.second[0] = value_4;
    out.second[1] = value_5;
    out.second[2] = value_6;
    out.second[3] = value_7;
    resume(value_0, value_1, value_2, value_3);
}

// File 0x067fd8, text +0x067e58.
extern "C" void field_ro_retained_groups_at_067fd8(unsigned, const float *input, Use16 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13], value_14 = input[14];
    const float value_15 = input[15];
    field_ro_group_update();
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12, value_13, value_14, value_15);
}

// File 0x06800c, text +0x067e8c.
extern "C" void field_ro_retained_groups_at_06800c(const float *input, Use10 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10];
    Destinations out = field_ro_group_destinations();
    out.first[10] = value_10;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9);
}

// File 0x068010, text +0x067e90.
extern "C" void field_ro_retained_groups_at_068010(const float *input, Use14 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    const float value_12 = input[12], value_13 = input[13], value_14 = input[14];
    Destinations out = field_ro_group_destinations();
    out.first[11] = value_14;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10, value_11, value_12, value_13);
}

// File 0x068018, text +0x067e98.
extern "C" void field_ro_retained_groups_at_068018(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = field_ro_group_destinations();
    out.first[0] = value_3;
    resume(value_0, value_1, value_2);
}

// File 0x06801c, text +0x067e9c.
extern "C" void field_ro_retained_groups_at_06801c(const float *input, Use7 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7];
    Destinations out = field_ro_group_destinations();
    out.first[1] = value_7;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6);
}

// File 0x068020, text +0x067ea0.
extern "C" void field_ro_retained_groups_at_068020(const float *input, Use11 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9], value_10 = input[10], value_11 = input[11];
    Destinations out = field_ro_group_destinations();
    out.first[2] = value_11;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7, value_8, value_9, value_10);
}

// File 0x06af0c, text +0x06ad8c.
extern "C" void field_ro_retained_groups_at_06af0c(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[12] = value_0;
}

// File 0x06af10, text +0x06ad90.
extern "C" void field_ro_retained_groups_at_06af10(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.second[13] = value_0;
}

// File 0x06e144, text +0x06dfc4.
extern "C" void field_ro_retained_groups_at_06e144(const float *input, const float *prior, Use16 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6], saved_7 = prior[7], saved_8 = prior[8];
    const float saved_9 = prior[9], saved_10 = prior[10], saved_11 = prior[11];
    const float saved_12 = prior[12];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, saved_7, saved_8, saved_9, saved_10, saved_11, saved_12, value_0, value_1, value_2);
}

// File 0x06e244, text +0x06e0c4.
extern "C" void field_ro_retained_groups_at_06e244(const float *input, Use8 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    const float value_6 = input[6], value_7 = input[7], value_8 = input[8];
    const float value_9 = input[9];
    Destinations out = field_ro_group_destinations();
    out.third[0] = value_8;
    out.third[1] = value_9;
    resume(value_0, value_1, value_2, value_3, value_4, value_5, value_6, value_7);
}

// File 0x0729e0, text +0x072860.
extern "C" void field_ro_retained_groups_at_0729e0(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4];
    Destinations out = field_ro_group_destinations();
    out.fourth[0] = value_3;
    out.fourth[1] = value_4;
    resume(value_0, value_1, value_2);
}

// File 0x074b98, text +0x074a18.
extern "C" void field_ro_retained_groups_at_074b98(unsigned, const float *input, const float *prior, Use7 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, value_0, value_1);
}

// File 0x07fcc4, text +0x07fb44.
extern "C" void field_ro_retained_groups_at_07fcc4(const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(saved_0, saved_1, value_0, value_1, value_2, value_3);
}

// File 0x07fd88, text +0x07fc08.
extern "C" void field_ro_retained_groups_at_07fd88(const float *input, const float *prior, Use11 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float saved_6 = prior[6];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, saved_6, value_0, value_1, value_2, value_3);
}

// File 0x0829e8, text +0x082868.
extern "C" void field_ro_retained_groups_at_0829e8(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[3] = value_0;
}

// File 0x0829fc, text +0x08287c.
extern "C" void field_ro_retained_groups_at_0829fc(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[8] = value_0;
}

// File 0x082a00, text +0x082880.
extern "C" void field_ro_retained_groups_at_082a00(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[9] = value_0;
}

// File 0x082a04, text +0x082884.
extern "C" void field_ro_retained_groups_at_082a04(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[10] = value_0;
}

// File 0x082a08, text +0x082888.
extern "C" void field_ro_retained_groups_at_082a08(const float *input)
{
    const float value_0 = input[0];
    Destinations out = field_ro_group_destinations();
    out.third[11] = value_0;
}

// File 0x086d20, text +0x086ba0.
extern "C" void field_ro_retained_groups_at_086d20(unsigned, unsigned, unsigned, const float *input, const float *prior, Use5 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1];
    field_ro_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1);
}
#endif
