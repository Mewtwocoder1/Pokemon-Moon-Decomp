#ifdef NON_MATCHING
// Transfers to a later use in the same block. The incoming words
// and returned groups follow the surrounding ARM calling convention.
// Only the assignment is placed. Repeated uses share a compiled section.
// Each file offset below identifies the first site and its consumer.
#include <stdint.h>
__global_reg(2) uintptr_t saved_5;
__global_reg(4) uintptr_t saved_7;
__global_reg(5) uintptr_t saved_8;
__global_reg(7) uintptr_t saved_10;
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x0029fc, text +0x00287c. Used at 0x002a0c.
extern "C" void field_ro_live_retain_operand_at_0029fc()
{
    saved_8 = 0u;
}

// File 0x003260, text +0x0030e0. Used at 0x0032b4.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_003260(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_10};
    return words;
}

// File 0x003400, text +0x003280. Used at 0x00348c.
extern "C" uintptr_t field_ro_live_call_input_at_003400()
{
    return saved_10;
}

// File 0x003844, text +0x0036c4. Used at 0x003850.
extern "C" uintptr_t field_ro_live_result_at_003844()
{
    return 0u;
}

// File 0x003bf8, text +0x003a78. Used at 0x003c20.
extern "C" uintptr_t field_ro_live_result_at_003bf8()
{
    return 1u;
}

// File 0x00417c, text +0x003ffc. Used at 0x0041bc.
extern "C" void field_ro_live_retain_operand_at_00417c(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
}

// File 0x005cd4, text +0x005b54. Used at 0x005ce4.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_005cd4(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x0060b4, text +0x005f34. Used at 0x0060ec.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_0060b4(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_8};
    return words;
}

// File 0x00710c, text +0x006f8c. Used at 0x00711c.
extern "C" __value_in_regs TwoWords field_ro_live_operand_at_00710c(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x008010, text +0x007e90. Used at 0x008030.
extern "C" __value_in_regs TwoWords field_ro_live_store_input_at_008010(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x00a1fc, text +0x00a07c. Used at 0x00a204.
extern "C" __value_in_regs ThreeWords field_ro_live_store_input_at_00a1fc(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x00ac20, text +0x00aaa0. Used at 0x00ac38.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_00ac20(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, input_0};
    return words;
}

// File 0x00d654, text +0x00d4d4. Used at 0x00d690.
extern "C" __value_in_regs FourWords field_ro_live_call_input_at_00d654(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_7};
    return words;
}

// File 0x00e90c, text +0x00e78c. Used at 0x00e914.
extern "C" __value_in_regs TwoWords field_ro_live_operand_at_00e90c(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x00e994, text +0x00e814. Used at 0x00e998.
extern "C" uintptr_t field_ro_live_operand_at_00e994()
{
    return 0u;
}

// File 0x012b68, text +0x0129e8. Used at 0x012bc8.
extern "C" __value_in_regs FourWords field_ro_live_call_input_at_012b68(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_8};
    return words;
}

// File 0x014510, text +0x014390. Used at 0x014548.
extern "C" uintptr_t field_ro_live_store_input_at_014510()
{
    return 0u;
}

// File 0x01621c, text +0x01609c. Used at 0x016240.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_01621c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_7};
    return words;
}

// File 0x017270, text +0x0170f0. Used at 0x0172b8.
extern "C" void field_ro_live_retain_test_input_at_017270(uintptr_t, uintptr_t input_1)
{
    saved_7 = input_1;
}

// File 0x017274, text +0x0170f4. Used at 0x0172a0.
extern "C" void field_ro_live_retain_store_input_at_017274()
{
    saved_10 = 0u;
}

// File 0x01952c, text +0x0193ac. Used at 0x019534.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_01952c(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_5};
    return words;
}

// File 0x01a9c0, text +0x01a840. Used at 0x01a9c8.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_01a9c0(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, input_1};
    return words;
}

// File 0x01b2f0, text +0x01b170. Used at 0x01b338.
extern "C" uintptr_t field_ro_live_operand_at_01b2f0()
{
    return saved_7;
}

// File 0x01b610, text +0x01b490. Used at 0x01b624.
extern "C" uintptr_t field_ro_live_call_input_at_01b610()
{
    return saved_5;
}

// File 0x01b748, text +0x01b5c8. Used at 0x01b7a4.
extern "C" uintptr_t field_ro_live_call_input_at_01b748()
{
    return saved_8;
}

// File 0x01e71c, text +0x01e59c. Used at 0x01e734.
extern "C" void field_ro_live_retain_operand_at_01e71c(uintptr_t input_0)
{
    saved_7 = input_0;
}

// File 0x01eb04, text +0x01e984. Used at 0x01eb3c.
extern "C" __value_in_regs FourWords field_ro_live_store_input_at_01eb04(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_0};
    return words;
}

// File 0x020a34, text +0x0208b4. Used at 0x020a4c.
extern "C" void field_ro_live_retain_address_at_020a34(uintptr_t, uintptr_t input_1)
{
    saved_5 = input_1;
}

// File 0x022300, text +0x022180. Used at 0x022310.
extern "C" __value_in_regs ThreeWords field_ro_live_store_input_at_022300(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, input_0};
    return words;
}

// File 0x024074, text +0x023ef4. Used at 0x024080.
extern "C" uintptr_t field_ro_live_store_input_at_024074(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x025788, text +0x025608. Used at 0x0257a0.
extern "C" void field_ro_live_retain_store_input_at_025788()
{
    saved_10 = 16u;
}

// File 0x025790, text +0x025610. Used at 0x0257a4.
extern "C" void field_ro_live_retain_store_input_at_025790()
{
    saved_5 = 1u;
}

// File 0x0275f0, text +0x027470. Used at 0x027600.
extern "C" void field_ro_live_retain_operand_at_0275f0(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x02a11c, text +0x029f9c. Used at 0x02a134.
extern "C" void field_ro_live_retain_address_at_02a11c(uintptr_t input_0)
{
    saved_5 = input_0;
}

// File 0x02ab18, text +0x02a998. Used at 0x02ab24.
extern "C" uintptr_t field_ro_live_result_at_02ab18()
{
    return saved_8;
}

// File 0x02bd1c, text +0x02bb9c. Used at 0x02bd68.
extern "C" __value_in_regs TwoWords field_ro_live_call_input_at_02bd1c(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x02c238, text +0x02c0b8. Used at 0x02c24c.
extern "C" void field_ro_live_retain_store_input_at_02c238()
{
    saved_8 = 0u;
}

// File 0x02d04c, text +0x02cecc. Used at 0x02d084.
extern "C" void field_ro_live_retain_operand_at_02d04c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    saved_5 = input_2;
}

// File 0x032628, text +0x0324a8. Used at 0x032634.
extern "C" uintptr_t field_ro_live_result_at_032628()
{
    return 2u;
}

// File 0x037e3c, text +0x037cbc. Used at 0x037e60.
extern "C" uintptr_t field_ro_live_result_at_037e3c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    return input_2;
}

// File 0x03880c, text +0x03868c. Used at 0x038840.
extern "C" __value_in_regs FourWords field_ro_live_store_input_at_03880c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x0398a8, text +0x039728. Used at 0x039924.
extern "C" uintptr_t field_ro_live_store_input_at_0398a8()
{
    return 2u;
}

// File 0x03d584, text +0x03d404. Used at 0x03d58c.
extern "C" __value_in_regs FourWords field_ro_live_operand_at_03d584(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x043844, text +0x0436c4. Used at 0x043848.
extern "C" uintptr_t field_ro_live_operand_at_043844()
{
    return 1u;
}

// File 0x043848, text +0x0436c8. Used at 0x04385c.
extern "C" __value_in_regs FourWords field_ro_live_call_input_at_043848(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_0};
    return words;
}

// File 0x045fd8, text +0x045e58. Used at 0x045fdc.
extern "C" uintptr_t field_ro_live_operand_at_045fd8()
{
    return 24576u;
}

// File 0x04d654, text +0x04d4d4. Used at 0x04d660.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_04d654(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x0508fc, text +0x05077c. Used at 0x05090c.
extern "C" void field_ro_live_retain_operand_at_0508fc()
{
    saved_7 = 0u;
}

// File 0x053538, text +0x0533b8. Used at 0x053564.
extern "C" void field_ro_live_retain_test_input_at_053538(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    saved_5 = input_3;
}

// File 0x053cd0, text +0x053b50. Used at 0x053ce4.
extern "C" void field_ro_live_retain_operand_at_053cd0(uintptr_t, uintptr_t input_1)
{
    saved_8 = input_1;
}

// File 0x0613fc, text +0x06127c. Used at 0x061428.
extern "C" __value_in_regs FourWords field_ro_live_operand_at_0613fc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_0};
    return words;
}

// File 0x0622f8, text +0x062178. Used at 0x062374.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_0622f8(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_7};
    return words;
}

// File 0x064d58, text +0x064bd8. Used at 0x064d64.
extern "C" uintptr_t field_ro_live_result_at_064d58()
{
    return 6u;
}

// File 0x065140, text +0x064fc0. Used at 0x065154.
extern "C" void field_ro_live_retain_operand_at_065140(uintptr_t input_0)
{
    saved_10 = input_0;
}

// File 0x0664fc, text +0x06637c. Used at 0x066510.
extern "C" void field_ro_live_retain_operand_at_0664fc()
{
    saved_10 = ~15u;
}

// File 0x066500, text +0x066380. Used at 0x066520.
extern "C" void field_ro_live_retain_operand_at_066500()
{
    saved_8 = 8u;
}

// File 0x06b150, text +0x06afd0. Used at 0x06b15c.
extern "C" uintptr_t field_ro_live_result_at_06b150(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x06bcfc, text +0x06bb7c. Used at 0x06bd3c.
extern "C" __value_in_regs TwoWords field_ro_live_store_input_at_06bcfc(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x06df94, text +0x06de14. Used at 0x06dfa0.
extern "C" uintptr_t field_ro_live_operand_at_06df94(uintptr_t, uintptr_t, uintptr_t input_2)
{
    return input_2;
}

// File 0x07105c, text +0x070edc. Used at 0x071078.
extern "C" void field_ro_live_retain_store_input_at_07105c()
{
    saved_10 = 255u;
}

// File 0x0715e8, text +0x071468. Used at 0x0715fc.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_0715e8(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, saved_8};
    return words;
}

// File 0x071c4c, text +0x071acc. Used at 0x071c54.
extern "C" uintptr_t field_ro_live_operand_at_071c4c()
{
    return 5u;
}

// File 0x072728, text +0x0725a8. Used at 0x072734.
extern "C" __value_in_regs TwoWords field_ro_live_address_at_072728(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {input_0, input_2};
    return words;
}

// File 0x074930, text +0x0747b0. Used at 0x074944.
extern "C" void field_ro_live_retain_store_input_at_074930(uintptr_t input_0)
{
    saved_7 = input_0;
}

// File 0x077a98, text +0x077918. Used at 0x077af4.
extern "C" __value_in_regs FourWords field_ro_live_call_input_at_077a98(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x07b768, text +0x07b5e8. Used at 0x07b76c.
extern "C" uintptr_t field_ro_live_operand_at_07b768()
{
    return 48u;
}

// File 0x07b790, text +0x07b610. Used at 0x07b794.
extern "C" uintptr_t field_ro_live_operand_at_07b790()
{
    return 768u;
}

// File 0x07c388, text +0x07c208. Used at 0x07c3ac.
extern "C" __value_in_regs TwoWords field_ro_live_operand_at_07c388(uintptr_t input_0)
{
    TwoWords words = {input_0, saved_8};
    return words;
}

// File 0x07c398, text +0x07c218. Used at 0x07c3b4.
extern "C" __value_in_regs FourWords field_ro_live_operand_at_07c398(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, saved_8};
    return words;
}

// File 0x07d734, text +0x07d5b4. Used at 0x07d74c.
extern "C" void field_ro_live_retain_store_input_at_07d734()
{
    saved_10 = 32u;
}

// File 0x083404, text +0x083284. Used at 0x08341c.
extern "C" __value_in_regs ThreeWords field_ro_live_call_input_at_083404(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, input_1, input_3};
    return words;
}

// File 0x086f0c, text +0x086d8c. Used at 0x086f20.
extern "C" void field_ro_live_retain_store_input_at_086f0c()
{
    saved_7 = saved_8;
}

// File 0x089510, text +0x089390. Used at 0x089560.
extern "C" uintptr_t field_ro_live_call_input_at_089510()
{
    return saved_7;
}

// File 0x08cab8, text +0x08c938. Used at 0x08cac4.
extern "C" void field_ro_live_retain_operand_at_08cab8(uintptr_t, uintptr_t input_1)
{
    saved_7 = input_1;
}
#endif
