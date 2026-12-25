#ifdef NON_MATCHING
// Scalar transfers at routine entries, call sites and returns. The inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0024b4, text +0x002334.
extern "C" __value_in_regs FourWords field_ro_save_inputs_at_0024b4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_0};
    return words;
}

// File 0x0026c0, text +0x002540.
extern "C" uintptr_t field_ro_return_value_at_0026c0()
{
    return 0u;
}

// File 0x0029b4, text +0x002834.
extern "C" uintptr_t field_ro_return_value_at_0029b4()
{
    return 1u;
}

// File 0x002ea4, text +0x002d24.
extern "C" uintptr_t field_ro_return_value_at_002ea4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    return input_2;
}

// File 0x005f10, text +0x005d90.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_005f10(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {input_0, input_2};
    return words;
}

// File 0x00608c, text +0x005f0c.
extern "C" uintptr_t field_ro_save_inputs_at_00608c()
{
    return 2u;
}

// File 0x006094, text +0x005f14.
extern "C" uintptr_t field_ro_save_inputs_at_006094()
{
    return 3u;
}

// File 0x00609c, text +0x005f1c.
extern "C" uintptr_t field_ro_save_inputs_at_00609c()
{
    return 4u;
}

// File 0x0063cc, text +0x00624c.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_0063cc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {input_2, input_0};
    return words;
}

// File 0x0065d0, text +0x006450.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_0065d0(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x006668, text +0x0064e8.
extern "C" __value_in_regs TwoWords field_ro_capture_result_at_006668(uintptr_t call_result)
{
    TwoWords words = {call_result, call_result};
    return words;
}

// File 0x006940, text +0x0067c0.
extern "C" uintptr_t field_ro_prepare_arguments_at_006940(uintptr_t, uintptr_t, uintptr_t input_2)
{
    return input_2;
}

// File 0x006a54, text +0x0068d4.
extern "C" uintptr_t field_ro_prepare_arguments_at_006a54(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    return input_3;
}

// File 0x006d64, text +0x006be4.
extern "C" __value_in_regs FourWords field_ro_prepare_arguments_at_006d64(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x007aa4, text +0x007924.
extern "C" __value_in_regs ThreeWords field_ro_capture_result_at_007aa4(uintptr_t call_result, uintptr_t input_1)
{
    ThreeWords words = {call_result, input_1, call_result};
    return words;
}

// File 0x00895c, text +0x0087dc.
extern "C" __value_in_regs ThreeWords field_ro_save_inputs_at_00895c(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x008fa8, text +0x008e28.
extern "C" uintptr_t field_ro_save_inputs_at_008fa8()
{
    return 0u;
}

// File 0x00938c, text +0x00920c.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_00938c(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x00a538, text +0x00a3b8.
extern "C" __value_in_regs FourWords field_ro_save_inputs_at_00a538(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x00efb4, text +0x00ee34.
extern "C" uintptr_t field_ro_return_value_at_00efb4()
{
    return 30u;
}

// File 0x0140e0, text +0x013f60.
extern "C" __value_in_regs TwoWords field_ro_save_inputs_at_0140e0(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x015728, text +0x0155a8.
extern "C" uintptr_t field_ro_return_value_at_015728()
{
    return 19u;
}

// File 0x016d78, text +0x016bf8.
extern "C" uintptr_t field_ro_save_inputs_at_016d78(uintptr_t, uintptr_t, uintptr_t input_2)
{
    return input_2;
}

// File 0x017404, text +0x017284.
extern "C" __value_in_regs FourWords field_ro_capture_result_at_017404(uintptr_t call_result, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {call_result, input_1, input_2, call_result};
    return words;
}

// File 0x0176e4, text +0x017564.
extern "C" uintptr_t field_ro_prepare_arguments_at_0176e4(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x01a8a8, text +0x01a728.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_01a8a8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_3, input_0};
    return words;
}

// File 0x01a9f4, text +0x01a874.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_01a9f4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_3, input_0};
    return words;
}

// File 0x01f998, text +0x01f818.
extern "C" uintptr_t field_ro_prepare_arguments_at_01f998()
{
    return 1u;
}

// File 0x0221e8, text +0x022068.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_0221e8(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, input_1, input_3};
    return words;
}

// File 0x022590, text +0x022410.
extern "C" uintptr_t field_ro_return_value_at_022590()
{
    return 3u;
}

// File 0x022c78, text +0x022af8.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_022c78(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_3, input_0, 0u};
    return words;
}

// File 0x0261bc, text +0x02603c.
extern "C" uintptr_t field_ro_save_inputs_at_0261bc()
{
    return 1u;
}

// File 0x026d00, text +0x026b80.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_026d00(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_3, input_1, input_0};
    return words;
}

// File 0x028218, text +0x028098.
extern "C" uintptr_t field_ro_prepare_arguments_at_028218()
{
    return 0u;
}

// File 0x02933c, text +0x0291bc.
extern "C" uintptr_t field_ro_return_value_at_02933c()
{
    return ~0u;
}

// File 0x029c58, text +0x029ad8.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_029c58(uintptr_t input_0)
{
    ThreeWords words = {input_0, 0u, 0u};
    return words;
}

// File 0x02b1ec, text +0x02b06c.
extern "C" uintptr_t field_ro_prepare_arguments_at_02b1ec()
{
    return 2u;
}

// File 0x02f550, text +0x02f3d0.
extern "C" uintptr_t field_ro_return_value_at_02f550()
{
    return 2u;
}

// File 0x02fa5c, text +0x02f8dc.
extern "C" uintptr_t field_ro_return_value_at_02fa5c()
{
    return 33u;
}

// File 0x0349a8, text +0x034828.
extern "C" __value_in_regs ThreeWords field_ro_prepare_values_at_0349a8(uintptr_t, uintptr_t input_1)
{
    ThreeWords words = {0u, input_1, 0u};
    return words;
}

// File 0x034d18, text +0x034b98.
extern "C" uintptr_t field_ro_return_value_at_034d18(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x0350dc, text +0x034f5c.
extern "C" uintptr_t field_ro_prepare_arguments_at_0350dc()
{
    return 512u;
}

// File 0x043828, text +0x0436a8.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_043828(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_0, input_3};
    return words;
}

// File 0x04ed14, text +0x04eb94.
extern "C" uintptr_t field_ro_prepare_arguments_at_04ed14()
{
    return 24u;
}

// File 0x05e598, text +0x05e418.
extern "C" __value_in_regs TwoWords field_ro_prepare_arguments_at_05e598(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_3, 0u};
    return words;
}

// File 0x05eaa8, text +0x05e928.
extern "C" __value_in_regs ThreeWords field_ro_prepare_arguments_at_05eaa8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_3, 0u, input_0};
    return words;
}

// File 0x05eea8, text +0x05ed28.
extern "C" uintptr_t field_ro_prepare_arguments_at_05eea8()
{
    return 6u;
}

// File 0x05f090, text +0x05ef10.
extern "C" uintptr_t field_ro_prepare_arguments_at_05f090()
{
    return 3u;
}

// File 0x05f4cc, text +0x05f34c.
extern "C" uintptr_t field_ro_save_inputs_at_05f4cc()
{
    return 9u;
}

// File 0x05f838, text +0x05f6b8.
extern "C" uintptr_t field_ro_prepare_arguments_at_05f838()
{
    return 8u;
}

// File 0x064f94, text +0x064e14.
extern "C" uintptr_t field_ro_return_value_at_064f94()
{
    return 4u;
}

// File 0x0668cc, text +0x06674c.
extern "C" uintptr_t field_ro_return_value_at_0668cc()
{
    return 5u;
}

// File 0x0692d8, text +0x069158.
extern "C" uintptr_t field_ro_return_value_at_0692d8()
{
    return 6u;
}

// File 0x07ce6c, text +0x07ccec.
extern "C" __value_in_regs TwoWords field_ro_prepare_values_at_07ce6c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {input_2, input_0};
    return words;
}

// File 0x085718, text +0x085598.
extern "C" __value_in_regs TwoWords field_ro_save_inputs_at_085718(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x08a650, text +0x08a4d0.
extern "C" uintptr_t field_ro_save_inputs_at_08a650(uintptr_t, uintptr_t input_1)
{
    return input_1;
}
#endif
