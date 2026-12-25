#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(5) uintptr_t saved_8;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x007040, text +0x006ec0.
extern "C" void field_ro_preserved_value_at_007040(uintptr_t input_0)
{
    saved_8 = input_0;
}

// File 0x00b3b8, text +0x00b238.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_00b3b8(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_8};
    return words;
}

// File 0x00b754, text +0x00b5d4.
extern "C" void field_ro_preserved_value_at_00b754()
{
    saved_8 = 9u;
}

// File 0x00d64c, text +0x00d4cc.
extern "C" void field_ro_preserved_value_at_00d64c()
{
    saved_8 = 0u;
}

// File 0x0106b4, text +0x010534.
extern "C" uintptr_t field_ro_call_input_at_0106b4()
{
    return saved_8;
}

// File 0x010ecc, text +0x010d4c.
extern "C" void field_ro_store_input_at_010ecc()
{
    saved_8 = 4u;
}

// File 0x013700, text +0x013580.
extern "C" uintptr_t field_ro_store_input_at_013700()
{
    return saved_8;
}

// File 0x015764, text +0x0155e4.
extern "C" void field_ro_store_input_at_015764()
{
    saved_8 = 0u;
}

// File 0x018c5c, text +0x018adc.
extern "C" void field_ro_preserved_value_at_018c5c(uintptr_t, uintptr_t input_1)
{
    saved_8 = input_1;
}

// File 0x01de1c, text +0x01dc9c.
extern "C" void field_ro_preserved_value_at_01de1c()
{
    saved_8 = 1u;
}

// File 0x01e408, text +0x01e288.
extern "C" uintptr_t field_ro_lookup_input_at_01e408()
{
    return saved_8;
}

// File 0x01e7e0, text +0x01e660.
extern "C" void field_ro_preserved_value_at_01e7e0()
{
    saved_8 = 36u;
}

// File 0x027fa8, text +0x027e28.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_027fa8(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_8};
    return words;
}

// File 0x02ab14, text +0x02a994.
extern "C" void field_ro_expression_input_at_02ab14()
{
    saved_8 = 1u;
}

// File 0x02ad0c, text +0x02ab8c.
extern "C" __value_in_regs FourWords field_ro_call_input_at_02ad0c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_8};
    return words;
}

// File 0x032f6c, text +0x032dec.
extern "C" void field_ro_store_input_at_032f6c()
{
    saved_8 = 1u;
}

// File 0x033328, text +0x0331a8.
extern "C" void field_ro_preserved_value_at_033328(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_8 = input_3;
}

// File 0x035e8c, text +0x035d0c.
extern "C" void field_ro_test_input_at_035e8c(uintptr_t, uintptr_t input_1)
{
    saved_8 = input_1;
}

// File 0x037ec4, text +0x037d44.
extern "C" void field_ro_expression_input_at_037ec4()
{
    saved_8 = 0u;
}

// File 0x04f6dc, text +0x04f55c.
extern "C" void field_ro_test_input_at_04f6dc(uintptr_t input_0)
{
    saved_8 = input_0;
}

// File 0x07106c, text +0x070eec.
extern "C" void field_ro_store_input_at_07106c()
{
    saved_8 = 155u;
}

// File 0x07f7f0, text +0x07f670.
extern "C" void field_ro_preserved_value_at_07f7f0()
{
    saved_8 = 31u;
}

// File 0x086210, text +0x086090.
extern "C" void field_ro_expression_input_at_086210()
{
    saved_8 = 36u;
}

// File 0x086288, text +0x086108.
extern "C" void field_ro_expression_input_at_086288()
{
    saved_8 = 12u;
}
#endif
