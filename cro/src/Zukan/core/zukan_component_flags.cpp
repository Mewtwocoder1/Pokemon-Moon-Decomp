#ifdef NON_MATCHING
// Carry the comparison status into the next test. The live values
// and the condition consumer come from the enclosing function.
// Only matching comparisons and flag transfers are placed.

// File 0x0058b4, text +0x005734.
extern "C" bool zukan_test_both_above(float first, float a, float second, float b)
{
    return first > a && second > b;
}
#endif
