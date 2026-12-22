#ifdef NON_MATCHING
// Carry the comparison status into the next test. The live values
// and the condition consumer come from the enclosing function.
// Only matching comparisons and flag transfers are placed.

// File 0x002be4, text +0x002a64.
extern "C" bool field_ro_test_both_above(float first, float a, float second, float b)
{
    return first > a && second > b;
}

// File 0x0051dc, text +0x00505c.
extern "C" bool field_ro_test_either_below(float first, float a, float second, float b)
{
    return first < a || second < b;
}

// File 0x01c018, text +0x01be98.
extern "C" bool field_ro_test_both_at_least(float first, float a, float second, float b)
{
    return first >= a && second >= b;
}

// File 0x0210ec, text +0x020f6c.
extern "C" bool field_ro_test_both_at_most(float first, float a, float second, float b)
{
    return first <= a && second <= b;
}

// File 0x0216dc, text +0x02155c.
extern "C" bool field_ro_test_enabled_component(unsigned enabled, float value, float bound)
{
    return enabled && value > bound;
}
#endif
