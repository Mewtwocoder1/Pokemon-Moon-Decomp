#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(6) uintptr_t saved_9;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x004278, text +0x0040f8.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_004278(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_9};
    return words;
}

// File 0x005cb0, text +0x005b30.
extern "C" void field_ro_store_input_at_005cb0()
{
    saved_9 = 0u;
}

// File 0x0060a0, text +0x005f20.
extern "C" void field_ro_preserved_value_at_0060a0()
{
    saved_9 = 0u;
}

// File 0x00aaf0, text +0x00a970.
extern "C" void field_ro_preserved_value_at_00aaf0(uintptr_t input_0)
{
    saved_9 = input_0;
}

// File 0x00ab88, text +0x00aa08.
extern "C" uintptr_t field_ro_call_input_at_00ab88()
{
    return saved_9;
}

// File 0x00f36c, text +0x00f1ec.
extern "C" void field_ro_preserved_value_at_00f36c()
{
    saved_9 = 1u;
}

// File 0x00facc, text +0x00f94c.
extern "C" void field_ro_expression_input_at_00facc(uintptr_t, uintptr_t input_1)
{
    saved_9 = input_1;
}

// File 0x010d94, text +0x010c14.
extern "C" __value_in_regs FourWords field_ro_call_input_at_010d94(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_9};
    return words;
}

// File 0x011628, text +0x0114a8.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_011628(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_9};
    return words;
}

// File 0x017280, text +0x017100.
extern "C" void field_ro_preserved_value_at_017280(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_9 = input_3;
}

// File 0x020274, text +0x0200f4.
extern "C" void field_ro_preserved_value_at_020274()
{
    saved_9 = 8u;
}

// File 0x021480, text +0x021300.
extern "C" __value_in_regs TwoWords field_ro_store_input_at_021480(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_9};
    return words;
}

// File 0x023abc, text +0x02393c.
extern "C" void field_ro_expression_input_at_023abc()
{
    saved_9 = 0u;
}

// File 0x02ed10, text +0x02eb90.
extern "C" void field_ro_store_input_at_02ed10()
{
    saved_9 = 1u;
}

// File 0x0552a4, text +0x055124.
extern "C" void field_ro_preserved_value_at_0552a4(uintptr_t, uintptr_t input_1)
{
    saved_9 = input_1;
}

// File 0x061024, text +0x060ea4.
extern "C" void field_ro_preserved_value_at_061024(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_9 = input_2;
}

// File 0x07a128, text +0x079fa8.
extern "C" void field_ro_preserved_value_at_07a128()
{
    saved_9 = 36u;
}

// File 0x086154, text +0x085fd4.
extern "C" void field_ro_expression_input_at_086154()
{
    saved_9 = 32u;
}
#endif
