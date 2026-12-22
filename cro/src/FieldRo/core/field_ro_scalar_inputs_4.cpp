#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(1) uintptr_t saved_4;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x003308, text +0x003188.
extern "C" void field_ro_preserved_value_at_003308(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_3;
}

// File 0x005914, text +0x005794.
extern "C" void field_ro_preserved_value_at_005914(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x005f08, text +0x005d88.
extern "C" __value_in_regs ThreeWords field_ro_expression_input_at_005f08(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_4};
    return words;
}

// File 0x006e68, text +0x006ce8.
extern "C" void field_ro_preserved_value_at_006e68()
{
    saved_4 = 1u;
}

// File 0x007b8c, text +0x007a0c.
extern "C" uintptr_t field_ro_call_input_at_007b8c()
{
    return saved_4;
}

// File 0x007f04, text +0x007d84.
extern "C" void field_ro_preserved_value_at_007f04()
{
    saved_4 = 0u;
}

// File 0x00adac, text +0x00ac2c.
extern "C" void field_ro_preserved_value_at_00adac(uintptr_t, uintptr_t input_1)
{
    saved_4 = input_1;
}

// File 0x00d038, text +0x00ceb8.
extern "C" uintptr_t field_ro_exit_result_at_00d038()
{
    return saved_4;
}

// File 0x00d824, text +0x00d6a4.
extern "C" __value_in_regs FourWords field_ro_call_input_at_00d824(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_4};
    return words;
}

// File 0x00e280, text +0x00e100.
extern "C" void field_ro_test_input_at_00e280(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x00e9a4, text +0x00e824.
extern "C" void field_ro_expression_input_at_00e9a4()
{
    saved_4 = 0u;
}

// File 0x00eeb4, text +0x00ed34.
extern "C" void field_ro_expression_input_at_00eeb4(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x00eecc, text +0x00ed4c.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_00eecc(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x00f894, text +0x00f714.
extern "C" void field_ro_test_input_at_00f894()
{
    saved_4 = 0u;
}

// File 0x018850, text +0x0186d0.
extern "C" void field_ro_expression_input_at_018850()
{
    saved_4 = 2u;
}

// File 0x01bbdc, text +0x01ba5c.
extern "C" void field_ro_lookup_input_at_01bbdc()
{
    saved_4 = 0u;
}

// File 0x01cd78, text +0x01cbf8.
extern "C" void field_ro_expression_input_at_01cd78()
{
    saved_4 = ~0u;
}

// File 0x01de6c, text +0x01dcec.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_01de6c(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_4};
    return words;
}

// File 0x01e80c, text +0x01e68c.
extern "C" void field_ro_preserved_value_at_01e80c()
{
    saved_4 = 8u;
}

// File 0x01ece8, text +0x01eb68.
extern "C" void field_ro_lookup_input_at_01ece8(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x01f464, text +0x01f2e4.
extern "C" void field_ro_preserved_value_at_01f464()
{
    saved_4 = 255u;
}

// File 0x01f8b4, text +0x01f734.
extern "C" void field_ro_preserved_value_at_01f8b4()
{
    saved_4 = 6u;
}

// File 0x0202c8, text +0x020148.
extern "C" __value_in_regs TwoWords field_ro_lookup_input_at_0202c8(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_4};
    return words;
}

// File 0x035d2c, text +0x035bac.
extern "C" void field_ro_store_input_at_035d2c(uintptr_t input_0)
{
    saved_4 = input_0;
}

// File 0x04612c, text +0x045fac.
extern "C" void field_ro_store_input_at_04612c()
{
    saved_4 = 0u;
}

// File 0x04e034, text +0x04deb4.
extern "C" void field_ro_preserved_value_at_04e034()
{
    saved_4 = 4u;
}

// File 0x04e128, text +0x04dfa8.
extern "C" void field_ro_preserved_value_at_04e128()
{
    saved_4 = 9u;
}

// File 0x04e1a4, text +0x04e024.
extern "C" void field_ro_preserved_value_at_04e1a4()
{
    saved_4 = 20u;
}

// File 0x04e1e8, text +0x04e068.
extern "C" void field_ro_preserved_value_at_04e1e8()
{
    saved_4 = 17u;
}

// File 0x0652d0, text +0x065150.
extern "C" void field_ro_preserved_value_at_0652d0()
{
    saved_4 = 2u;
}

// File 0x067520, text +0x0673a0.
extern "C" void field_ro_expression_input_at_067520()
{
    saved_4 = 24u;
}

// File 0x069880, text +0x069700.
extern "C" uintptr_t field_ro_lookup_input_at_069880()
{
    return saved_4;
}

// File 0x074210, text +0x074090.
extern "C" uintptr_t field_ro_expression_input_at_074210()
{
    return saved_4;
}

// File 0x07ea70, text +0x07e8f0.
extern "C" void field_ro_preserved_value_at_07ea70()
{
    saved_4 = 384u;
}

// File 0x085454, text +0x0852d4.
extern "C" void field_ro_preserved_value_at_085454(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_4 = input_2;
}

// File 0x086bcc, text +0x086a4c.
extern "C" void field_ro_store_input_at_086bcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_4 = input_3;
}
#endif
