#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_003224(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (retained_5 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0032c4, text +0x003144.
extern "C" void field_ro_record_expression_at_0032c4()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_9), (retained_6 << 2)) = retained_5;
}

// File 0x0047fc, text +0x00467c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0047fc(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x00489c, text +0x00471c.
extern "C" uintptr_t field_ro_record_expression_at_00489c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 2);
    return value_0;
}

// File 0x00537c, text +0x0051fc.
extern "C" void field_ro_record_expression_at_00537c()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
}

// File 0x005808, text +0x005688.
extern "C" uintptr_t field_ro_record_expression_at_005808()
{
    const uintptr_t value_0 = retained_5 + 12;
    return value_0;
}

// File 0x006cb0, text +0x006b30.
extern "C" uintptr_t field_ro_record_expression_at_006cb0(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 2));
    return value_0;
}

// File 0x006de0, text +0x006c60.
extern "C" void field_ro_record_expression_at_006de0()
{
    retained_6 = retained_5 + (retained_4 << 2);
}

// File 0x006ffc, text +0x006e7c.
extern "C" void field_ro_record_expression_at_006ffc(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 2));
}

// File 0x007ab8, text +0x007938.
extern "C" void field_ro_record_expression_at_007ab8(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_5 << 2)) = input_2;
}

// File 0x0087d0, text +0x008650.
extern "C" void field_ro_record_expression_at_0087d0(uintptr_t input_0, uintptr_t input_1)
{
    field<uint8_t>(reinterpret_cast<void *>(input_0), retained_5) = static_cast<uint8_t>(input_1);
}

// File 0x008a90, text +0x008910.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_008a90(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_1 << 2);
    const uintptr_t value_1 = input_2 + (value_0 << 2);
    const uintptr_t value_2 = retained_5 + (value_0 << 2);
    Words3 result = {input_0, value_2, value_1};
    return result;
}

// File 0x008ab8, text +0x008938.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_008ab8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (input_1 << 2);
    const uintptr_t value_1 = retained_5 + (value_0 << 2);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x008ba0, text +0x008a20.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_008ba0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_2 << 2);
    const uintptr_t value_1 = retained_5 + (value_0 << 2);
    Words3 result = {input_0, input_1, value_1};
    return result;
}

// File 0x009500, text +0x009380.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_009500(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_9 << 5);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x00a03c, text +0x009ebc.
extern "C" void field_ro_record_expression_at_00a03c(uintptr_t input_0, uintptr_t input_1)
{
    field<uint8_t>(reinterpret_cast<void *>(input_1), retained_5) = static_cast<uint8_t>(input_0);
}

// File 0x00b990, text +0x00b810.
extern "C" uintptr_t field_ro_record_expression_at_00b990(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 36);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 36);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 204);
    return value_0;
}

// File 0x00ffd8, text +0x00fe58.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00ffd8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0105fc, text +0x01047c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0105fc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 48);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 36);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 44);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 76);
    const uintptr_t value_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 204);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 248);
    Words2 result = {value_4, value_3};
    return result;
}

// File 0x010e4c, text +0x010ccc.
extern "C" void field_ro_record_expression_at_010e4c(uintptr_t input_0)
{
    retained_5 = input_0 + 32;
}

// File 0x011040, text +0x010ec0.
extern "C" uintptr_t field_ro_record_expression_at_011040(uintptr_t input_0)
{
    retained_9 = input_0 + 8;
    const uintptr_t value_1 = retained_4 + 16;
    return value_1;
}

// File 0x0136f8, text +0x013578.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0136f8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + 12;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 8) = retained_5;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0168d0, text +0x016750.
extern "C" uintptr_t field_ro_record_expression_at_0168d0(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (retained_5 << 2);
    return value_0;
}

// File 0x0168f0, text +0x016770.
extern "C" void field_ro_record_expression_at_0168f0(uintptr_t input_0)
{
    retained_5 = input_0 + (retained_5 << 2);
}

// File 0x016b4c, text +0x0169cc.
extern "C" uintptr_t field_ro_record_expression_at_016b4c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 88);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    return value_0;
}

// File 0x017068, text +0x016ee8.
extern "C" uintptr_t field_ro_record_expression_at_017068()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 88);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    return value_0;
}

// File 0x017848, text +0x0176c8.
extern "C" uintptr_t field_ro_record_expression_at_017848()
{
    const uintptr_t value_0 = retained_4 + (retained_5 << 3);
    return value_0;
}

// File 0x017b34, text +0x0179b4.
extern "C" uintptr_t field_ro_record_expression_at_017b34()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 3);
    return value_0;
}

// File 0x017e3c, text +0x017cbc.
extern "C" void field_ro_record_expression_at_017e3c(uintptr_t input_0)
{
    retained_9 = retained_6 + (input_0 << 5);
}

// File 0x017e5c, text +0x017cdc.
extern "C" uintptr_t field_ro_record_expression_at_017e5c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_9 + (input_1 << 2);
    return value_0;
}

// File 0x0184ac, text +0x01832c.
extern "C" void field_ro_record_expression_at_0184ac(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 352) = input_0;
}

// File 0x0184fc, text +0x01837c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0184fc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 140);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 160);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 156);
    Words3 result = {value_0, value_1, value_2};
    return result;
}

// File 0x018800, text +0x018680.
extern "C" void field_ro_record_expression_at_018800(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 184) = static_cast<uint8_t>(input_0);
}

// File 0x018c58, text +0x018ad8.
extern "C" void field_ro_record_expression_at_018c58(uintptr_t input_0)
{
    retained_6 = input_0 + (retained_5 << 2);
}

// File 0x018dfc, text +0x018c7c.
extern "C" void field_ro_record_expression_at_018dfc(uintptr_t input_0)
{
    retained_4 = retained_5 + (input_0 << 2);
}

// File 0x018e80, text +0x018d00.
extern "C" uintptr_t field_ro_record_expression_at_018e80()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 160);
    return value_0;
}

// File 0x018edc, text +0x018d5c.
extern "C" uintptr_t field_ro_record_expression_at_018edc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    return value_0;
}

// File 0x019138, text +0x018fb8.
extern "C" void field_ro_record_expression_at_019138()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 160);
}

// File 0x01951c, text +0x01939c.
extern "C" void field_ro_record_expression_at_01951c()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), (retained_4 << 3)) = static_cast<uint8_t>(retained_6);
}

// File 0x01b3dc, text +0x01b25c.
extern "C" void field_ro_record_expression_at_01b3dc()
{
    retained_6 = retained_4 + (retained_5 << 2);
}

// File 0x01b8f8, text +0x01b778.
extern "C" void field_ro_record_expression_at_01b8f8()
{
    retained_5 = retained_6 + 64;
}

// File 0x01b9ac, text +0x01b82c.
extern "C" void field_ro_record_expression_at_01b9ac(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 24) = input_1;
}

// File 0x01ba48, text +0x01b8c8.
extern "C" void field_ro_record_expression_at_01ba48(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 28) = input_1;
}

// File 0x01bacc, text +0x01b94c.
extern "C" void field_ro_record_expression_at_01bacc(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 12) = input_0;
}

// File 0x01bad4, text +0x01b954.
extern "C" void field_ro_record_expression_at_01bad4(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 16) = input_1;
}

// File 0x01badc, text +0x01b95c.
extern "C" void field_ro_record_expression_at_01badc(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 20) = input_1;
}

// File 0x01bb34, text +0x01b9b4.
extern "C" void field_ro_record_expression_at_01bb34()
{
    retained_4 = retained_6 + (retained_5 << 6);
}

// File 0x01c1a4, text +0x01c024.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01c1a4(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (retained_5 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01c294, text +0x01c114.
extern "C" void field_ro_record_expression_at_01c294(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_2), (retained_5 << 2)) = input_0;
}

// File 0x01c300, text +0x01c180.
extern "C" void field_ro_record_expression_at_01c300(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_1), (retained_5 << 2)) = input_0;
}

// File 0x01c4f4, text +0x01c374.
extern "C" uintptr_t field_ro_record_expression_at_01c4f4()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 2);
    return value_0;
}

// File 0x01c6f0, text +0x01c570.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01c6f0(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 2));
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01c7a0, text +0x01c620.
extern "C" uintptr_t field_ro_record_expression_at_01c7a0()
{
    const uintptr_t value_0 = retained_4 + (retained_5 << 2);
    return value_0;
}

// File 0x01cabc, text +0x01c93c.
extern "C" uintptr_t field_ro_record_expression_at_01cabc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    const uintptr_t value_1 = value_0 - 1;
    return value_1;
}

// File 0x01cde8, text +0x01cc68.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01cde8(uintptr_t input_0)
{
    const uintptr_t value_0 = (retained_4 << 4) - retained_4;
    retained_5 = input_0 + (value_0 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01ce48, text +0x01ccc8.
extern "C" void field_ro_record_expression_at_01ce48(uintptr_t input_0, uintptr_t input_1)
{
    retained_9 = input_0 + (input_1 << 3);
}

// File 0x01ce9c, text +0x01cd1c.
extern "C" void field_ro_record_expression_at_01ce9c()
{
    retained_5 = retained_6 + (retained_4 << 2);
}

// File 0x01d52c, text +0x01d3ac.
extern "C" uintptr_t field_ro_record_expression_at_01d52c()
{
    const uintptr_t value_0 = retained_5 + 316;
    return value_0;
}

// File 0x01d5f4, text +0x01d474.
extern "C" void field_ro_record_expression_at_01d5f4(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 12) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 28) = retained_9;
}

// File 0x01d8fc, text +0x01d77c.
extern "C" uintptr_t field_ro_record_expression_at_01d8fc()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 4);
    return value_0;
}

// File 0x01e740, text +0x01e5c0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01e740(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01ef78, text +0x01edf8.
extern "C" uintptr_t field_ro_record_expression_at_01ef78()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 2);
    const uintptr_t value_1 = value_0 + (retained_4 << 3);
    const uintptr_t value_2 = retained_5 + (value_1 << 2);
    return value_2;
}

// File 0x01f1ac, text +0x01f02c.
extern "C" uintptr_t field_ro_record_expression_at_01f1ac()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 2);
    const uintptr_t value_1 = value_0 + (retained_4 << 3);
    retained_5 = retained_6 + (value_1 << 2);
    return value_1;
}

// File 0x01f1c4, text +0x01f044.
extern "C" uintptr_t field_ro_record_expression_at_01f1c4()
{
    const uintptr_t value_0 = retained_5 + 20;
    return value_0;
}

// File 0x01fc18, text +0x01fa98.
extern "C" uintptr_t field_ro_record_expression_at_01fc18()
{
    const uintptr_t value_0 = retained_5 + (retained_6 << 2);
    return value_0;
}

// File 0x01fd24, text +0x01fba4.
extern "C" void field_ro_record_expression_at_01fd24(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 112) = input_1;
}

// File 0x020360, text +0x0201e0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_020360(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_9 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x02085c, text +0x0206dc.
extern "C" void field_ro_record_expression_at_02085c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 8) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 4) = retained_4;
}

// File 0x020928, text +0x0207a8.
extern "C" void field_ro_record_expression_at_020928(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 8) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 4) = retained_6;
}

// File 0x021010, text +0x020e90.
extern "C" uintptr_t field_ro_record_expression_at_021010()
{
    const uintptr_t value_0 = retained_5 + 4;
    return value_0;
}

// File 0x02162c, text +0x0214ac.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02162c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_9 + 4;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x022768, text +0x0225e8.
extern "C" uintptr_t field_ro_record_expression_at_022768()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 4);
    return value_0;
}

// File 0x022f1c, text +0x022d9c.
extern "C" uintptr_t field_ro_record_expression_at_022f1c()
{
    const uintptr_t value_0 = retained_6 + (retained_5 << 2);
    return value_0;
}

// File 0x0233ec, text +0x02326c.
extern "C" void field_ro_record_expression_at_0233ec(uintptr_t input_0)
{
    retained_5 = input_0 + (retained_4 << 2);
}

// File 0x0266f8, text +0x026578.
extern "C" void field_ro_record_expression_at_0266f8()
{
    retained_5 = retained_9 + (retained_4 << 2);
}

// File 0x0271a4, text +0x027024.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0271a4(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (input_1 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x027600, text +0x027480.
extern "C" void field_ro_record_expression_at_027600()
{
    retained_4 = retained_5 + (retained_6 << 2);
}

// File 0x027828, text +0x0276a8.
extern "C" void field_ro_record_expression_at_027828(uintptr_t input_0)
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 32);
}

// File 0x02aea8, text +0x02ad28.
extern "C" void field_ro_record_expression_at_02aea8()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 32);
}

// File 0x02e684, text +0x02e504.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02e684()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 4);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x02e7f8, text +0x02e678.
extern "C" void field_ro_record_expression_at_02e7f8()
{
    field<uint16_t>(reinterpret_cast<void *>(retained_4), 126) = static_cast<uint16_t>(retained_5);
}

// File 0x02e82c, text +0x02e6ac.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02e82c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x02eb6c, text +0x02e9ec.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02eb6c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 4);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x02eb8c, text +0x02ea0c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02eb8c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 4);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x02ec30, text +0x02eab0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02ec30()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x02ec60, text +0x02eae0.
extern "C" void field_ro_record_expression_at_02ec60()
{
    retained_9 = retained_4 + 388;
}

// File 0x02ec74, text +0x02eaf4.
extern "C" uintptr_t field_ro_record_expression_at_02ec74()
{
    const uintptr_t value_0 = retained_9 + 64;
    return value_0;
}

// File 0x02fc7c, text +0x02fafc.
extern "C" uintptr_t field_ro_record_expression_at_02fc7c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = value_0 + (retained_5 << 6);
    const uintptr_t value_2 = input_2 + (value_1 << 2);
    return value_2;
}

// File 0x0350b4, text +0x034f34.
extern "C" void field_ro_record_expression_at_0350b4(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 64) = input_0;
}

// File 0x035d58, text +0x035bd8.
extern "C" void field_ro_record_expression_at_035d58()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 16) = retained_9;
}

// File 0x035fe4, text +0x035e64.
extern "C" void field_ro_record_expression_at_035fe4(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 16) = static_cast<uint8_t>(input_0);
}

// File 0x037bbc, text +0x037a3c.
extern "C" void field_ro_record_expression_at_037bbc()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 4);
}

// File 0x03abb4, text +0x03aa34.
extern "C" uintptr_t field_ro_record_expression_at_03abb4()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 3);
    const uintptr_t value_1 = value_0 + (value_0 << 1);
    retained_6 = retained_5 + (value_1 << 3);
    return value_1;
}

// File 0x03b230, text +0x03b0b0.
extern "C" void field_ro_record_expression_at_03b230()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 256);
}

// File 0x03b2d4, text +0x03b154.
extern "C" void field_ro_record_expression_at_03b2d4()
{
    retained_5 = retained_4 + (retained_6 << 2);
}

// File 0x03be78, text +0x03bcf8.
extern "C" void field_ro_record_expression_at_03be78()
{
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
}

// File 0x03be98, text +0x03bd18.
extern "C" void field_ro_record_expression_at_03be98()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 16);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
}

// File 0x03c4fc, text +0x03c37c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_03c4fc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 12);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 28);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 16);
    Words3 result = {value_1, value_2, value_0};
    return result;
}

// File 0x03cea4, text +0x03cd24.
extern "C" uintptr_t field_ro_record_expression_at_03cea4(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 4);
    return value_0;
}

// File 0x03d734, text +0x03d5b4.
extern "C" uintptr_t field_ro_record_expression_at_03d734()
{
    retained_6 = retained_4 + (retained_5 << 2);
    const uintptr_t value_1 = retained_5 - 30;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 4) = retained_9;
    return value_1;
}

// File 0x03ecec, text +0x03eb6c.
extern "C" void field_ro_record_expression_at_03ecec()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 448);
}

// File 0x03ef80, text +0x03ee00.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_03ef80(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (input_1 << 3);
    const uintptr_t value_1 = value_0 + (retained_5 << 2);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x03f00c, text +0x03ee8c.
extern "C" void field_ro_record_expression_at_03f00c()
{
    retained_5 = retained_4 + 256;
}

// File 0x03f30c, text +0x03f18c.
extern "C" uintptr_t field_ro_record_expression_at_03f30c()
{
    const uintptr_t value_0 = retained_5 + (retained_5 << 3);
    const uintptr_t value_1 = value_0 + (value_0 << 1);
    retained_6 = retained_4 + (value_1 << 3);
    return value_1;
}

// File 0x03fb60, text +0x03f9e0.
extern "C" void field_ro_record_expression_at_03fb60()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 20);
}

// File 0x04130c, text +0x04118c.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_04130c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 12);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 48);
    Words4 result = {input_0, input_1, value_0, value_1};
    return result;
}

// File 0x0414a0, text +0x041320.
extern "C" void field_ro_record_expression_at_0414a0()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 36);
}

// File 0x042110, text +0x041f90.
extern "C" void field_ro_record_expression_at_042110()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 232);
}

// File 0x042a28, text +0x0428a8.
extern "C" void field_ro_record_expression_at_042a28()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 252);
}

// File 0x043074, text +0x042ef4.
extern "C" void field_ro_record_expression_at_043074()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 24);
}

// File 0x04497c, text +0x0447fc.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_04497c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 48);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 12);
    Words4 result = {input_0, input_1, value_1, value_0};
    return result;
}

// File 0x0454c8, text +0x045348.
extern "C" void field_ro_record_expression_at_0454c8()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 240);
}

// File 0x0455dc, text +0x04545c.
extern "C" uintptr_t field_ro_record_expression_at_0455dc()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 240);
    return value_0;
}

// File 0x04f024, text +0x04eea4.
extern "C" void field_ro_record_expression_at_04f024(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 20) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 64) = retained_9;
}

// File 0x04faf4, text +0x04f974.
extern "C" void field_ro_record_expression_at_04faf4()
{
    retained_5 = retained_4 + 24;
}

// File 0x0527c0, text +0x052640.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0527c0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + 32;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0528c0, text +0x052740.
extern "C" void field_ro_record_expression_at_0528c0()
{
    retained_5 = retained_5 + 32;
}

// File 0x053250, text +0x0530d0.
extern "C" uintptr_t field_ro_record_expression_at_053250()
{
    const uintptr_t value_0 = retained_6 + (retained_5 << 2);
    field<uintptr_t>(reinterpret_cast<void *>(value_0), 540) = retained_9;
    return value_0;
}

// File 0x053c4c, text +0x053acc.
extern "C" void field_ro_record_expression_at_053c4c()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 24) = static_cast<uint8_t>(retained_9);
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 8) = retained_4;
}

// File 0x053dfc, text +0x053c7c.
extern "C" void field_ro_record_expression_at_053dfc()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 116) = static_cast<uint8_t>(retained_9);
}

// File 0x05512c, text +0x054fac.
extern "C" void field_ro_record_expression_at_05512c()
{
    retained_9 = retained_9 + 1;
    retained_5 = retained_5 + 84;
}

// File 0x05525c, text +0x0550dc.
extern "C" void field_ro_record_expression_at_05525c(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(input_0), 0) = static_cast<uint8_t>(retained_9);
}

// File 0x056310, text +0x056190.
extern "C" void field_ro_record_expression_at_056310(uintptr_t input_0)
{
    retained_5 = retained_4 + (input_0 << 2);
}

// File 0x0565b4, text +0x056434.
extern "C" void field_ro_record_expression_at_0565b4(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_5 << 2)) = retained_6;
}

// File 0x056658, text +0x0564d8.
extern "C" void field_ro_record_expression_at_056658(uintptr_t, uintptr_t input_1)
{
    retained_5 = retained_4 + (input_1 << 2);
}

// File 0x05834c, text +0x0581cc.
extern "C" void field_ro_record_expression_at_05834c(uintptr_t input_0)
{
    retained_4 = retained_5 + (input_0 << 3);
}

// File 0x059e28, text +0x059ca8.
extern "C" void field_ro_record_expression_at_059e28()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 688);
}

// File 0x05b268, text +0x05b0e8.
extern "C" void field_ro_record_expression_at_05b268()
{
    retained_5 = retained_4 + 104;
}

// File 0x05c2cc, text +0x05c14c.
extern "C" void field_ro_record_expression_at_05c2cc()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 532);
}

// File 0x05c2d4, text +0x05c154.
extern "C" uintptr_t field_ro_record_expression_at_05c2d4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 8);
    return value_0;
}

// File 0x05c340, text +0x05c1c0.
extern "C" void field_ro_record_expression_at_05c340(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (input_1 << 2)) = retained_5;
}

// File 0x05c348, text +0x05c1c8.
extern "C" void field_ro_record_expression_at_05c348()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 532) = retained_9;
}

// File 0x05cfac, text +0x05ce2c.
extern "C" uintptr_t field_ro_record_expression_at_05cfac()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 36);
    return value_0;
}

// File 0x05fe3c, text +0x05fcbc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_05fe3c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x06143c, text +0x0612bc.
extern "C" void field_ro_record_expression_at_06143c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 256) = input_0;
}

// File 0x062e48, text +0x062cc8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_062e48(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x064800, text +0x064680.
extern "C" uintptr_t field_ro_record_expression_at_064800()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 8);
    return value_0;
}

// File 0x064bf0, text +0x064a70.
extern "C" void field_ro_record_expression_at_064bf0(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    retained_5 = input_0 + (input_2 << 2);
}

// File 0x06590c, text +0x06578c.
extern "C" void field_ro_record_expression_at_06590c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 144) = retained_5;
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 148) = retained_5;
}

// File 0x065cc4, text +0x065b44.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_065cc4(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (retained_5 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x065d98, text +0x065c18.
extern "C" void field_ro_record_expression_at_065d98()
{
    retained_4 = retained_4 + (retained_5 << 2);
}

// File 0x06616c, text +0x065fec.
extern "C" void field_ro_record_expression_at_06616c()
{
    retained_6 = retained_5 + (retained_5 << 1);
}

// File 0x0666f8, text +0x066578.
extern "C" void field_ro_record_expression_at_0666f8(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), (input_0 << 4)) = input_1;
}

// File 0x066708, text +0x066588.
extern "C" void field_ro_record_expression_at_066708(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), input_1) = input_2;
}

// File 0x066714, text +0x066594.
extern "C" void field_ro_record_expression_at_066714()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), retained_9) = retained_6;
}

// File 0x066730, text +0x0665b0.
extern "C" void field_ro_record_expression_at_066730(uintptr_t, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), input_1) = retained_6;
}

// File 0x067374, text +0x0671f4.
extern "C" void field_ro_record_expression_at_067374(uintptr_t, uintptr_t input_1)
{
    retained_4 = input_1 + (retained_4 << 2);
    retained_5 = input_1 + (retained_5 << 2);
}

// File 0x0674f0, text +0x067370.
extern "C" void field_ro_record_expression_at_0674f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    retained_4 = retained_5 + (input_3 << 2);
}

// File 0x06756c, text +0x0673ec.
extern "C" void field_ro_record_expression_at_06756c(uintptr_t, uintptr_t input_1)
{
    retained_5 = retained_5 + (input_1 << 2);
}

// File 0x06783c, text +0x0676bc.
extern "C" uintptr_t field_ro_record_expression_at_06783c()
{
    retained_5 = retained_6 + (retained_4 << 2);
    const uintptr_t value_1 = retained_6 + (retained_4 << 5);
    return value_1;
}

// File 0x067e70, text +0x067cf0.
extern "C" void field_ro_record_expression_at_067e70()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5 - 287u), 0) = retained_6;
}

// File 0x067e78, text +0x067cf8.
extern "C" uintptr_t field_ro_record_expression_at_067e78()
{
    const uintptr_t value_0 = retained_5 - 256;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5 - 283u), 0) = retained_6;
    return value_0;
}

// File 0x067e8c, text +0x067d0c.
extern "C" void field_ro_record_expression_at_067e8c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5 - 279u), 0) = retained_6;
}

// File 0x068554, text +0x0683d4.
extern "C" void field_ro_record_expression_at_068554(uintptr_t, uintptr_t, uintptr_t input_2)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), retained_5) = static_cast<uint8_t>(input_2);
}

// File 0x0687f8, text +0x068678.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0687f8(uintptr_t input_0, uintptr_t input_1)
{
    retained_5 = input_1 + (input_1 << 3);
    const uintptr_t value_1 = retained_5 + (input_1 << 4);
    const uintptr_t value_2 = input_0 + (value_1 << 2);
    Words2 result = {value_2, value_1};
    return result;
}

// File 0x068820, text +0x0686a0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_068820(uintptr_t input_0, uintptr_t input_1)
{
    retained_5 = input_1 + (input_1 << 1);
    const uintptr_t value_1 = (input_1 << 7) - retained_5;
    const uintptr_t value_2 = input_0 + (value_1 << 3);
    Words2 result = {value_2, value_1};
    return result;
}

// File 0x068858, text +0x0686d8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_068858()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 5);
    const uintptr_t value_1 = value_0 + (retained_6 << 2);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x0688c0, text +0x068740.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0688c0()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 3);
    const uintptr_t value_1 = field<const uint8_t>(reinterpret_cast<const void *>(value_0), retained_6);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x0689a8, text +0x068828.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0689a8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 5);
    const uintptr_t value_1 = value_0 + (retained_5 << 2);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x068a1c, text +0x06889c.
extern "C" void field_ro_record_expression_at_068a1c(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    field<uint8_t>(reinterpret_cast<void *>(input_2), retained_5) = static_cast<uint8_t>(input_1);
}

// File 0x068a48, text +0x0688c8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_068a48(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_5 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0698ec, text +0x06976c.
extern "C" void field_ro_record_expression_at_0698ec(uintptr_t input_0)
{
    retained_5 = input_0 + (retained_5 << 5);
}

// File 0x06a2f0, text +0x06a170.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_06a2f0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + 300;
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x06b78c, text +0x06b60c.
extern "C" void field_ro_record_expression_at_06b78c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 12) = retained_9;
}

// File 0x06b7ac, text +0x06b62c.
extern "C" void field_ro_record_expression_at_06b7ac()
{
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
}

// File 0x06ce58, text +0x06ccd8.
extern "C" void field_ro_record_expression_at_06ce58()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 12) = static_cast<uint8_t>(retained_9);
}

// File 0x06e708, text +0x06e588.
extern "C" void field_ro_record_expression_at_06e708(uintptr_t input_0, uintptr_t input_1)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_9), (input_0 << 2)) = input_1;
}

// File 0x06e7bc, text +0x06e63c.
extern "C" uintptr_t field_ro_record_expression_at_06e7bc(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), (input_0 << 2));
    return value_0;
}

// File 0x06ecf0, text +0x06eb70.
extern "C" void field_ro_record_expression_at_06ecf0()
{
    retained_9 = retained_6 + (retained_6 << 1);
}

// File 0x06ede8, text +0x06ec68.
extern "C" uintptr_t field_ro_record_expression_at_06ede8()
{
    retained_9 = retained_6 + 2;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_9;
    const uintptr_t value_2 = retained_9 + (retained_9 << 1);
    return value_2;
}

// File 0x06ef24, text +0x06eda4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_06ef24(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (retained_5 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x06f4fc, text +0x06f37c.
extern "C" void field_ro_record_expression_at_06f4fc()
{
    retained_9 = retained_4 + (retained_6 << 2);
}

// File 0x06fb98, text +0x06fa18.
extern "C" void field_ro_record_expression_at_06fb98()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 12) = static_cast<uint8_t>(retained_9);
}

// File 0x071048, text +0x070ec8.
extern "C" void field_ro_record_expression_at_071048()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 12) = retained_5;
}

// File 0x071c88, text +0x071b08.
extern "C" uintptr_t field_ro_record_expression_at_071c88(uintptr_t input_0)
{
    const uintptr_t value_0 = input_0 + (retained_5 << 3);
    return value_0;
}

// File 0x071fd0, text +0x071e50.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_071fd0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 2));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0722e0, text +0x072160.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_0722e0(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_5 << 3));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0722f8, text +0x072178.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0722f8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_5 << 3);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x072318, text +0x072198.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_072318(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = input_2 + (retained_5 << 3);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x07296c, text +0x0727ec.
extern "C" uintptr_t field_ro_record_expression_at_07296c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 8);
    return value_0;
}

// File 0x0738a8, text +0x073728.
extern "C" void field_ro_record_expression_at_0738a8()
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 32);
}

// File 0x074214, text +0x074094.
extern "C" void field_ro_record_expression_at_074214()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 20) = retained_9;
}

// File 0x07499c, text +0x07481c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_07499c(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 60);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 0) = retained_9;
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 4) = retained_9;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x074d24, text +0x074ba4.
extern "C" uintptr_t field_ro_record_expression_at_074d24(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_6 << 2));
    field<uintptr_t>(reinterpret_cast<void *>(value_0), (retained_4 << 2)) = retained_9;
    return value_0;
}

// File 0x075464, text +0x0752e4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_075464(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_3 + (retained_5 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x075898, text +0x075718.
extern "C" void field_ro_record_expression_at_075898(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 0) = input_0;
}

// File 0x0758a0, text +0x075720.
extern "C" void field_ro_record_expression_at_0758a0(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 4) = input_0;
}

// File 0x0758a8, text +0x075728.
extern "C" void field_ro_record_expression_at_0758a8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 8) = input_0;
}

// File 0x075cf4, text +0x075b74.
extern "C" void field_ro_record_expression_at_075cf4(uintptr_t, uintptr_t, uintptr_t input_2)
{
    retained_5 = input_2 + (input_2 << 1);
}

// File 0x0768c8, text +0x076748.
extern "C" uintptr_t field_ro_record_expression_at_0768c8()
{
    const uintptr_t value_0 = retained_5 + 28;
    return value_0;
}

// File 0x076b0c, text +0x07698c.
extern "C" uintptr_t field_ro_record_expression_at_076b0c()
{
    const uintptr_t value_0 = retained_5 + 24;
    return value_0;
}

// File 0x077008, text +0x076e88.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_077008(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = input_1 + (retained_5 << 3);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 3));
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), value_0);
    Words2 result = {input_0, value_2};
    return result;
}

// File 0x0793d4, text +0x079254.
extern "C" void field_ro_record_expression_at_0793d4()
{
    retained_5 = field<const uint16_t>(reinterpret_cast<const void *>(retained_4), 126);
}

// File 0x07a144, text +0x079fc4.
extern "C" void field_ro_record_expression_at_07a144(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0 - 8u), 0) = retained_9;
}

// File 0x07b834, text +0x07b6b4.
extern "C" void field_ro_record_expression_at_07b834(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 16) = retained_9;
}

// File 0x07d338, text +0x07d1b8.
extern "C" void field_ro_record_expression_at_07d338(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 189) = static_cast<uint8_t>(input_0);
}

// File 0x07d784, text +0x07d604.
extern "C" void field_ro_record_expression_at_07d784()
{
    retained_5 = retained_5 + 148;
}

// File 0x07e130, text +0x07dfb0.
extern "C" void field_ro_record_expression_at_07e130(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    retained_5 = input_0 + (input_3 << 1);
}

// File 0x07e604, text +0x07e484.
extern "C" void field_ro_record_expression_at_07e604(uintptr_t input_0, uintptr_t input_1)
{
    retained_5 = input_1 + (input_0 << 4);
}

// File 0x07f83c, text +0x07f6bc.
extern "C" void field_ro_record_expression_at_07f83c(uintptr_t input_0)
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 0);
}

// File 0x0817a4, text +0x081624.
extern "C" void field_ro_record_expression_at_0817a4(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_9 = input_1 + (input_2 << 2);
}

// File 0x0846e0, text +0x084560.
extern "C" uintptr_t field_ro_record_expression_at_0846e0()
{
    const uintptr_t value_0 = retained_5 + (retained_4 << 5);
    return value_0;
}

// File 0x08473c, text +0x0845bc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_08473c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_5 + (input_2 << 2);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x0848cc, text +0x08474c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0848cc()
{
    const uintptr_t value_0 = retained_5 + (retained_6 << 5);
    const uintptr_t value_1 = value_0 + (retained_4 << 2);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x085cf8, text +0x085b78.
extern "C" uintptr_t field_ro_record_expression_at_085cf8()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 1);
    retained_6 = retained_5 + (value_0 << 2);
    return value_0;
}

// File 0x085d64, text +0x085be4.
extern "C" uintptr_t field_ro_record_expression_at_085d64()
{
    const uintptr_t value_0 = retained_4 + (retained_4 << 1);
    const uintptr_t value_1 = retained_5 + (value_0 << 2);
    return value_1;
}

// File 0x086208, text +0x086088.
extern "C" void field_ro_record_expression_at_086208()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 0) = retained_6;
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
}

// File 0x0870e8, text +0x086f68.
extern "C" uintptr_t field_ro_record_expression_at_0870e8(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (input_1 << 4);
    return value_0;
}

// File 0x087db8, text +0x087c38.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_087db8(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (retained_5 << 1);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x088154, text +0x087fd4.
extern "C" void field_ro_record_expression_at_088154(uintptr_t, uintptr_t input_1)
{
    retained_5 = retained_4 + (input_1 << 4);
}

// File 0x08828c, text +0x08810c.
extern "C" uintptr_t field_ro_record_expression_at_08828c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 248);
    return value_0;
}

// File 0x089c80, text +0x089b00.
extern "C" void field_ro_record_expression_at_089c80()
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 248);
}

// File 0x089e98, text +0x089d18.
extern "C" uintptr_t field_ro_record_expression_at_089e98()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 24);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 248);
    return value_0;
}

// File 0x08b258, text +0x08b0d8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08b258()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x08b51c, text +0x08b39c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_08b51c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (input_0 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x08ba94, text +0x08b914.
extern "C" void field_ro_record_expression_at_08ba94()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 248);
}

// File 0x08c560, text +0x08c3e0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08c560()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 40);
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x08d474, text +0x08d2f4.
extern "C" void field_ro_record_expression_at_08d474(uintptr_t input_0)
{
    retained_6 = field<const uint8_t>(reinterpret_cast<const void *>(input_0), 88);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 0);
}

// File 0x08db64, text +0x08d9e4.
extern "C" void field_ro_record_expression_at_08db64()
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 248);
}

// File 0x08e278, text +0x08e0f8.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_08e278()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 32);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x08e2a0, text +0x08e120.
extern "C" uintptr_t field_ro_record_expression_at_08e2a0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_4 + (input_0 << 2);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 4);
    return value_0;
}

// File 0x08e544, text +0x08e3c4.
extern "C" uintptr_t field_ro_record_expression_at_08e544()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
    return value_0;
}

// File 0x08eeb8, text +0x08ed38.
extern "C" void field_ro_record_expression_at_08eeb8(uintptr_t, uintptr_t, uintptr_t input_2)
{
    retained_5 = retained_4 + (input_2 << 4);
}
#endif
