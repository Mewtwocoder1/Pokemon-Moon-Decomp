#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0049a8, text +0x004828.
extern "C" uintptr_t field_ro_call_input_at_0049a8()
{
    return saved_5;
}

// File 0x006570, text +0x0063f0.
extern "C" void field_ro_preserved_value_at_006570()
{
    saved_5 = 0u;
}

// File 0x006900, text +0x006780.
extern "C" void field_ro_expression_input_at_006900()
{
    saved_5 = 0u;
}

// File 0x007b44, text +0x0079c4.
extern "C" void field_ro_preserved_value_at_007b44(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x007be0, text +0x007a60.
extern "C" void field_ro_store_input_at_007be0(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
}

// File 0x007e24, text +0x007ca4.
extern "C" void field_ro_preserved_value_at_007e24(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
}

// File 0x00a628, text +0x00a4a8.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_00a628(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_5};
    return words;
}

// File 0x00bb98, text +0x00ba18.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_00bb98(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_5};
    return words;
}

// File 0x00fb14, text +0x00f994.
extern "C" void field_ro_preserved_value_at_00fb14()
{
    saved_5 = 1u;
}

// File 0x014398, text +0x014218.
extern "C" void field_ro_store_input_at_014398()
{
    saved_5 = 1u;
}

// File 0x015a20, text +0x0158a0.
extern "C" __value_in_regs FourWords field_ro_call_input_at_015a20(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_5};
    return words;
}

// File 0x01c6e8, text +0x01c568.
extern "C" void field_ro_lookup_input_at_01c6e8()
{
    saved_5 = 0u;
}

// File 0x01dbc4, text +0x01da44.
extern "C" void field_ro_preserved_value_at_01dbc4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_2;
}

// File 0x01e2c8, text +0x01e148.
extern "C" __value_in_regs TwoWords field_ro_store_input_at_01e2c8(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_5};
    return words;
}

// File 0x020508, text +0x020388.
extern "C" void field_ro_lookup_input_at_020508(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x021974, text +0x0217f4.
extern "C" void field_ro_expression_input_at_021974(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x026fc0, text +0x026e40.
extern "C" uintptr_t field_ro_lookup_input_at_026fc0()
{
    return saved_5;
}

// File 0x02d1f0, text +0x02d070.
extern "C" void field_ro_preserved_value_at_02d1f0()
{
    saved_5 = 288u;
}

// File 0x02dd6c, text +0x02dbec.
extern "C" void field_ro_lookup_input_at_02dd6c(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
}

// File 0x03cab0, text +0x03c930.
extern "C" void field_ro_store_input_at_03cab0(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x03de70, text +0x03dcf0.
extern "C" void field_ro_preserved_value_at_03de70()
{
    saved_5 = 4u;
}

// File 0x03fdac, text +0x03fc2c.
extern "C" void field_ro_preserved_value_at_03fdac(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
}

// File 0x054660, text +0x0544e0.
extern "C" void field_ro_test_input_at_054660(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
}

// File 0x05a134, text +0x059fb4.
extern "C" void field_ro_preserved_value_at_05a134()
{
    saved_5 = 8u;
}

// File 0x0645a4, text +0x064424.
extern "C" void field_ro_store_input_at_0645a4()
{
    saved_5 = 0u;
}

// File 0x067568, text +0x0673e8.
extern "C" void field_ro_expression_input_at_067568()
{
    saved_5 = 12u;
}

// File 0x06d55c, text +0x06d3dc.
extern "C" void field_ro_test_input_at_06d55c()
{
    saved_5 = 0u;
}

// File 0x0720cc, text +0x071f4c.
extern "C" void field_ro_test_input_at_0720cc(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x0788a4, text +0x078724.
extern "C" void field_ro_preserved_value_at_0788a4()
{
    saved_5 = ~0u;
}

// File 0x07dda0, text +0x07dc20.
extern "C" void field_ro_preserved_value_at_07dda0()
{
    saved_5 = 3u;
}
#endif
