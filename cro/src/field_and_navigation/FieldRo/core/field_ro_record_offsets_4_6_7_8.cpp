#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x002fa0, text +0x002e20.
extern "C" uintptr_t field_ro_record_expression_at_002fa0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 4);
    return value_0;
}

// File 0x002fa8, text +0x002e28.
extern "C" uintptr_t field_ro_record_expression_at_002fa8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 8);
    return value_0;
}

// File 0x0031e8, text +0x003068.
extern "C" void field_ro_record_expression_at_0031e8(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 48);
}

// File 0x00322c, text +0x0030ac.
extern "C" uintptr_t field_ro_record_expression_at_00322c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 3);
    return value_0;
}

// File 0x00338c, text +0x00320c.
extern "C" uintptr_t field_ro_record_expression_at_00338c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_7 << 2));
    return value_0;
}

// File 0x00339c, text +0x00321c.
extern "C" uintptr_t field_ro_record_expression_at_00339c(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 3);
    return value_0;
}

// File 0x0033a4, text +0x003224.
extern "C" uintptr_t field_ro_record_expression_at_0033a4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_0 << 3);
    return value_0;
}

// File 0x0035dc, text +0x00345c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0035dc(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x003cd8, text +0x003b58.
extern "C" void field_ro_record_expression_at_003cd8(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    retained_4 = input_3 + (input_1 << 2);
}

// File 0x0047d8, text +0x004658.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0047d8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x004890, text +0x004710.
extern "C" uintptr_t field_ro_record_expression_at_004890(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 2);
    return value_0;
}

// File 0x005320, text +0x0051a0.
extern "C" void field_ro_record_expression_at_005320()
{
    retained_7 = retained_4 + 4;
}

// File 0x0053f8, text +0x005278.
extern "C" uintptr_t field_ro_record_expression_at_0053f8(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 - 1;
    return value_0;
}

// File 0x0056d8, text +0x005558.
extern "C" uintptr_t field_ro_record_expression_at_0056d8()
{
    const uintptr_t value_0 = retained_4 + 12;
    return value_0;
}

// File 0x005da8, text +0x005c28.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_005da8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_6 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0060dc, text +0x005f5c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_0060dc(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    const uintptr_t value_1 = retained_6 + 4;
    Words4 result = {value_0, input_1, input_2, value_1};
    return result;
}

// File 0x0066cc, text +0x00654c.
extern "C" void field_ro_record_expression_at_0066cc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 36) = input_2;
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 52) = retained_6;
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 56) = retained_6;
}

// File 0x00675c, text +0x0065dc.
extern "C" uintptr_t field_ro_record_expression_at_00675c(uintptr_t input_0)
{
    const uintptr_t value_0 = (input_0 << 4) - input_0;
    return value_0;
}

// File 0x006764, text +0x0065e4.
extern "C" uintptr_t field_ro_record_expression_at_006764(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_0 << 1);
    return value_0;
}

// File 0x006930, text +0x0067b0.
extern "C" uintptr_t field_ro_record_expression_at_006930(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_0 << 2);
    return value_0;
}

// File 0x006e64, text +0x006ce4.
extern "C" uintptr_t field_ro_record_expression_at_006e64()
{
    const uintptr_t value_0 = retained_7 + (retained_6 << 2);
    return value_0;
}

// File 0x006ebc, text +0x006d3c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_006ebc(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (retained_4 << 6);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {input_0, value_2, value_0};
    return result;
}

// File 0x006f0c, text +0x006d8c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_006f0c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (retained_4 << 6);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {value_2, value_1, value_0};
    return result;
}

// File 0x00711c, text +0x006f9c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00711c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + 32;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x007804, text +0x007684.
extern "C" uintptr_t field_ro_record_expression_at_007804()
{
    const uintptr_t value_0 = retained_7 + (retained_8 << 2);
    return value_0;
}

// File 0x007818, text +0x007698.
extern "C" void field_ro_record_expression_at_007818(uintptr_t input_0)
{
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_8 << 2));
}

// File 0x007954, text +0x0077d4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_007954(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 1);
    const uintptr_t value_1 = value_0 + (retained_4 << 6);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words2 result = {input_0, value_2};
    return result;
}

// File 0x00797c, text +0x0077fc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00797c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_8 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x007984, text +0x007804.
extern "C" void field_ro_record_expression_at_007984(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_8 << 2)) = input_1;
}

// File 0x007ae4, text +0x007964.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_007ae4(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = retained_7 + (value_0 << 3);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x007d70, text +0x007bf0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_007d70(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 12);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    Words4 result = {input_0, input_1, value_1, value_0};
    return result;
}

// File 0x007dd0, text +0x007c50.
extern "C" void field_ro_record_expression_at_007dd0(uintptr_t, uintptr_t input_1)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 0);
}

// File 0x007e84, text +0x007d04.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_007e84(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x007e8c, text +0x007d0c.
extern "C" void field_ro_record_expression_at_007e8c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_2), input_1);
}

// File 0x007f14, text +0x007d94.
extern "C" uintptr_t field_ro_record_expression_at_007f14(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_4 << 2));
    return value_0;
}

// File 0x008434, text +0x0082b4.
extern "C" void field_ro_record_expression_at_008434(uintptr_t input_0, uintptr_t input_1)
{
    field<uint8_t>(reinterpret_cast<void *>(input_0), retained_6) = static_cast<uint8_t>(input_1);
}

// File 0x008550, text +0x0083d0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_008550(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = input_2 + (value_0 << 2);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x0085b8, text +0x008438.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_0085b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (input_1 << 3);
    Words4 result = {input_0, input_1, input_2, value_1};
    return result;
}

// File 0x0085f8, text +0x008478.
extern "C" uintptr_t field_ro_record_expression_at_0085f8(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    return value_0;
}

// File 0x008618, text +0x008498.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_008618(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_0 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0089a8, text +0x008828.
extern "C" uintptr_t field_ro_record_expression_at_0089a8(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    return value_0;
}

// File 0x0089b0, text +0x008830.
extern "C" uintptr_t field_ro_record_expression_at_0089b0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    return value_0;
}

// File 0x0089f8, text +0x008878.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0089f8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_2 << 2);
    const uintptr_t value_1 = input_0 + (value_0 << 2);
    Words3 result = {value_1, input_1, value_0};
    return result;
}

// File 0x008e40, text +0x008cc0.
extern "C" uintptr_t field_ro_record_expression_at_008e40(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_1 + (input_3 << 1);
    return value_0;
}

// File 0x009258, text +0x0090d8.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_009258(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x009260, text +0x0090e0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_009260(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = retained_4 + (input_3 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0092ac, text +0x00912c.
extern "C" uintptr_t field_ro_record_expression_at_0092ac(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (input_0 << 5);
    return value_0;
}

// File 0x0094f8, text +0x009378.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0094f8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_7 << 5);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x009d74, text +0x009bf4.
extern "C" uintptr_t field_ro_record_expression_at_009d74(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = input_2 + (value_0 << 2);
    return value_1;
}

// File 0x009e20, text +0x009ca0.
extern "C" uintptr_t field_ro_record_expression_at_009e20(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    return value_0;
}

// File 0x009e40, text +0x009cc0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_009e40(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x009e48, text +0x009cc8.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_009e48(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_0 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x00a10c, text +0x009f8c.
extern "C" void field_ro_record_expression_at_00a10c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 8) = input_1;
}

// File 0x00a304, text +0x00a184.
extern "C" uintptr_t field_ro_record_expression_at_00a304(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (input_0 << 2);
    return value_0;
}

// File 0x00aacc, text +0x00a94c.
extern "C" void field_ro_record_expression_at_00aacc(uintptr_t input_0)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 192);
}

// File 0x00bcc8, text +0x00bb48.
extern "C" uintptr_t field_ro_record_expression_at_00bcc8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (input_0 << 2);
    return value_0;
}

// File 0x00bfd0, text +0x00be50.
extern "C" void field_ro_record_expression_at_00bfd0(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 192);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
}

// File 0x00c398, text +0x00c218.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_00c398(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (input_1 << 6);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {value_2, value_1, value_0};
    return result;
}

// File 0x00f900, text +0x00f780.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00f900(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x00fadc, text +0x00f95c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00fadc(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 36);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 44);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 204);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(value_1), 232);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x0100d0, text +0x00ff50.
extern "C" uintptr_t field_ro_record_expression_at_0100d0(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 4096;
    return value_0;
}

// File 0x0100e8, text +0x00ff68.
extern "C" uintptr_t field_ro_record_expression_at_0100e8()
{
    const uintptr_t value_0 = retained_6 + (retained_4 << 1);
    return value_0;
}

// File 0x010d98, text +0x010c18.
extern "C" uintptr_t field_ro_record_expression_at_010d98()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 48);
    return value_0;
}

// File 0x011030, text +0x010eb0.
extern "C" uintptr_t field_ro_record_expression_at_011030(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 32);
    retained_8 = field<const uint16_t>(reinterpret_cast<const void *>(retained_4), 12);
    return value_0;
}

// File 0x011440, text +0x0112c0.
extern "C" void field_ro_record_expression_at_011440(uintptr_t input_0, uintptr_t input_1)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (input_0 << 2));
}

// File 0x0117b4, text +0x011634.
extern "C" uintptr_t field_ro_record_expression_at_0117b4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 252);
    return value_0;
}

// File 0x01190c, text +0x01178c.
extern "C" void field_ro_record_expression_at_01190c(uintptr_t, uintptr_t input_1)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 4);
}

// File 0x01325c, text +0x0130dc.
extern "C" void field_ro_record_expression_at_01325c(uintptr_t input_0)
{
    retained_8 = input_0 + 300;
}

// File 0x013350, text +0x0131d0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_013350(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_8 + 12;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01347c, text +0x0132fc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01347c(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 28);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 68);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x013704, text +0x013584.
extern "C" void field_ro_record_expression_at_013704()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_6;
}

// File 0x0161f4, text +0x016074.
extern "C" void field_ro_record_expression_at_0161f4(uintptr_t, uintptr_t input_1)
{
    retained_8 = input_1 + 430080;
    retained_8 = retained_8 + 204;
}

// File 0x0164dc, text +0x01635c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0164dc(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 4);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 64);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x016bf8, text +0x016a78.
extern "C" uintptr_t field_ro_record_expression_at_016bf8()
{
    const uintptr_t value_0 = retained_4 + 100;
    return value_0;
}

// File 0x016c14, text +0x016a94.
extern "C" void field_ro_record_expression_at_016c14()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 100) = retained_6;
}

// File 0x016d10, text +0x016b90.
extern "C" uintptr_t field_ro_record_expression_at_016d10()
{
    const uintptr_t value_0 = retained_4 + 96;
    return value_0;
}

// File 0x016d2c, text +0x016bac.
extern "C" void field_ro_record_expression_at_016d2c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 96) = retained_6;
}

// File 0x016e94, text +0x016d14.
extern "C" void field_ro_record_expression_at_016e94(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 20);
}

// File 0x0178c8, text +0x017748.
extern "C" uintptr_t field_ro_record_expression_at_0178c8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 3);
    return value_0;
}

// File 0x017994, text +0x017814.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_017994(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x017a58, text +0x0178d8.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_017a58(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 3);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x017aec, text +0x01796c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_017aec(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 12;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x017eac, text +0x017d2c.
extern "C" void field_ro_record_expression_at_017eac(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_7), retained_4) = static_cast<uint8_t>(input_0);
}

// File 0x017f10, text +0x017d90.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_017f10(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 140);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 44);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 156);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 0);
    Words4 result = {value_0, value_2, value_3, value_1};
    return result;
}

// File 0x017f30, text +0x017db0.
extern "C" uintptr_t field_ro_record_expression_at_017f30()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 140);
    return value_0;
}

// File 0x017fcc, text +0x017e4c.
extern "C" uintptr_t field_ro_record_expression_at_017fcc(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (input_0 << 5);
    return value_0;
}

// File 0x0180dc, text +0x017f5c.
extern "C" void field_ro_record_expression_at_0180dc()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 357) = static_cast<uint8_t>(retained_4);
}

// File 0x0181f8, text +0x018078.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0181f8(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 256;
    const uintptr_t value_1 = value_0 + 63;
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x018258, text +0x0180d8.
extern "C" uintptr_t field_ro_record_expression_at_018258()
{
    const uintptr_t value_0 = field<const uint8_t>(reinterpret_cast<const void *>(retained_7), retained_4);
    return value_0;
}

// File 0x01855c, text +0x0183dc.
extern "C" uintptr_t field_ro_record_expression_at_01855c()
{
    const uintptr_t value_0 = retained_6 + (retained_4 << 2);
    return value_0;
}

// File 0x018f28, text +0x018da8.
extern "C" uintptr_t field_ro_record_expression_at_018f28()
{
    const uintptr_t value_0 = retained_8 + (retained_4 << 2);
    return value_0;
}

// File 0x019018, text +0x018e98.
extern "C" uintptr_t field_ro_record_expression_at_019018(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 5);
    return value_0;
}

// File 0x019140, text +0x018fc0.
extern "C" uintptr_t field_ro_record_expression_at_019140()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    return value_0;
}

// File 0x0191dc, text +0x01905c.
extern "C" uintptr_t field_ro_record_expression_at_0191dc()
{
    const uintptr_t value_0 = retained_4 + (retained_6 << 2);
    return value_0;
}

// File 0x0193ac, text +0x01922c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0193ac(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01a590, text +0x01a410.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_01a590(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 5);
    const uintptr_t value_1 = value_0 + (retained_6 << 2);
    Words3 result = {input_0, value_1, value_0};
    return result;
}

// File 0x01a628, text +0x01a4a8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01a628(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 5);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01a630, text +0x01a4b0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01a630(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_6 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01a780, text +0x01a600.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_01a780(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 2);
    const uintptr_t value_1 = retained_4 + (input_0 << 5);
    Words4 result = {input_0, value_1, input_2, value_0};
    return result;
}

// File 0x01b5bc, text +0x01b43c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_01b5bc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = retained_4 + (input_3 << 4);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x01b62c, text +0x01b4ac.
extern "C" void field_ro_record_expression_at_01b62c()
{
    retained_4 = retained_6 + 16;
}

// File 0x01b6ec, text +0x01b56c.
extern "C" void field_ro_record_expression_at_01b6ec()
{
    retained_4 = retained_6 + 32;
}

// File 0x01b744, text +0x01b5c4.
extern "C" void field_ro_record_expression_at_01b744()
{
    retained_4 = retained_6 + 64;
}

// File 0x01b74c, text +0x01b5cc.
extern "C" void field_ro_record_expression_at_01b74c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 52) = input_1;
}

// File 0x01b754, text +0x01b5d4.
extern "C" void field_ro_record_expression_at_01b754(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 56) = input_1;
}

// File 0x01b75c, text +0x01b5dc.
extern "C" void field_ro_record_expression_at_01b75c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 60) = input_1;
}

// File 0x01b800, text +0x01b680.
extern "C" void field_ro_record_expression_at_01b800()
{
    retained_4 = retained_6 + 80;
}

// File 0x01b868, text +0x01b6e8.
extern "C" void field_ro_record_expression_at_01b868()
{
    retained_4 = retained_6 + 96;
}

// File 0x01b8c8, text +0x01b748.
extern "C" void field_ro_record_expression_at_01b8c8(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 116) = input_1;
}

// File 0x01b8d0, text +0x01b750.
extern "C" void field_ro_record_expression_at_01b8d0(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 120) = input_1;
}

// File 0x01b8d8, text +0x01b758.
extern "C" void field_ro_record_expression_at_01b8d8(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 124) = input_1;
}

// File 0x01b910, text +0x01b790.
extern "C" void field_ro_record_expression_at_01b910(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 16) = input_1;
}

// File 0x01b91c, text +0x01b79c.
extern "C" void field_ro_record_expression_at_01b91c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 20) = input_1;
}

// File 0x01b924, text +0x01b7a4.
extern "C" void field_ro_record_expression_at_01b924(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 24) = input_1;
}

// File 0x01b92c, text +0x01b7ac.
extern "C" void field_ro_record_expression_at_01b92c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 28) = input_1;
}

// File 0x01b934, text +0x01b7b4.
extern "C" void field_ro_record_expression_at_01b934(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 32) = input_1;
}

// File 0x01b93c, text +0x01b7bc.
extern "C" void field_ro_record_expression_at_01b93c(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 36) = input_1;
}

// File 0x01bbfc, text +0x01ba7c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_01bbfc(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_4 << 2));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x01bce0, text +0x01bb60.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01bce0(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 20;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01ccc0, text +0x01cb40.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01ccc0(uintptr_t input_0)
{
    const uintptr_t value_0 = (retained_4 << 4) - retained_4;
    retained_6 = input_0 + (value_0 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01cd48, text +0x01cbc8.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_01cd48(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = (retained_4 << 4) - retained_4;
    const uintptr_t value_1 = input_2 + (value_0 << 3);
    Words4 result = {input_0, input_1, input_2, value_1};
    return result;
}

// File 0x01cd80, text +0x01cc00.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01cd80(uintptr_t input_0)
{
    const uintptr_t value_0 = (retained_4 << 4) - retained_4;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01cd88, text +0x01cc08.
extern "C" void field_ro_record_expression_at_01cd88(uintptr_t input_0, uintptr_t input_1)
{
    retained_6 = input_0 + (input_1 << 3);
}

// File 0x01d098, text +0x01cf18.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_01d098(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_2 << 1);
    const uintptr_t value_1 = input_1 + (input_1 << 1);
    const uintptr_t value_2 = input_0 + (value_0 << 2);
    const uintptr_t value_3 = input_0 + (value_1 << 2);
    Words4 result = {input_0, value_3, input_2, value_2};
    return result;
}

// File 0x01d310, text +0x01d190.
extern "C" uintptr_t field_ro_record_expression_at_01d310()
{
    const uintptr_t value_0 = retained_4 + 4;
    return value_0;
}

// File 0x01d4d8, text +0x01d358.
extern "C" void field_ro_record_expression_at_01d4d8(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 192);
}

// File 0x01d588, text +0x01d408.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01d588(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 108);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01d7e4, text +0x01d664.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_01d7e4(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_0 + (input_3 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x01d7ec, text +0x01d66c.
extern "C" void field_ro_record_expression_at_01d7ec(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    retained_4 = input_1 + (input_3 << 4);
}

// File 0x01dbf4, text +0x01da74.
extern "C" uintptr_t field_ro_record_expression_at_01dbf4(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (retained_6 << 2);
    return value_0;
}

// File 0x01e330, text +0x01e1b0.
extern "C" void field_ro_record_expression_at_01e330(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<uint8_t>(reinterpret_cast<void *>(input_2), input_1) = static_cast<uint8_t>(input_3);
}

// File 0x01e520, text +0x01e3a0.
extern "C" uintptr_t field_ro_record_expression_at_01e520()
{
    const uintptr_t value_0 = retained_4 + 116;
    return value_0;
}

// File 0x01e7f0, text +0x01e670.
extern "C" void field_ro_record_expression_at_01e7f0(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 4u), 0) = retained_4;
}

// File 0x01e7fc, text +0x01e67c.
extern "C" void field_ro_record_expression_at_01e7fc(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 8u), 0) = retained_8;
}

// File 0x01eecc, text +0x01ed4c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_01eecc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_2 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x01eefc, text +0x01ed7c.
extern "C" uintptr_t field_ro_record_expression_at_01eefc(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_2 << 2);
    return value_0;
}

// File 0x01f6c0, text +0x01f540.
extern "C" void field_ro_record_expression_at_01f6c0(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(input_0), 116) = static_cast<uint8_t>(retained_6);
}

// File 0x01f8b0, text +0x01f730.
extern "C" void field_ro_record_expression_at_01f8b0(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 0);
}

// File 0x01fce8, text +0x01fb68.
extern "C" void field_ro_record_expression_at_01fce8()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 24) = static_cast<uint8_t>(retained_8);
}

// File 0x01fd1c, text +0x01fb9c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01fd1c(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 1;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01fd5c, text +0x01fbdc.
extern "C" uintptr_t field_ro_record_expression_at_01fd5c(uintptr_t input_0)
{
    const uintptr_t value_0 = (input_0 << 3) - input_0;
    return value_0;
}

// File 0x01ffc4, text +0x01fe44.
extern "C" void field_ro_record_expression_at_01ffc4()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 4) = retained_4;
}

// File 0x020068, text +0x01fee8.
extern "C" void field_ro_record_expression_at_020068()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 8) = retained_4;
}

// File 0x02008c, text +0x01ff0c.
extern "C" void field_ro_record_expression_at_02008c(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 0) = input_1;
}

// File 0x0200b8, text +0x01ff38.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0200b8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0207b4, text +0x020634.
extern "C" uintptr_t field_ro_record_expression_at_0207b4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 8);
    return value_0;
}

// File 0x021314, text +0x021194.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_021314(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x021d24, text +0x021ba4.
extern "C" uintptr_t field_ro_record_expression_at_021d24(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (retained_4 << 2);
    return value_0;
}

// File 0x0221b4, text +0x022034.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0221b4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + 8;
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x023254, text +0x0230d4.
extern "C" uintptr_t field_ro_record_expression_at_023254()
{
    const uintptr_t value_0 = retained_7 + (retained_4 << 2);
    return value_0;
}

// File 0x0232b8, text +0x023138.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0232b8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 20);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x023a9c, text +0x02391c.
extern "C" uintptr_t field_ro_record_expression_at_023a9c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    return value_0;
}

// File 0x023b14, text +0x023994.
extern "C" uintptr_t field_ro_record_expression_at_023b14(uintptr_t input_0)
{
    retained_4 = input_0 + 8;
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    retained_8 = retained_4 + 8;
    return value_1;
}

// File 0x025780, text +0x025600.
extern "C" void field_ro_record_expression_at_025780(uintptr_t input_0)
{
    retained_4 = input_0 - 2048;
    retained_4 = retained_4 - 888;
}

// File 0x02579c, text +0x02561c.
extern "C" uintptr_t field_ro_record_expression_at_02579c()
{
    const uintptr_t value_0 = retained_4 + 288;
    return value_0;
}

// File 0x0257b4, text +0x025634.
extern "C" uintptr_t field_ro_record_expression_at_0257b4()
{
    const uintptr_t value_0 = retained_4 + 504;
    return value_0;
}

// File 0x0257cc, text +0x02564c.
extern "C" uintptr_t field_ro_record_expression_at_0257cc()
{
    const uintptr_t value_0 = retained_4 + 716;
    return value_0;
}

// File 0x0257f8, text +0x025678.
extern "C" uintptr_t field_ro_record_expression_at_0257f8()
{
    const uintptr_t value_0 = retained_4 + 140;
    return value_0;
}

// File 0x0259b8, text +0x025838.
extern "C" void field_ro_record_expression_at_0259b8(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 212u), 0) = input_1;
}

// File 0x0259f0, text +0x025870.
extern "C" void field_ro_record_expression_at_0259f0(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 216u), 0) = input_1;
}

// File 0x0260e0, text +0x025f60.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0260e0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + 20;
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0263b0, text +0x026230.
extern "C" void field_ro_record_expression_at_0263b0(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_4 << 2)) = retained_6;
}

// File 0x0266ac, text +0x02652c.
extern "C" void field_ro_record_expression_at_0266ac(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 80);
}

// File 0x026730, text +0x0265b0.
extern "C" void field_ro_record_expression_at_026730()
{
    retained_8 = retained_6 + (retained_4 << 2);
}

// File 0x026998, text +0x026818.
extern "C" uintptr_t field_ro_record_expression_at_026998()
{
    const uintptr_t value_0 = retained_6 + (retained_7 << 2);
    return value_0;
}

// File 0x027528, text +0x0273a8.
extern "C" void field_ro_record_expression_at_027528(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 796);
}

// File 0x027590, text +0x027410.
extern "C" void field_ro_record_expression_at_027590(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 928);
}

// File 0x027630, text +0x0274b0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_027630(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 32);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 40);
    Words4 result = {input_0, value_0, input_2, value_1};
    return result;
}

// File 0x027d00, text +0x027b80.
extern "C" void field_ro_record_expression_at_027d00(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 536);
}

// File 0x028098, text +0x027f18.
extern "C" void field_ro_record_expression_at_028098()
{
    retained_7 = retained_6 + (retained_4 << 2);
}

// File 0x0281ec, text +0x02806c.
extern "C" uintptr_t field_ro_record_expression_at_0281ec()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 72);
    return value_0;
}

// File 0x0282a8, text +0x028128.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0282a8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 52);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0282b4, text +0x028134.
extern "C" uintptr_t field_ro_record_expression_at_0282b4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    return value_0;
}

// File 0x0282cc, text +0x02814c.
extern "C" uintptr_t field_ro_record_expression_at_0282cc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 176);
    return value_0;
}

// File 0x028540, text +0x0283c0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_028540(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + 32;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x028780, text +0x028600.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_028780(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 60);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02878c, text +0x02860c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02878c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 64);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x028798, text +0x028618.
extern "C" uintptr_t field_ro_record_expression_at_028798()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 172);
    return value_0;
}

// File 0x0287bc, text +0x02863c.
extern "C" uintptr_t field_ro_record_expression_at_0287bc(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 32;
    return value_0;
}

// File 0x02959c, text +0x02941c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_02959c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 32);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 40);
    Words4 result = {input_0, value_0, input_2, value_1};
    return result;
}

// File 0x02964c, text +0x0294cc.
extern "C" void field_ro_record_expression_at_02964c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    retained_8 = input_2 + 16384;
}

// File 0x029d70, text +0x029bf0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_029d70(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_1 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x029fb8, text +0x029e38.
extern "C" void field_ro_record_expression_at_029fb8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_6 << 2)) = retained_7;
}

// File 0x02ba64, text +0x02b8e4.
extern "C" uintptr_t field_ro_record_expression_at_02ba64()
{
    const uintptr_t value_0 = retained_4 + 68;
    return value_0;
}

// File 0x02bd48, text +0x02bbc8.
extern "C" uintptr_t field_ro_record_expression_at_02bd48()
{
    const uintptr_t value_0 = retained_4 + 84;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 260) = retained_8;
    return value_0;
}

// File 0x02bdf4, text +0x02bc74.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_02bdf4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 40);
    Words4 result = {value_0, input_1, input_2, value_1};
    return result;
}

// File 0x02d0f8, text +0x02cf78.
extern "C" void field_ro_record_expression_at_02d0f8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 28) = retained_6;
}

// File 0x02d270, text +0x02d0f0.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_02d270(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_7 + (input_0 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x02d2a8, text +0x02d128.
extern "C" void field_ro_record_expression_at_02d2a8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_2), (input_0 << 2)) = retained_6;
}

// File 0x02e084, text +0x02df04.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_02e084(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 916);
    const uintptr_t value_1 = retained_4 + 204;
    Words4 result = {value_1, input_1, input_2, value_0};
    return result;
}

// File 0x02e6b4, text +0x02e534.
extern "C" void field_ro_record_expression_at_02e6b4()
{
    retained_6 = retained_4 + 388;
}

// File 0x02e6ec, text +0x02e56c.
extern "C" void field_ro_record_expression_at_02e6ec()
{
    retained_6 = retained_4 + 816;
}

// File 0x02e724, text +0x02e5a4.
extern "C" uintptr_t field_ro_record_expression_at_02e724(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 364;
    return value_0;
}

// File 0x02e878, text +0x02e6f8.
extern "C" void field_ro_record_expression_at_02e878()
{
    retained_6 = retained_4 + 604;
}

// File 0x02e8f8, text +0x02e778.
extern "C" uintptr_t field_ro_record_expression_at_02e8f8(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 24;
    return value_0;
}

// File 0x02eadc, text +0x02e95c.
extern "C" uintptr_t field_ro_record_expression_at_02eadc(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 8;
    return value_0;
}

// File 0x02ecec, text +0x02eb6c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02ecec(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 48;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02f068, text +0x02eee8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02f068(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_0 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02f11c, text +0x02ef9c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_02f11c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 4);
    const uintptr_t value_1 = input_0 + (input_1 << 4);
    Words4 result = {input_0, input_1, value_1, value_0};
    return result;
}

// File 0x02f3b4, text +0x02f234.
extern "C" uintptr_t field_ro_record_expression_at_02f3b4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    retained_7 = input_1 + (value_0 << 2);
    return value_0;
}

// File 0x02f3c8, text +0x02f248.
extern "C" void field_ro_record_expression_at_02f3c8(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), (input_0 << 2));
}

// File 0x030998, text +0x030818.
extern "C" uintptr_t field_ro_record_expression_at_030998(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 2);
    return value_0;
}

// File 0x031400, text +0x031280.
extern "C" uintptr_t field_ro_record_expression_at_031400(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    retained_6 = input_1 + (value_0 << 2);
    return value_0;
}

// File 0x031410, text +0x031290.
extern "C" void field_ro_record_expression_at_031410(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), (input_0 << 2));
}

// File 0x034c70, text +0x034af0.
extern "C" void field_ro_record_expression_at_034c70(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 60u), 0) = input_3;
}

// File 0x034c80, text +0x034b00.
extern "C" void field_ro_record_expression_at_034c80(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 56u), 0) = input_3;
}

// File 0x034c8c, text +0x034b0c.
extern "C" void field_ro_record_expression_at_034c8c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 52u), 0) = input_3;
}

// File 0x034c94, text +0x034b14.
extern "C" void field_ro_record_expression_at_034c94(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 48u), 0) = input_3;
}

// File 0x034c9c, text +0x034b1c.
extern "C" void field_ro_record_expression_at_034c9c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 44u), 0) = input_3;
}

// File 0x034ca4, text +0x034b24.
extern "C" void field_ro_record_expression_at_034ca4(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 40u), 0) = input_3;
}

// File 0x034cb8, text +0x034b38.
extern "C" void field_ro_record_expression_at_034cb8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 24u), 0) = input_3;
}

// File 0x034cc0, text +0x034b40.
extern "C" void field_ro_record_expression_at_034cc0(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 20u), 0) = input_3;
}

// File 0x034cc8, text +0x034b48.
extern "C" void field_ro_record_expression_at_034cc8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 16u), 0) = input_3;
}

// File 0x034cd0, text +0x034b50.
extern "C" void field_ro_record_expression_at_034cd0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 12u), 0) = input_2;
}

// File 0x034cd8, text +0x034b58.
extern "C" void field_ro_record_expression_at_034cd8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 8u), 0) = input_2;
}

// File 0x034ce0, text +0x034b60.
extern "C" void field_ro_record_expression_at_034ce0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 4u), 0) = input_2;
}

// File 0x035470, text +0x0352f0.
extern "C" void field_ro_record_expression_at_035470(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 48) = input_0;
}

// File 0x035478, text +0x0352f8.
extern "C" void field_ro_record_expression_at_035478(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 52) = input_0;
}

// File 0x035624, text +0x0354a4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_035624(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 4);
    const uintptr_t value_1 = input_0 + (value_0 << 3);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x035644, text +0x0354c4.
extern "C" uintptr_t field_ro_record_expression_at_035644(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_4 << 2);
    return value_0;
}

// File 0x035d34, text +0x035bb4.
extern "C" void field_ro_record_expression_at_035d34()
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 8);
}

// File 0x035d80, text +0x035c00.
extern "C" uintptr_t field_ro_record_expression_at_035d80()
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 2);
    return value_0;
}

// File 0x035fa0, text +0x035e20.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_035fa0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    const uintptr_t value_1 = retained_8 + (value_0 << 2);
    Words3 result = {input_0, input_1, value_1};
    return result;
}

// File 0x03786c, text +0x0376ec.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03786c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 12);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 0);
    retained_8 = retained_8 + 4;
    Words2 result = {value_2, value_0};
    return result;
}

// File 0x037fd4, text +0x037e54.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_037fd4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 212);
    const uintptr_t value_1 = retained_7 + 8;
    retained_4 = retained_7 + 20;
    const uintptr_t value_3 = value_0 + 944;
    Words3 result = {value_0, value_1, value_3};
    return result;
}

// File 0x0380f8, text +0x037f78.
extern "C" uintptr_t field_ro_record_expression_at_0380f8(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = retained_7 + (value_0 << 3);
    return value_1;
}

// File 0x039e74, text +0x039cf4.
extern "C" void field_ro_record_expression_at_039e74(uintptr_t input_0)
{
    retained_4 = input_0 - 116;
}

// File 0x03a6b0, text +0x03a530.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03a6b0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_1 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x03c408, text +0x03c288.
extern "C" void field_ro_record_expression_at_03c408()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 16);
}

// File 0x03d7ec, text +0x03d66c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03d7ec(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uint16_t>(reinterpret_cast<const void *>(retained_7), 44);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x03d900, text +0x03d780.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03d900(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 372;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x03e318, text +0x03e198.
extern "C" void field_ro_record_expression_at_03e318(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<uint16_t>(reinterpret_cast<void *>(input_2), input_0) = static_cast<uint16_t>(input_1);
}

// File 0x03e320, text +0x03e1a0.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_03e320(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x03e614, text +0x03e494.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03e614(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 8);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    const uintptr_t value_2 = retained_6 + 8;
    Words2 result = {value_2, value_0};
    return result;
}

// File 0x03e638, text +0x03e4b8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03e638()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 8);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 8);
    const uintptr_t value_3 = retained_6 + 8;
    Words2 result = {value_3, value_2};
    return result;
}

// File 0x03e760, text +0x03e5e0.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_03e760(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (retained_7 << 6);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {value_2, value_1, value_0};
    return result;
}

// File 0x03ebd8, text +0x03ea58.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_03ebd8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = input_1 + (value_0 << 2);
    Words3 result = {input_0, input_1, value_1};
    return result;
}

// File 0x0413b0, text +0x041230.
extern "C" void field_ro_record_expression_at_0413b0()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_4), 76) = static_cast<uint8_t>(retained_8);
}

// File 0x0455a0, text +0x045420.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0455a0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 240;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x04c200, text +0x04c080.
extern "C" void field_ro_record_expression_at_04c200()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 12) = retained_7;
}

// File 0x04c428, text +0x04c2a8.
extern "C" void field_ro_record_expression_at_04c428()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 12) = retained_6;
}

// File 0x04c4a4, text +0x04c324.
extern "C" void field_ro_record_expression_at_04c4a4()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 32) = retained_8;
}

// File 0x04c524, text +0x04c3a4.
extern "C" void field_ro_record_expression_at_04c524()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 8) = retained_8;
}

// File 0x04ce50, text +0x04ccd0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_04ce50(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 248);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(input_2), 16);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x04d24c, text +0x04d0cc.
extern "C" void field_ro_record_expression_at_04d24c()
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 248);
}

// File 0x04e278, text +0x04e0f8.
extern "C" uintptr_t field_ro_record_expression_at_04e278(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), retained_7);
    return value_0;
}

// File 0x04e728, text +0x04e5a8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_04e728(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 5);
    const uintptr_t value_1 = retained_7 + (value_0 << 4);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x04e80c, text +0x04e68c.
extern "C" uintptr_t field_ro_record_expression_at_04e80c()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 5);
    return value_0;
}

// File 0x04e954, text +0x04e7d4.
extern "C" void field_ro_record_expression_at_04e954(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 2) = static_cast<uint8_t>(input_0);
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 1) = static_cast<uint8_t>(retained_4);
}

// File 0x04f660, text +0x04f4e0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_04f660(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_2 << 5);
    const uintptr_t value_1 = retained_6 + (value_0 << 4);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x04f6c4, text +0x04f544.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_04f6c4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    const uintptr_t value_1 = field<const uint8_t>(reinterpret_cast<const void *>(retained_4), 1);
    Words4 result = {value_0, input_1, input_2, value_1};
    return result;
}

// File 0x04f6f8, text +0x04f578.
extern "C" uintptr_t field_ro_record_expression_at_04f6f8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    return value_0;
}

// File 0x04f89c, text +0x04f71c.
extern "C" uintptr_t field_ro_record_expression_at_04f89c()
{
    const uintptr_t value_0 = retained_8 + (retained_8 << 5);
    return value_0;
}

// File 0x04f8a4, text +0x04f724.
extern "C" uintptr_t field_ro_record_expression_at_04f8a4(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (input_0 << 4);
    return value_0;
}

// File 0x0502e8, text +0x050168.
extern "C" uintptr_t field_ro_record_expression_at_0502e8()
{
    const uintptr_t value_0 = retained_8 + (retained_7 << 2);
    return value_0;
}

// File 0x05030c, text +0x05018c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_05030c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (retained_6 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x050314, text +0x050194.
extern "C" uintptr_t field_ro_record_expression_at_050314(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 5);
    return value_0;
}

// File 0x05033c, text +0x0501bc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_05033c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (retained_6 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0516fc, text +0x05157c.
extern "C" uintptr_t field_ro_record_expression_at_0516fc()
{
    const uintptr_t value_0 = retained_4 + 24;
    return value_0;
}

// File 0x051dcc, text +0x051c4c.
extern "C" void field_ro_record_expression_at_051dcc()
{
    retained_6 = retained_7 + (retained_4 << 2);
}

// File 0x051e94, text +0x051d14.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_051e94()
{
    const uintptr_t value_0 = retained_4 + (retained_7 << 2);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 60);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 1192);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 1312);
    Words2 result = {value_3, value_1};
    return result;
}

// File 0x052288, text +0x052108.
extern "C" uintptr_t field_ro_record_expression_at_052288(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 104);
    return value_0;
}

// File 0x052618, text +0x052498.
extern "C" uintptr_t field_ro_record_expression_at_052618()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 932);
    return value_0;
}

// File 0x052680, text +0x052500.
extern "C" void field_ro_record_expression_at_052680()
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 932);
}

// File 0x052880, text +0x052700.
extern "C" uintptr_t field_ro_record_expression_at_052880()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 56);
    return value_0;
}

// File 0x05288c, text +0x05270c.
extern "C" uintptr_t field_ro_record_expression_at_05288c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 8);
    return value_0;
}

// File 0x0528a8, text +0x052728.
extern "C" uintptr_t field_ro_record_expression_at_0528a8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 60);
    return value_0;
}

// File 0x0528b0, text +0x052730.
extern "C" uintptr_t field_ro_record_expression_at_0528b0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 64);
    return value_0;
}

// File 0x052a68, text +0x0528e8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_052a68(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 32;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x052b5c, text +0x0529dc.
extern "C" uintptr_t field_ro_record_expression_at_052b5c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 204);
    return value_0;
}

// File 0x052ec4, text +0x052d44.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_052ec4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_6 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0531dc, text +0x05305c.
extern "C" uintptr_t field_ro_record_expression_at_0531dc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 180);
    return value_0;
}

// File 0x0531f4, text +0x053074.
extern "C" uintptr_t field_ro_record_expression_at_0531f4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 20);
    return value_0;
}

// File 0x053214, text +0x053094.
extern "C" void field_ro_record_expression_at_053214()
{
    retained_4 = retained_4 + 32;
}

// File 0x053978, text +0x0537f8.
extern "C" void field_ro_record_expression_at_053978(uintptr_t input_0)
{
    retained_8 = input_0 + (input_0 << 3);
}

// File 0x053980, text +0x053800.
extern "C" void field_ro_record_expression_at_053980(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    retained_8 = field<const uint8_t>(reinterpret_cast<const void *>(input_3), retained_8);
}

// File 0x0543dc, text +0x05425c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0543dc(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x05499c, text +0x05481c.
extern "C" uintptr_t field_ro_record_expression_at_05499c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_6 << 2));
    field<uintptr_t>(reinterpret_cast<void *>(value_0), (retained_4 << 2)) = retained_7;
    return value_0;
}

// File 0x0549b8, text +0x054838.
extern "C" uintptr_t field_ro_record_expression_at_0549b8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_6 << 2));
    return value_0;
}

// File 0x055e08, text +0x055c88.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_055e08(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + 72;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x056110, text +0x055f90.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_056110(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_4 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x056154, text +0x055fd4.
extern "C" void field_ro_record_expression_at_056154(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_4 << 2)) = retained_7;
}

// File 0x0564dc, text +0x05635c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0564dc(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 4;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x058204, text +0x058084.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_058204(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 - (input_1 << 3);
    const uintptr_t value_1 = retained_4 + (value_0 << 1);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x058260, text +0x0580e0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_058260(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_2 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x05a80c, text +0x05a68c.
extern "C" uintptr_t field_ro_record_expression_at_05a80c(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = retained_4 + (value_0 << 3);
    return value_1;
}

// File 0x05b24c, text +0x05b0cc.
extern "C" void field_ro_record_expression_at_05b24c()
{
    retained_6 = retained_4 + 116;
}

// File 0x05b284, text +0x05b104.
extern "C" void field_ro_record_expression_at_05b284(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 0) = input_0;
}

// File 0x05b28c, text +0x05b10c.
extern "C" void field_ro_record_expression_at_05b28c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 4) = input_0;
}

// File 0x05b294, text +0x05b114.
extern "C" void field_ro_record_expression_at_05b294(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 8) = input_0;
}

// File 0x05b3f0, text +0x05b270.
extern "C" void field_ro_record_expression_at_05b3f0()
{
    retained_7 = retained_4 + 104;
}

// File 0x05b430, text +0x05b2b0.
extern "C" void field_ro_record_expression_at_05b430(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 0) = input_0;
}

// File 0x05b438, text +0x05b2b8.
extern "C" void field_ro_record_expression_at_05b438(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 4) = input_0;
}

// File 0x05b440, text +0x05b2c0.
extern "C" void field_ro_record_expression_at_05b440(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 8) = input_0;
}

// File 0x05b4f0, text +0x05b370.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_05b4f0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + 76;
    const uintptr_t value_1 = retained_4 + 140;
    Words4 result = {input_0, input_1, value_1, value_0};
    return result;
}

// File 0x05b524, text +0x05b3a4.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_05b524(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_4 + 40;
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x05b52c, text +0x05b3ac.
extern "C" void field_ro_record_expression_at_05b52c()
{
    retained_6 = retained_4 + 88;
}

// File 0x05d174, text +0x05cff4.
extern "C" void field_ro_record_expression_at_05d174()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 0) = retained_6;
}

// File 0x05d370, text +0x05d1f0.
extern "C" void field_ro_record_expression_at_05d370()
{
    retained_7 = retained_4 + 100;
}

// File 0x05dbf8, text +0x05da78.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_05dbf8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 2);
    const uintptr_t value_1 = value_0 + (input_1 << 3);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {input_0, input_1, value_2};
    return result;
}

// File 0x05dc44, text +0x05dac4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_05dc44(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 2);
    const uintptr_t value_1 = value_0 + (input_1 << 3);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words3 result = {value_2, value_1, value_0};
    return result;
}

// File 0x05fe10, text +0x05fc90.
extern "C" void field_ro_record_expression_at_05fe10(uintptr_t input_0)
{
    retained_8 = input_0 + (retained_6 << 2);
}

// File 0x060d7c, text +0x060bfc.
extern "C" void field_ro_record_expression_at_060d7c()
{
    retained_6 = retained_4 + (retained_6 << 2);
}

// File 0x0611ac, text +0x06102c.
extern "C" void field_ro_record_expression_at_0611ac()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 0) = retained_4;
}

// File 0x061500, text +0x061380.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_061500(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_6 + 20;
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x061a6c, text +0x0618ec.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_061a6c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 908);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x061ac8, text +0x061948.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_061ac8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 912);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x061c1c, text +0x061a9c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_061c1c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 204);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 36);
    const uintptr_t value_3 = value_1 + 60;
    Words4 result = {value_1, value_0, value_3, value_2};
    return result;
}

// File 0x061e7c, text +0x061cfc.
extern "C" void field_ro_record_expression_at_061e7c(uintptr_t input_0, uintptr_t input_1)
{
    field<uint16_t>(reinterpret_cast<void *>(input_1), retained_4) = static_cast<uint16_t>(input_0);
}

// File 0x062594, text +0x062414.
extern "C" void field_ro_record_expression_at_062594(uintptr_t input_0)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 172);
}

// File 0x062d40, text +0x062bc0.
extern "C" void field_ro_record_expression_at_062d40()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 0) = retained_6;
}

// File 0x062d48, text +0x062bc8.
extern "C" uintptr_t field_ro_record_expression_at_062d48(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + 16;
    return value_0;
}

// File 0x062e50, text +0x062cd0.
extern "C" void field_ro_record_expression_at_062e50(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), input_1) = retained_6;
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 108);
}

// File 0x062e80, text +0x062d00.
extern "C" void field_ro_record_expression_at_062e80(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_1), (input_0 << 2)) = retained_6;
}

// File 0x063604, text +0x063484.
extern "C" uintptr_t field_ro_record_expression_at_063604()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 876);
    return value_0;
}

// File 0x06405c, text +0x063edc.
extern "C" void field_ro_record_expression_at_06405c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<uint16_t>(reinterpret_cast<void *>(input_1), input_0) = static_cast<uint16_t>(input_2);
}

// File 0x064774, text +0x0645f4.
extern "C" void field_ro_record_expression_at_064774(uintptr_t, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_3), (input_1 << 2)) = input_2;
}

// File 0x0650f0, text +0x064f70.
extern "C" uintptr_t field_ro_record_expression_at_0650f0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 - (input_0 << 5);
    return value_0;
}

// File 0x0656b0, text +0x065530.
extern "C" void field_ro_record_expression_at_0656b0(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_6 = input_1 + (input_2 << 2);
}

// File 0x065ca8, text +0x065b28.
extern "C" void field_ro_record_expression_at_065ca8()
{
    retained_6 = retained_4 + (retained_7 << 2);
}

// File 0x06623c, text +0x0660bc.
extern "C" uintptr_t field_ro_record_expression_at_06623c(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = retained_4 + (value_0 << 2);
    return value_1;
}

// File 0x066348, text +0x0661c8.
extern "C" void field_ro_record_expression_at_066348()
{
    retained_4 = retained_4 + (retained_6 << 2);
}

// File 0x066408, text +0x066288.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_066408(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x066410, text +0x066290.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_066410(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_2 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x066700, text +0x066580.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_066700(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_8 + (input_0 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x066738, text +0x0665b8.
extern "C" void field_ro_record_expression_at_066738(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_1), (input_0 << 2)) = input_2;
}

// File 0x0671bc, text +0x06703c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_0671bc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = input_2 + (input_2 << 1);
    const uintptr_t value_2 = input_1 + (value_0 << 2);
    const uintptr_t value_3 = input_1 + (value_1 << 2);
    Words4 result = {input_0, input_1, value_3, value_2};
    return result;
}

// File 0x06736c, text +0x0671ec.
extern "C" void field_ro_record_expression_at_06736c(uintptr_t, uintptr_t, uintptr_t input_2)
{
    retained_4 = input_2 + (input_2 << 1);
}

// File 0x0673d4, text +0x067254.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0673d4(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_3 << 1);
    const uintptr_t value_1 = input_1 + (value_0 << 2);
    Words3 result = {input_0, value_1, value_0};
    return result;
}

// File 0x067464, text +0x0672e4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_067464(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_2 + (input_2 << 1);
    const uintptr_t value_1 = input_3 + (value_0 << 2);
    Words3 result = {input_0, input_1, value_1};
    return result;
}

// File 0x06751c, text +0x06739c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06751c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_2 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x067524, text +0x0673a4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_067524(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x067560, text +0x0673e0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_067560(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_1 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x0677c8, text +0x067648.
extern "C" void field_ro_record_expression_at_0677c8()
{
    retained_7 = retained_6 + (retained_8 << 5);
}

// File 0x067b10, text +0x067990.
extern "C" uintptr_t field_ro_record_expression_at_067b10(uintptr_t, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_4 + (input_2 << 2);
    return value_0;
}

// File 0x068098, text +0x067f18.
extern "C" void field_ro_record_expression_at_068098(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_8 << 2));
}

// File 0x0684bc, text +0x06833c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0684bc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_0 + (input_1 << 5);
    const uintptr_t value_1 = input_3 + (input_2 << 2);
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x068634, text +0x0684b4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_068634(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (retained_7 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06877c, text +0x0685fc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06877c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), (retained_4 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x068a14, text +0x068894.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_068a14(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_7 + (retained_6 << 3);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x068a3c, text +0x0688bc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_068a3c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 2);
    const uintptr_t value_1 = retained_4 + (input_0 << 5);
    Words3 result = {input_0, value_1, value_0};
    return result;
}

// File 0x068b84, text +0x068a04.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_068b84(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_2), (retained_7 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x068d44, text +0x068bc4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_068d44(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    const uintptr_t value_1 = field<const uint16_t>(reinterpret_cast<const void *>(input_0), 124);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 84);
    Words3 result = {value_2, value_0, value_1};
    return result;
}

// File 0x069a6c, text +0x0698ec.
extern "C" void field_ro_record_expression_at_069a6c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 8) = input_0;
}

// File 0x069a74, text +0x0698f4.
extern "C" void field_ro_record_expression_at_069a74(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 0) = retained_6;
}

// File 0x06b77c, text +0x06b5fc.
extern "C" void field_ro_record_expression_at_06b77c()
{
    retained_8 = retained_4 + 16;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_6;
}

// File 0x06b868, text +0x06b6e8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06b868(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06bd94, text +0x06bc14.
extern "C" void field_ro_record_expression_at_06bd94()
{
    retained_7 = retained_4 + (retained_7 << 2);
}

// File 0x06d528, text +0x06d3a8.
extern "C" void field_ro_record_expression_at_06d528(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 204);
}

// File 0x06e338, text +0x06e1b8.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_06e338(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_0 << 5);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x06e3a8, text +0x06e228.
extern "C" uintptr_t field_ro_record_expression_at_06e3a8(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_0 << 5);
    return value_0;
}

// File 0x06e3e4, text +0x06e264.
extern "C" uintptr_t field_ro_record_expression_at_06e3e4(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), (input_0 << 2));
    return value_0;
}

// File 0x06e6f8, text +0x06e578.
extern "C" void field_ro_record_expression_at_06e6f8(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), (input_0 << 2)) = input_1;
}

// File 0x06e700, text +0x06e580.
extern "C" void field_ro_record_expression_at_06e700(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), (input_0 << 2)) = input_1;
}

// File 0x06e78c, text +0x06e60c.
extern "C" void field_ro_record_expression_at_06e78c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), (input_0 << 2)) = input_2;
}

// File 0x06e7ac, text +0x06e62c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06e7ac(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), (input_0 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06e7b4, text +0x06e634.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06e7b4(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), (input_0 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06ecfc, text +0x06eb7c.
extern "C" void field_ro_record_expression_at_06ecfc()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 16) = retained_8;
}

// File 0x06eda0, text +0x06ec20.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06eda0(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7 - 8u), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06eda8, text +0x06ec28.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06eda8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7 - 4u), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06ee2c, text +0x06ecac.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06ee2c(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06ee84, text +0x06ed04.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06ee84(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7 - 12u), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06eee4, text +0x06ed64.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06eee4(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x06f0d8, text +0x06ef58.
extern "C" void field_ro_record_expression_at_06f0d8(uintptr_t, uintptr_t, uintptr_t input_2)
{
    retained_8 = retained_6 + (input_2 << 2);
}

// File 0x06f224, text +0x06f0a4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_06f224(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x070d4c, text +0x070bcc.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_070d4c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 3);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x071050, text +0x070ed0.
extern "C" void field_ro_record_expression_at_071050()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 28) = retained_7;
}

// File 0x071104, text +0x070f84.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_071104()
{
    const uintptr_t value_0 = retained_4 + 16;
    const uintptr_t value_1 = retained_4 + 20;
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x0712d8, text +0x071158.
extern "C" void field_ro_record_expression_at_0712d8(uintptr_t input_0)
{
    retained_7 = field<const uint16_t>(reinterpret_cast<const void *>(input_0), 0);
}

// File 0x071350, text +0x0711d0.
extern "C" uintptr_t field_ro_record_expression_at_071350(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_0 << 3);
    return value_0;
}

// File 0x0715ec, text +0x07146c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_0715ec(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x071694, text +0x071514.
extern "C" uintptr_t field_ro_record_expression_at_071694(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 44);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 36);
    return value_1;
}

// File 0x072300, text +0x072180.
extern "C" void field_ro_record_expression_at_072300(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_2), input_1) = input_0;
}

// File 0x072320, text +0x0721a0.
extern "C" void field_ro_record_expression_at_072320(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_1), input_2) = input_0;
}

// File 0x0723d8, text +0x072258.
extern "C" void field_ro_record_expression_at_0723d8()
{
    retained_7 = retained_4 + 80;
    retained_8 = retained_4 + 96;
}

// File 0x072564, text +0x0723e4.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_072564(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + 4;
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x0726a0, text +0x072520.
extern "C" uintptr_t field_ro_record_expression_at_0726a0(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_7 + (retained_4 << 3);
    field<uintptr_t>(reinterpret_cast<void *>(input_1), value_0) = retained_6;
    return value_0;
}

// File 0x0726ac, text +0x07252c.
extern "C" void field_ro_record_expression_at_0726ac(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_4 << 3)) = retained_6;
}

// File 0x0727b0, text +0x072630.
extern "C" void field_ro_record_expression_at_0727b0(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_4 << 3)) = retained_8;
}

// File 0x07291c, text +0x07279c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07291c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 3);
    const uintptr_t value_1 = input_0 + (value_0 << 2);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x072948, text +0x0727c8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_072948(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x072950, text +0x0727d0.
extern "C" void field_ro_record_expression_at_072950(uintptr_t input_0, uintptr_t input_1)
{
    retained_6 = input_0 + (input_1 << 2);
}

// File 0x072ad8, text +0x072958.
extern "C" void field_ro_record_expression_at_072ad8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 108) = input_0;
}

// File 0x072e94, text +0x072d14.
extern "C" void field_ro_record_expression_at_072e94(uintptr_t input_0)
{
    retained_6 = retained_4 + (input_0 << 2);
}

// File 0x073320, text +0x0731a0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_073320(uintptr_t input_0)
{
    const uintptr_t value_0 = (retained_6 << 3) - retained_6;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x073bbc, text +0x073a3c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_073bbc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 8);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 8);
    const uintptr_t value_3 = retained_7 + 8;
    Words2 result = {value_3, value_2};
    return result;
}

// File 0x0741a4, text +0x074024.
extern "C" uintptr_t field_ro_record_expression_at_0741a4()
{
    const uintptr_t value_0 = retained_4 + 8;
    return value_0;
}

// File 0x0744f4, text +0x074374.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0744f4(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 28;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x074760, text +0x0745e0.
extern "C" void field_ro_record_expression_at_074760()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), (retained_4 << 2)) = retained_7;
}

// File 0x074858, text +0x0746d8.
extern "C" void field_ro_record_expression_at_074858(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), (retained_4 << 2)) = input_0;
}

// File 0x074bd8, text +0x074a58.
extern "C" void field_ro_record_expression_at_074bd8(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_1), (retained_6 << 2)) = input_0;
}

// File 0x074cb0, text +0x074b30.
extern "C" uintptr_t field_ro_record_expression_at_074cb0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 60);
    return value_0;
}

// File 0x074cb8, text +0x074b38.
extern "C" uintptr_t field_ro_record_expression_at_074cb8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 80);
    return value_0;
}

// File 0x074cf0, text +0x074b70.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_074cf0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_6 << 2));
    field<uintptr_t>(reinterpret_cast<void *>(value_0), (retained_4 << 2)) = input_0;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x074d68, text +0x074be8.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_074d68(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x074d78, text +0x074bf8.
extern "C" uintptr_t field_ro_record_expression_at_074d78(uintptr_t, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_2 << 2);
    return value_0;
}

// File 0x0753c8, text +0x075248.
extern "C" uintptr_t field_ro_record_expression_at_0753c8()
{
    const uintptr_t value_0 = (retained_6 << 4) - retained_6;
    return value_0;
}

// File 0x0753d0, text +0x075250.
extern "C" uintptr_t field_ro_record_expression_at_0753d0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (input_0 << 2);
    const uintptr_t value_1 = (value_0 << 4) - value_0;
    const uintptr_t value_2 = retained_8 + (value_1 << 2);
    return value_2;
}

// File 0x075918, text +0x075798.
extern "C" void field_ro_record_expression_at_075918(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 188) = input_0;
}

// File 0x075a60, text +0x0758e0.
extern "C" void field_ro_record_expression_at_075a60(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_7 << 2));
}

// File 0x075c68, text +0x075ae8.
extern "C" uintptr_t field_ro_record_expression_at_075c68(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 32) = retained_6;
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    return value_1;
}

// File 0x075d10, text +0x075b90.
extern "C" uintptr_t field_ro_record_expression_at_075d10(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_0 + (input_0 << 1);
    const uintptr_t value_1 = input_3 + (value_0 << 2);
    return value_1;
}

// File 0x076da8, text +0x076c28.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_076da8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x076e18, text +0x076c98.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_076e18(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_7 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x076e88, text +0x076d08.
extern "C" void field_ro_record_expression_at_076e88(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), (input_0 << 2));
}

// File 0x079850, text +0x0796d0.
extern "C" uintptr_t field_ro_record_expression_at_079850(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 204);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 12);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 260);
    return value_2;
}

// File 0x07a138, text +0x079fb8.
extern "C" void field_ro_record_expression_at_07a138(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 4u), 0) = retained_6;
}

// File 0x07a3c0, text +0x07a240.
extern "C" uintptr_t field_ro_record_expression_at_07a3c0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 168);
    return value_0;
}

// File 0x07a454, text +0x07a2d4.
extern "C" uintptr_t field_ro_record_expression_at_07a454()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 172);
    return value_0;
}

// File 0x07a4e4, text +0x07a364.
extern "C" uintptr_t field_ro_record_expression_at_07a4e4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 176);
    return value_0;
}

// File 0x07a574, text +0x07a3f4.
extern "C" uintptr_t field_ro_record_expression_at_07a574()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 156);
    return value_0;
}

// File 0x07a620, text +0x07a4a0.
extern "C" void field_ro_record_expression_at_07a620(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 204);
}

// File 0x07a638, text +0x07a4b8.
extern "C" void field_ro_record_expression_at_07a638()
{
    retained_8 = retained_7 + (retained_4 << 2);
}

// File 0x07b29c, text +0x07b11c.
extern "C" void field_ro_record_expression_at_07b29c(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 204);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 12);
}

// File 0x07b2fc, text +0x07b17c.
extern "C" uintptr_t field_ro_record_expression_at_07b2fc()
{
    const uintptr_t value_0 = retained_7 + 424;
    return value_0;
}

// File 0x07d728, text +0x07d5a8.
extern "C" void field_ro_record_expression_at_07d728(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(input_0), 84) = static_cast<uint8_t>(retained_8);
}

// File 0x07d754, text +0x07d5d4.
extern "C" uintptr_t field_ro_record_expression_at_07d754()
{
    const uintptr_t value_0 = (retained_4 << 3) - retained_4;
    return value_0;
}

// File 0x07e124, text +0x07dfa4.
extern "C" void field_ro_record_expression_at_07e124(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    retained_4 = input_0 + (input_3 << 1);
}

// File 0x07e614, text +0x07e494.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07e614(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 - 48;
    const uintptr_t value_1 = input_2 - 48;
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x07e68c, text +0x07e50c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_07e68c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_6 + (retained_7 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x07e6a0, text +0x07e520.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07e6a0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (retained_8 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x07e8a4, text +0x07e724.
extern "C" uintptr_t field_ro_record_expression_at_07e8a4(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 4);
    return value_0;
}

// File 0x07eb00, text +0x07e980.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_07eb00(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x07ebe0, text +0x07ea60.
extern "C" void field_ro_record_expression_at_07ebe0()
{
    retained_7 = retained_4 + 1024;
}

// File 0x07f128, text +0x07efa8.
extern "C" void field_ro_record_expression_at_07f128(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_7 = input_1 + (input_2 << 2);
}

// File 0x07ff60, text +0x07fde0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07ff60(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x080370, text +0x0801f0.
extern "C" uintptr_t field_ro_record_expression_at_080370()
{
    const uintptr_t value_0 = retained_4 + 44;
    return value_0;
}

// File 0x0805d0, text +0x080450.
extern "C" uintptr_t field_ro_record_expression_at_0805d0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    retained_4 = input_1 + (value_0 << 3);
    return value_0;
}

// File 0x081d84, text +0x081c04.
extern "C" void field_ro_record_expression_at_081d84(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_8 = input_1 + (input_2 << 2);
}

// File 0x082188, text +0x082008.
extern "C" uintptr_t field_ro_record_expression_at_082188(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 1);
    return value_0;
}

// File 0x0821cc, text +0x08204c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0821cc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_4 + (input_2 << 1);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x082278, text +0x0820f8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_082278(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x082320, text +0x0821a0.
extern "C" uintptr_t field_ro_record_expression_at_082320(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_1 << 1);
    return value_0;
}

// File 0x0823fc, text +0x08227c.
extern "C" uintptr_t field_ro_record_expression_at_0823fc(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 1);
    return value_0;
}

// File 0x08243c, text +0x0822bc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_08243c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 1);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0834a8, text +0x083328.
extern "C" void field_ro_record_expression_at_0834a8(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 32) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 0) = input_1;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 24) = retained_8;
}

// File 0x084714, text +0x084594.
extern "C" uintptr_t field_ro_record_expression_at_084714()
{
    const uintptr_t value_0 = retained_6 + (retained_4 << 3);
    return value_0;
}

// File 0x084920, text +0x0847a0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_084920(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (retained_6 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x084b2c, text +0x0849ac.
extern "C" uintptr_t field_ro_record_expression_at_084b2c()
{
    const uintptr_t value_0 = retained_8 + (retained_6 << 3);
    return value_0;
}

// File 0x084e8c, text +0x084d0c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_084e8c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = (input_1 << 4) - input_1;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x084e94, text +0x084d14.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_084e94(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (input_1 << 3);
    const uintptr_t value_1 = input_0 + (input_2 << 2);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x084ed8, text +0x084d58.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_084ed8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_0 + (input_1 << 3);
    const uintptr_t value_1 = input_2 + (input_3 << 2);
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x084fc4, text +0x084e44.
extern "C" void field_ro_record_expression_at_084fc4(uintptr_t, uintptr_t input_1)
{
    retained_6 = input_1 + (input_1 << 2);
}

// File 0x084fcc, text +0x084e4c.
extern "C" void field_ro_record_expression_at_084fcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    retained_6 = field<const uint16_t>(reinterpret_cast<const void *>(input_3), retained_6);
}

// File 0x084fd8, text +0x084e58.
extern "C" uintptr_t field_ro_record_expression_at_084fd8(uintptr_t, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_1 + (input_1 << 2);
    const uintptr_t value_1 = input_3 + (value_0 << 2);
    return value_1;
}

// File 0x085000, text +0x084e80.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_085000(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x085014, text +0x084e94.
extern "C" uintptr_t field_ro_record_expression_at_085014(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_0 << 2);
    const uintptr_t value_1 = input_1 + (value_0 << 2);
    return value_1;
}

// File 0x085020, text +0x084ea0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_085020(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = retained_6 + (input_3 << 2);
    Words4 result = {input_0, input_1, input_2, value_0};
    return result;
}

// File 0x0855c8, text +0x085448.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0855c8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 84);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x085b64, text +0x0859e4.
extern "C" void field_ro_record_expression_at_085b64(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 48) = input_1;
}

// File 0x086140, text +0x085fc0.
extern "C" uintptr_t field_ro_record_expression_at_086140()
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 1);
    return value_0;
}

// File 0x08615c, text +0x085fdc.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_08615c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    const uintptr_t value_1 = input_2 + (input_0 << 2);
    const uintptr_t value_2 = input_3 + (input_0 << 2);
    Words4 result = {input_0, value_0, value_1, value_2};
    return result;
}

// File 0x086214, text +0x086094.
extern "C" uintptr_t field_ro_record_expression_at_086214(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_8 + (input_0 << 2);
    return value_0;
}

// File 0x086234, text +0x0860b4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_086234(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), input_1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x086264, text +0x0860e4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_086264(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), retained_7);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0865ac, text +0x08642c.
extern "C" void field_ro_record_expression_at_0865ac(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 8);
}

// File 0x0869cc, text +0x08684c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0869cc(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), (retained_4 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x087c8c, text +0x087b0c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_087c8c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x087c98, text +0x087b18.
extern "C" void field_ro_record_expression_at_087c98(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_4 = input_2 + (input_1 << 2);
}

// File 0x089334, text +0x0891b4.
extern "C" uintptr_t field_ro_record_expression_at_089334()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 248);
    return value_0;
}

// File 0x089dbc, text +0x089c3c.
extern "C" void field_ro_record_expression_at_089dbc()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 24);
}

// File 0x08a7ec, text +0x08a66c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_08a7ec(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), (input_0 << 2));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x08a804, text +0x08a684.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_08a804(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), (input_0 << 2));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x08aa0c, text +0x08a88c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08aa0c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_0 + (input_1 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x08abf4, text +0x08aa74.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08abf4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 248);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(input_2), 20);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x08b268, text +0x08b0e8.
extern "C" void field_ro_record_expression_at_08b268(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 248);
}

// File 0x08b5d4, text +0x08b454.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08b5d4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 5);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x08b5dc, text +0x08b45c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08b5dc(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_7 + (input_1 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x08b754, text +0x08b5d4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08b754(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 5);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x08b75c, text +0x08b5dc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08b75c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_8 + (input_1 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x08ba68, text +0x08b8e8.
extern "C" void field_ro_record_expression_at_08ba68()
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 248);
}

// File 0x08be68, text +0x08bce8.
extern "C" void field_ro_record_expression_at_08be68()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 0) = retained_7;
}

// File 0x08db5c, text +0x08d9dc.
extern "C" void field_ro_record_expression_at_08db5c()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 0);
}

// File 0x08dc40, text +0x08dac0.
extern "C" void field_ro_record_expression_at_08dc40(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 248);
}

// File 0x08ea74, text +0x08e8f4.
extern "C" void field_ro_record_expression_at_08ea74(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 8u), 0) = input_1;
}
#endif
