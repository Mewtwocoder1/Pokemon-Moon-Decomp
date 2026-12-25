#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
}

// File 0x011018, text +0x010e98.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_011018()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 52);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 144);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
    Words3 result = {value_0, value_1, value_3};
    return result;
}

// File 0x011708, text +0x011588.
extern "C" uintptr_t field_ro_record_expression_at_011708()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 48);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 44);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 124);
    return value_0;
}

// File 0x013244, text +0x0130c4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_013244(uintptr_t input_0)
{
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 28);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 68);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(value_1), 144);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_2), 204);
    const uintptr_t value_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 44);
    Words2 result = {value_5, value_1};
    return result;
}

// File 0x01815c, text +0x017fdc.
extern "C" void field_ro_record_expression_at_01815c()
{
    retained_5 = retained_7 + (retained_4 << 2);
}

// File 0x0184c8, text +0x018348.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0184c8(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_5 + (retained_7 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x018a6c, text +0x0188ec.
extern "C" uintptr_t field_ro_record_expression_at_018a6c()
{
    const uintptr_t value_0 = retained_5 + (retained_7 << 2);
    return value_0;
}

// File 0x018cbc, text +0x018b3c.
extern "C" void field_ro_record_expression_at_018cbc(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_7), retained_5) = static_cast<uint8_t>(input_0);
}

// File 0x019744, text +0x0195c4.
extern "C" uintptr_t field_ro_record_expression_at_019744()
{
    const uintptr_t value_0 = retained_6 + (retained_4 << 3);
    field<uint8_t>(reinterpret_cast<void *>(value_0), retained_5) = static_cast<uint8_t>(retained_7);
    return value_0;
}

// File 0x0197b8, text +0x019638.
extern "C" void field_ro_record_expression_at_0197b8()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), retained_5) = static_cast<uint8_t>(retained_7);
}

// File 0x01991c, text +0x01979c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01991c()
{
    const uintptr_t value_0 = retained_5 + (retained_7 << 3);
    const uintptr_t value_1 = field<const uint8_t>(reinterpret_cast<const void *>(value_0), retained_6);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x0260f4, text +0x025f74.
extern "C" void field_ro_record_expression_at_0260f4(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_5 << 2)) = retained_7;
}

// File 0x029984, text +0x029804.
extern "C" void field_ro_record_expression_at_029984()
{
    retained_7 = retained_4 + (retained_5 << 2);
}

// File 0x047658, text +0x0474d8.
extern "C" uintptr_t field_ro_record_expression_at_047658(uintptr_t input_0)
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 40);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    return value_1;
}

// File 0x0553f0, text +0x055270.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0553f0(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_7 << 2));
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), (retained_5 << 2));
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x05821c, text +0x05809c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_05821c(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_0 - (input_0 << 3);
    const uintptr_t value_1 = retained_5 + (value_0 << 1);
    const uintptr_t value_2 = (value_1 << 3) - value_1;
    const uintptr_t value_3 = input_1 + (value_2 << 1);
    const uintptr_t value_4 = retained_7 + (input_3 << 4);
    Words2 result = {value_3, value_4};
    return result;
}

// File 0x068500, text +0x068380.
extern "C" void field_ro_record_expression_at_068500(uintptr_t input_0)
{
    retained_7 = input_0 + (retained_5 << 2);
}

// File 0x0687d4, text +0x068654.
extern "C" void field_ro_record_expression_at_0687d4()
{
    retained_7 = retained_5 + (retained_5 << 3);
    retained_5 = retained_7 + (retained_5 << 4);
    retained_5 = retained_6 + (retained_5 << 2);
}

// File 0x06886c, text +0x0686ec.
extern "C" void field_ro_record_expression_at_06886c()
{
    retained_7 = retained_5 + (retained_4 << 2);
}

// File 0x0693a4, text +0x069224.
extern "C" void field_ro_record_expression_at_0693a4(uintptr_t input_0)
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_7 << 2));
}

// File 0x06bfec, text +0x06be6c.
extern "C" void field_ro_record_expression_at_06bfec()
{
    retained_5 = retained_4 + (retained_7 << 2);
}

// File 0x071184, text +0x071004.
extern "C" uintptr_t field_ro_record_expression_at_071184()
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 36);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 216);
    return value_1;
}

// File 0x071c7c, text +0x071afc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_071c7c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_6 + (retained_5 << 3);
    field<uintptr_t>(reinterpret_cast<void *>(input_0), value_0) = retained_7;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0759ac, text +0x07582c.
extern "C" void field_ro_record_expression_at_0759ac()
{
    retained_5 = retained_7 + (retained_6 << 6);
}

// File 0x089d0c, text +0x089b8c.
extern "C" void field_ro_record_expression_at_089d0c()
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 24);
}
#endif
