#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) uintptr_t retained_6;
__global_reg(5) uintptr_t retained_8;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x005384, text +0x005204.
extern "C" uintptr_t field_ro_record_expression_at_005384()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    return value_0;
}

// File 0x00b978, text +0x00b7f8.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_00b978(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 28);
    retained_11 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 24);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 148);
    Words3 result = {value_2, input_1, value_0};
    return result;
}

// File 0x00e930, text +0x00e7b0.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_00e930(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    retained_10 = retained_10 + (retained_10 << 2);
    retained_11 = retained_11 + (retained_11 << 2);
    const uintptr_t value_2 = input_2 + (retained_10 << 1);
    Words3 result = {input_0, input_1, value_2};
    return result;
}

// File 0x00ea2c, text +0x00e8ac.
extern "C" void field_ro_record_expression_at_00ea2c()
{
    retained_11 = retained_11 + (retained_11 << 2);
}

// File 0x00ea34, text +0x00e8b4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_00ea34(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (retained_11 << 1);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x00ef64, text +0x00ede4.
extern "C" void field_ro_record_expression_at_00ef64()
{
    retained_11 = retained_10 - 1;
}

// File 0x00fd54, text +0x00fbd4.
extern "C" void field_ro_record_expression_at_00fd54(uintptr_t input_0)
{
    retained_11 = input_0 + 3744;
}

// File 0x011064, text +0x010ee4.
extern "C" void field_ro_record_expression_at_011064()
{
    retained_11 = retained_6 + 4;
}

// File 0x011c50, text +0x011ad0.
extern "C" uintptr_t field_ro_record_expression_at_011c50()
{
    field<uint16_t>(reinterpret_cast<void *>(retained_8), 4) = static_cast<uint16_t>(retained_10);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    return value_1;
}

// File 0x011e88, text +0x011d08.
extern "C" uintptr_t field_ro_record_expression_at_011e88()
{
    field<uint16_t>(reinterpret_cast<void *>(retained_8), 8) = static_cast<uint16_t>(retained_10);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    return value_1;
}

// File 0x013340, text +0x0131c0.
extern "C" uintptr_t field_ro_record_expression_at_013340()
{
    field<uint16_t>(reinterpret_cast<void *>(retained_8), 12) = static_cast<uint16_t>(retained_10);
    field<uint16_t>(reinterpret_cast<void *>(retained_8), 6) = static_cast<uint16_t>(retained_11);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    return value_2;
}

// File 0x01f9b4, text +0x01f834.
extern "C" void field_ro_record_expression_at_01f9b4()
{
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 4);
}

// File 0x0203e4, text +0x020264.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0203e4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_10 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02050c, text +0x02038c.
extern "C" void field_ro_record_expression_at_02050c(uintptr_t input_0)
{
    retained_10 = field<const int8_t>(reinterpret_cast<const void *>(input_0), 28);
}

// File 0x0207e4, text +0x020664.
extern "C" void field_ro_record_expression_at_0207e4(uintptr_t, uintptr_t input_1)
{
    retained_10 = field<const uint8_t>(reinterpret_cast<const void *>(input_1), 13);
}

// File 0x027244, text +0x0270c4.
extern "C" uintptr_t field_ro_record_expression_at_027244()
{
    const uintptr_t value_0 = retained_10 + 108;
    return value_0;
}

// File 0x027960, text +0x0277e0.
extern "C" void field_ro_record_expression_at_027960()
{
    retained_11 = retained_11 + 1;
}

// File 0x02aa78, text +0x02a8f8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02aa78(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02e58c, text +0x02e40c.
extern "C" uintptr_t field_ro_record_expression_at_02e58c()
{
    const uintptr_t value_0 = retained_10 + 64;
    return value_0;
}

// File 0x0467b0, text +0x046630.
extern "C" uintptr_t field_ro_record_expression_at_0467b0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    return value_0;
}

// File 0x04680c, text +0x04668c.
extern "C" uintptr_t field_ro_record_expression_at_04680c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 0) = input_0;
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    return value_1;
}

// File 0x04e29c, text +0x04e11c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_04e29c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 408);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x04e814, text +0x04e694.
extern "C" void field_ro_record_expression_at_04e814(uintptr_t input_0)
{
    retained_11 = retained_10 + (input_0 << 4);
}

// File 0x04e81c, text +0x04e69c.
extern "C" void field_ro_record_expression_at_04e81c()
{
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 552);
}

// File 0x050ae0, text +0x050960.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_050ae0(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 0);
    Words4 result = {input_0, value_1, value_0, value_2};
    return result;
}

// File 0x050c74, text +0x050af4.
extern "C" void field_ro_record_expression_at_050c74(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 0) = input_0;
}

// File 0x051f18, text +0x051d98.
extern "C" void field_ro_record_expression_at_051f18(uintptr_t input_0)
{
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 36);
}

// File 0x053c58, text +0x053ad8.
extern "C" void field_ro_record_expression_at_053c58(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 20) = input_1;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 4) = retained_8;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 16) = retained_10;
}

// File 0x059b9c, text +0x059a1c.
extern "C" uintptr_t field_ro_record_expression_at_059b9c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_11 + (input_0 << 4);
    return value_0;
}

// File 0x06476c, text +0x0645ec.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_06476c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_10 + (input_1 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x065180, text +0x065000.
extern "C" void field_ro_record_expression_at_065180()
{
    retained_11 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 80);
}

// File 0x066548, text +0x0663c8.
extern "C" void field_ro_record_expression_at_066548(uintptr_t, uintptr_t input_1)
{
    retained_6 = retained_11 + (input_1 << 4);
}

// File 0x0666ec, text +0x06656c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0666ec(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_0 << 2);
    retained_6 = retained_10 + (input_0 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x066728, text +0x0665a8.
extern "C" void field_ro_record_expression_at_066728(uintptr_t input_0)
{
    retained_6 = retained_11 + (input_0 << 4);
}

// File 0x0678dc, text +0x06775c.
extern "C" void field_ro_record_expression_at_0678dc()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 318) = static_cast<uint8_t>(retained_10);
}

// File 0x067960, text +0x0677e0.
extern "C" void field_ro_record_expression_at_067960()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 256) = retained_10;
}

// File 0x06798c, text +0x06780c.
extern "C" void field_ro_record_expression_at_06798c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 272) = retained_10;
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 357) = static_cast<uint8_t>(input_0);
}

// File 0x06eefc, text +0x06ed7c.
extern "C" void field_ro_record_expression_at_06eefc(uintptr_t, uintptr_t input_1)
{
    retained_8 = retained_10 + (input_1 << 2);
}

// File 0x06fe00, text +0x06fc80.
extern "C" void field_ro_record_expression_at_06fe00(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 4) = input_0;
}

// File 0x06fe08, text +0x06fc88.
extern "C" void field_ro_record_expression_at_06fe08(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 8) = input_0;
}

// File 0x06fe10, text +0x06fc90.
extern "C" void field_ro_record_expression_at_06fe10(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 12) = input_0;
}

// File 0x06fe18, text +0x06fc98.
extern "C" void field_ro_record_expression_at_06fe18(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 16) = input_0;
}

// File 0x073ce8, text +0x073b68.
extern "C" uintptr_t field_ro_record_expression_at_073ce8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    const uintptr_t value_1 = value_0 - 1;
    return value_1;
}

// File 0x076954, text +0x0767d4.
extern "C" void field_ro_record_expression_at_076954()
{
    retained_10 = retained_6 + 247;
}

// File 0x076a74, text +0x0768f4.
extern "C" void field_ro_record_expression_at_076a74()
{
    retained_10 = retained_6 + 245;
}

// File 0x07e620, text +0x07e4a0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07e620(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x086b80, text +0x086a00.
extern "C" void field_ro_record_expression_at_086b80()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 0) = retained_8;
}

// File 0x088c7c, text +0x088afc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_088c7c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 96);
    Words3 result = {value_0, input_1, value_1};
    return result;
}

// File 0x08bf0c, text +0x08bd8c.
extern "C" uintptr_t field_ro_record_expression_at_08bf0c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_2), 56);
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 248);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 220);
    return value_0;
}

// File 0x08c000, text +0x08be80.
extern "C" uintptr_t field_ro_record_expression_at_08c000()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 220);
    return value_0;
}
#endif
