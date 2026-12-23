#ifdef NON_MATCHING
// Transfer a contiguous group of components across a call. The group
// of destination pointers describes the live registers at the store.
// Only the indicated component transfer is placed. Offsets identify
// the first use of each section in the layout.
namespace {
struct Destinations { float *first, *second, *third, *fourth; };
}
extern "C" __value_in_regs Destinations zukan_group_destinations();
extern "C" void zukan_group_update();
typedef void (*Use1)(float);
typedef void (*Use3)(float, float, float);
typedef void (*Use4)(float, float, float, float);
typedef void (*Use6)(float, float, float, float, float, float);
typedef void (*Use8)(float, float, float, float, float, float, float, float);
typedef void (*Use12)(float, float, float, float, float, float, float, float, float, float, float, float);

// File 0x00557c, text +0x0053fc.
extern "C" void zukan_retained_groups_at_00557c(const float *input)
{
    const float value_0 = input[0];
    Destinations out = zukan_group_destinations();
    out.second[9] = value_0;
}

// File 0x00df44, text +0x00ddc4.
extern "C" void zukan_retained_groups_at_00df44(const float *input, const float *prior, Use8 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    zukan_group_update();
    resume(saved_0, saved_1, value_0, value_1, value_2, value_3, value_4, value_5);
}

// File 0x0105f8, text +0x010478.
extern "C" void zukan_retained_groups_at_0105f8(unsigned, unsigned, unsigned, const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    zukan_group_update();
    resume(value_0, value_1, value_2);
}

// File 0x010600, text +0x010480.
extern "C" void zukan_retained_groups_at_010600(unsigned, unsigned, unsigned, const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    zukan_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1, value_2);
}

// File 0x010608, text +0x010488.
extern "C" void zukan_retained_groups_at_010608(unsigned, unsigned, unsigned, const float *input, const float *prior, Use12 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float saved_3 = prior[3], saved_4 = prior[4], saved_5 = prior[5];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4], value_5 = input[5];
    zukan_group_update();
    resume(saved_0, saved_1, saved_2, saved_3, saved_4, saved_5, value_0, value_1, value_2, value_3, value_4, value_5);
}

// File 0x010718, text +0x010598.
extern "C" void zukan_retained_groups_at_010718(const float *input, Use3 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3];
    Destinations out = zukan_group_destinations();
    out.second[0] = value_3;
    resume(value_0, value_1, value_2);
}

// File 0x010720, text +0x0105a0.
extern "C" void zukan_retained_groups_at_010720(const float *input, Use4 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    const float value_3 = input[3], value_4 = input[4];
    Destinations out = zukan_group_destinations();
    out.third[0] = value_4;
    resume(value_0, value_1, value_2, value_3);
}

// File 0x019424, text +0x0192a4.
extern "C" void zukan_retained_groups_at_019424(unsigned, unsigned, const float *input, const float *prior, Use6 resume)
{
    const float saved_0 = prior[0], saved_1 = prior[1], saved_2 = prior[2];
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    zukan_group_update();
    resume(saved_0, saved_1, saved_2, value_0, value_1, value_2);
}

// File 0x01cf44, text +0x01cdc4.
extern "C" void zukan_retained_groups_at_01cf44(const float *input, Use1 resume)
{
    const float value_0 = input[0], value_1 = input[1], value_2 = input[2];
    Destinations out = zukan_group_destinations();
    out.first[0] = value_1;
    out.first[1] = value_2;
    resume(value_0);
}
#endif
