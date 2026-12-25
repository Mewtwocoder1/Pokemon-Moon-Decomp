#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
__global_reg(3) uintptr_t saved_6;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x002f54, text +0x002dd4.
extern "C" __value_in_regs TwoWords field_ro_test_input_at_002f54(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_6};
    return words;
}

// File 0x00577c, text +0x0055fc.
extern "C" void field_ro_preserved_value_at_00577c(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
}

// File 0x005f64, text +0x005de4.
extern "C" void field_ro_preserved_value_at_005f64(uintptr_t input_0)
{
    saved_6 = input_0;
}

// File 0x006670, text +0x0064f0.
extern "C" void field_ro_store_input_at_006670()
{
    saved_6 = 0u;
}

// File 0x006e58, text +0x006cd8.
extern "C" void field_ro_expression_input_at_006e58()
{
    saved_6 = 0u;
}

// File 0x0074bc, text +0x00733c.
extern "C" uintptr_t field_ro_call_input_at_0074bc()
{
    return saved_6;
}

// File 0x008bc4, text +0x008a44.
extern "C" void field_ro_preserved_value_at_008bc4()
{
    saved_6 = 0u;
}

// File 0x00ab7c, text +0x00a9fc.
extern "C" __value_in_regs FourWords field_ro_call_input_at_00ab7c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_6};
    return words;
}

// File 0x0101a4, text +0x010024.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_0101a4(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_6};
    return words;
}

// File 0x0146fc, text +0x01457c.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_0146fc(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_6};
    return words;
}

// File 0x01d2ac, text +0x01d12c.
extern "C" void field_ro_preserved_value_at_01d2ac(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_2;
}

// File 0x0216f0, text +0x021570.
extern "C" void field_ro_preserved_value_at_0216f0()
{
    saved_6 = 1u;
}

// File 0x02245c, text +0x0222dc.
extern "C" void field_ro_preserved_value_at_02245c()
{
    saved_6 = 3u;
}

// File 0x025ff4, text +0x025e74.
extern "C" void field_ro_lookup_input_at_025ff4(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
}

// File 0x027d68, text +0x027be8.
extern "C" void field_ro_preserved_value_at_027d68()
{
    saved_6 = 32u;
}

// File 0x028a28, text +0x0288a8.
extern "C" void field_ro_preserved_value_at_028a28()
{
    saved_6 = 16u;
}

// File 0x0306a4, text +0x030524.
extern "C" void field_ro_lookup_input_at_0306a4()
{
    saved_6 = 0u;
}

// File 0x03fa00, text +0x03f880.
extern "C" uintptr_t field_ro_lookup_input_at_03fa00()
{
    return saved_6;
}

// File 0x044130, text +0x043fb0.
extern "C" void field_ro_store_input_at_044130()
{
    saved_6 = 1u;
}

// File 0x053ea8, text +0x053d28.
extern "C" void field_ro_preserved_value_at_053ea8()
{
    saved_6 = 24u;
}

// File 0x055154, text +0x054fd4.
extern "C" void field_ro_test_input_at_055154(uintptr_t, uintptr_t input_1)
{
    saved_6 = input_1;
}

// File 0x055760, text +0x0555e0.
extern "C" void field_ro_test_input_at_055760(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_6 = input_2;
}

// File 0x05dd58, text +0x05dbd8.
extern "C" void field_ro_preserved_value_at_05dd58()
{
    saved_6 = 2u;
}

// File 0x061338, text +0x0611b8.
extern "C" uintptr_t field_ro_exit_result_at_061338()
{
    return saved_6;
}

// File 0x06c1b0, text +0x06c030.
extern "C" void field_ro_expression_input_at_06c1b0(uintptr_t input_0)
{
    saved_6 = input_0;
}

// File 0x06ef14, text +0x06ed94.
extern "C" void field_ro_expression_input_at_06ef14()
{
    saved_6 = 44u;
}

// File 0x073778, text +0x0735f8.
extern "C" void field_ro_preserved_value_at_073778()
{
    saved_6 = 68u;
}

// File 0x086204, text +0x086084.
extern "C" void field_ro_store_input_at_086204()
{
    saved_6 = 4u;
}

// File 0x08627c, text +0x0860fc.
extern "C" void field_ro_store_input_at_08627c()
{
    saved_6 = 5u;
}

// File 0x08c928, text +0x08c7a8.
extern "C" void field_ro_preserved_value_at_08c928()
{
    saved_6 = 31u;
}
#endif
