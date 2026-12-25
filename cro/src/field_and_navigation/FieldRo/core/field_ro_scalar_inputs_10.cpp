#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(7) uintptr_t saved_10;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x00349c, text +0x00331c.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_00349c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_10};
    return words;
}

// File 0x005d0c, text +0x005b8c.
extern "C" void field_ro_preserved_value_at_005d0c()
{
    saved_10 = 8u;
}

// File 0x00601c, text +0x005e9c.
extern "C" void field_ro_preserved_value_at_00601c()
{
    saved_10 = 0u;
}

// File 0x00d284, text +0x00d104.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_00d284(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_10};
    return words;
}

// File 0x01084c, text +0x0106cc.
extern "C" uintptr_t field_ro_call_input_at_01084c()
{
    return saved_10;
}

// File 0x01cb38, text +0x01c9b8.
extern "C" void field_ro_preserved_value_at_01cb38(uintptr_t input_0)
{
    saved_10 = input_0;
}

// File 0x01d4dc, text +0x01d35c.
extern "C" void field_ro_preserved_value_at_01d4dc()
{
    saved_10 = 1u;
}

// File 0x064bd4, text +0x064a54.
extern "C" void field_ro_preserved_value_at_064bd4()
{
    saved_10 = 4u;
}

// File 0x0666d8, text +0x066558.
extern "C" void field_ro_preserved_value_at_0666d8()
{
    saved_10 = ~15u;
}

// File 0x06ed00, text +0x06eb80.
extern "C" void field_ro_preserved_value_at_06ed00()
{
    saved_10 = 24u;
}

// File 0x07c990, text +0x07c810.
extern "C" __value_in_regs FourWords field_ro_call_input_at_07c990(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_10};
    return words;
}

// File 0x07e600, text +0x07e480.
extern "C" void field_ro_preserved_value_at_07e600()
{
    saved_10 = 820u;
}

// File 0x08cf18, text +0x08cd98.
extern "C" void field_ro_preserved_value_at_08cf18(uintptr_t, uintptr_t input_1)
{
    saved_10 = input_1;
}
#endif
