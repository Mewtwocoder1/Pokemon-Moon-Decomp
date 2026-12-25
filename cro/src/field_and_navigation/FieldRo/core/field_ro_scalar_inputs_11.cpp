#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(8) uintptr_t saved_11;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
}

// File 0x00347c, text +0x0032fc.
extern "C" void field_ro_preserved_value_at_00347c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_11 = input_3;
}

// File 0x00c214, text +0x00c094.
extern "C" void field_ro_preserved_value_at_00c214()
{
    saved_11 = 4u;
}

// File 0x00ffb8, text +0x00fe38.
extern "C" void field_ro_preserved_value_at_00ffb8(uintptr_t input_0)
{
    saved_11 = input_0;
}

// File 0x00ffdc, text +0x00fe5c.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_00ffdc(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_11};
    return words;
}

// File 0x010e58, text +0x010cd8.
extern "C" void field_ro_preserved_value_at_010e58()
{
    saved_11 = 155u;
}

// File 0x011b5c, text +0x0119dc.
extern "C" void field_ro_preserved_value_at_011b5c()
{
    saved_11 = 0u;
}

// File 0x022614, text +0x022494.
extern "C" void field_ro_preserved_value_at_022614()
{
    saved_11 = 1u;
}

// File 0x022750, text +0x0225d0.
extern "C" void field_ro_preserved_value_at_022750()
{
    saved_11 = 2u;
}

// File 0x027818, text +0x027698.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_027818(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_11};
    return words;
}

// File 0x02ed54, text +0x02ebd4.
extern "C" void field_ro_preserved_value_at_02ed54()
{
    saved_11 = ~0u;
}

// File 0x06ecf8, text +0x06eb78.
extern "C" void field_ro_preserved_value_at_06ecf8()
{
    saved_11 = 12u;
}
#endif
