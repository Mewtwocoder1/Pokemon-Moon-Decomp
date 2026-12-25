#ifdef NON_MATCHING
// Test a second component only when the first comparison
// passes. The caller supplies the flags for the initial test.
// Only the conditional comparisons are placed.

// File 0x070744, text +0x0705c4.
extern "C" bool field_ro_both_at_most_limit_at_070744(
    float, float, float v2, float v3, float v4)
{
    return v3 <= v2 && v4 <= v2;
}

// File 0x070930, text +0x0707b0.
extern "C" bool field_ro_both_at_least_limit_at_070930(
    float v0, float v1, float v2)
{
    return v0 >= v2 && v1 >= v2;
}
#endif
