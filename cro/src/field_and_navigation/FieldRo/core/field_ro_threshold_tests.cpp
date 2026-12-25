#ifdef NON_MATCHING
// The limits remain live across the sample read. Each placement takes
// just the floating-point comparison of the two live values and, where
// needed, its condition flag transfer. The surrounding function chooses
// the branch condition and supplies the values.

// File 0x002bd8, text +0x002a58.
extern "C" unsigned field_ro_current_thresholds_12(
    const float *limits, float (*sample)())
{
    const float limit_0 = limits[0];
    const float limit_1 = limits[1];
    const float limit_2 = limits[2];
    const float limit_3 = limits[3];
    const float limit_4 = limits[4];
    const float limit_5 = limits[5];
    const float limit_6 = limits[6];
    const float limit_7 = limits[7];
    const float limit_8 = limits[8];
    const float limit_9 = limits[9];
    const float limit_10 = limits[10];
    const float limit_11 = limits[11];
    const float value = sample();
    if (value <= limit_0)
        return 0;
    if (value <= limit_1)
        return 1;
    if (value <= limit_2)
        return 2;
    if (value <= limit_3)
        return 3;
    if (value <= limit_4)
        return 4;
    if (value <= limit_5)
        return 5;
    if (value <= limit_6)
        return 6;
    if (value <= limit_7)
        return 7;
    if (value <= limit_8)
        return 8;
    if (value <= limit_9)
        return 9;
    if (value <= limit_10)
        return 10;
    if (value <= limit_11)
        return 11;
    return 12;
}


// File 0x007198, text +0x007018.
extern "C" unsigned field_ro_saved_thresholds_12(
    const float *limits, void (*update)())
{
    const float value = limits[0];
    const float limit_0 = limits[1];
    const float limit_1 = limits[2];
    const float limit_2 = limits[3];
    const float limit_3 = limits[4];
    const float limit_4 = limits[5];
    const float limit_5 = limits[6];
    const float limit_6 = limits[7];
    const float limit_7 = limits[8];
    const float limit_8 = limits[9];
    const float limit_9 = limits[10];
    const float limit_10 = limits[11];
    const float limit_11 = limits[12];
    update();
    if (value <= limit_0)
        return 0;
    if (value <= limit_1)
        return 1;
    if (value <= limit_2)
        return 2;
    if (value <= limit_3)
        return 3;
    if (value <= limit_4)
        return 4;
    if (value <= limit_5)
        return 5;
    if (value <= limit_6)
        return 6;
    if (value <= limit_7)
        return 7;
    if (value <= limit_8)
        return 8;
    if (value <= limit_9)
        return 9;
    if (value <= limit_10)
        return 10;
    if (value <= limit_11)
        return 11;
    return 12;
}


// File 0x02ba94, text +0x02b914.
extern "C" unsigned field_ro_current_thresholds_15(
    const float *limits, float (*sample)())
{
    const float limit_0 = limits[0];
    const float limit_1 = limits[1];
    const float limit_2 = limits[2];
    const float limit_3 = limits[3];
    const float limit_4 = limits[4];
    const float limit_5 = limits[5];
    const float limit_6 = limits[6];
    const float limit_7 = limits[7];
    const float limit_8 = limits[8];
    const float limit_9 = limits[9];
    const float limit_10 = limits[10];
    const float limit_11 = limits[11];
    const float limit_12 = limits[12];
    const float limit_13 = limits[13];
    const float limit_14 = limits[14];
    const float value = sample();
    if (value <= limit_0)
        return 0;
    if (value <= limit_1)
        return 1;
    if (value <= limit_2)
        return 2;
    if (value <= limit_3)
        return 3;
    if (value <= limit_4)
        return 4;
    if (value <= limit_5)
        return 5;
    if (value <= limit_6)
        return 6;
    if (value <= limit_7)
        return 7;
    if (value <= limit_8)
        return 8;
    if (value <= limit_9)
        return 9;
    if (value <= limit_10)
        return 10;
    if (value <= limit_11)
        return 11;
    if (value <= limit_12)
        return 12;
    if (value <= limit_13)
        return 13;
    if (value <= limit_14)
        return 14;
    return 15;
}
#endif
