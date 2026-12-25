#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(4) uintptr_t saved_7;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0035d0, text +0x003450.
extern "C" void field_ro_preserved_value_at_0035d0()
{
    saved_7 = 0u;
}

// File 0x0053d8, text +0x005258.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_0053d8(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_7};
    return words;
}

// File 0x0053f4, text +0x005274.
extern "C" void field_ro_store_input_at_0053f4()
{
    saved_7 = 0u;
}

// File 0x0060f0, text +0x005f70.
extern "C" uintptr_t field_ro_call_input_at_0060f0()
{
    return saved_7;
}

// File 0x006d70, text +0x006bf0.
extern "C" void field_ro_preserved_value_at_006d70()
{
    saved_7 = 1u;
}

// File 0x007a70, text +0x0078f0.
extern "C" void field_ro_preserved_value_at_007a70(uintptr_t input_0)
{
    saved_7 = input_0;
}

// File 0x00b390, text +0x00b210.
extern "C" __value_in_regs FourWords field_ro_call_input_at_00b390(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_7};
    return words;
}

// File 0x00b624, text +0x00b4a4.
extern "C" void field_ro_preserved_value_at_00b624()
{
    saved_7 = 8u;
}

// File 0x016ba0, text +0x016a20.
extern "C" void field_ro_preserved_value_at_016ba0()
{
    saved_7 = ~0u;
}

// File 0x01cdcc, text +0x01cc4c.
extern "C" void field_ro_preserved_value_at_01cdcc(uintptr_t, uintptr_t input_1)
{
    saved_7 = input_1;
}

// File 0x01f510, text +0x01f390.
extern "C" void field_ro_expression_input_at_01f510()
{
    saved_7 = 0u;
}

// File 0x028968, text +0x0287e8.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_028968(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_7};
    return words;
}

// File 0x029650, text +0x0294d0.
extern "C" void field_ro_preserved_value_at_029650(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_7 = input_2;
}

// File 0x04127c, text +0x0410fc.
extern "C" void field_ro_lookup_input_at_04127c()
{
    saved_7 = 0u;
}

// File 0x04ebb0, text +0x04ea30.
extern "C" void field_ro_preserved_value_at_04ebb0()
{
    saved_7 = 4u;
}

// File 0x04ebb8, text +0x04ea38.
extern "C" void field_ro_preserved_value_at_04ebb8()
{
    saved_7 = 10u;
}

// File 0x0503fc, text +0x05027c.
extern "C" void field_ro_preserved_value_at_0503fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_7 = input_3;
}

// File 0x051498, text +0x051318.
extern "C" void field_ro_preserved_value_at_051498()
{
    saved_7 = 64u;
}

// File 0x051698, text +0x051518.
extern "C" void field_ro_preserved_value_at_051698()
{
    saved_7 = 17u;
}

// File 0x0546c8, text +0x054548.
extern "C" uintptr_t field_ro_test_input_at_0546c8()
{
    return saved_7;
}

// File 0x062dac, text +0x062c2c.
extern "C" void field_ro_expression_input_at_062dac()
{
    saved_7 = 16u;
}

// File 0x062dd0, text +0x062c50.
extern "C" void field_ro_expression_input_at_062dd0()
{
    saved_7 = 64u;
}

// File 0x0678a0, text +0x067720.
extern "C" void field_ro_store_input_at_0678a0()
{
    saved_7 = ~0u;
}

// File 0x077638, text +0x0774b8.
extern "C" void field_ro_preserved_value_at_077638()
{
    saved_7 = 2u;
}

// File 0x08be64, text +0x08bce4.
extern "C" void field_ro_store_input_at_08be64()
{
    saved_7 = 1u;
}
#endif
