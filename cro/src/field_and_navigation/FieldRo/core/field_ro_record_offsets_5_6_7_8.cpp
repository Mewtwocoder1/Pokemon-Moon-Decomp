#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x011b60, text +0x0119e0.
extern "C" uintptr_t field_ro_record_expression_at_011b60(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 144);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 204);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 44);
    retained_8 = value_3 + 300;
    return value_3;
}

// File 0x017e14, text +0x017c94.
extern "C" void field_ro_record_expression_at_017e14()
{
    retained_8 = retained_6 + (retained_5 << 2);
}

// File 0x018538, text +0x0183b8.
extern "C" void field_ro_record_expression_at_018538()
{
    retained_6 = retained_5 + (retained_8 << 5);
}

// File 0x018e48, text +0x018cc8.
extern "C" void field_ro_record_expression_at_018e48(uintptr_t input_0)
{
    retained_8 = retained_5 + (input_0 << 5);
}

// File 0x01a444, text +0x01a2c4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01a444()
{
    const uintptr_t value_0 = retained_5 + (retained_8 << 3);
    const uintptr_t value_1 = field<const uint8_t>(reinterpret_cast<const void *>(value_0), retained_7);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x01cb18, text +0x01c998.
extern "C" void field_ro_record_expression_at_01cb18(uintptr_t input_0)
{
    retained_8 = input_0 + (retained_5 << 5);
}

// File 0x020854, text +0x0206d4.
extern "C" void field_ro_record_expression_at_020854()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 12) = static_cast<uint8_t>(retained_8);
}

// File 0x0366d4, text +0x036554.
extern "C" uintptr_t field_ro_record_expression_at_0366d4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 36);
    return value_0;
}

// File 0x051628, text +0x0514a8.
extern "C" uintptr_t field_ro_record_expression_at_051628()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 16);
    retained_5 = retained_8 - 1;
    return value_0;
}

// File 0x053bd8, text +0x053a58.
extern "C" void field_ro_record_expression_at_053bd8()
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 96);
}

// File 0x055340, text +0x0551c0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_055340(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (retained_8 << 2));
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), (retained_5 << 2));
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x05558c, text +0x05540c.
extern "C" void field_ro_record_expression_at_05558c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), (retained_5 << 2)) = retained_8;
}

// File 0x056560, text +0x0563e0.
extern "C" void field_ro_record_expression_at_056560(uintptr_t input_0)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), (retained_5 << 2));
}

// File 0x05833c, text +0x0581bc.
extern "C" uintptr_t field_ro_record_expression_at_05833c()
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 3);
    retained_8 = retained_5 + (retained_7 << 2);
    const uintptr_t value_2 = value_0 + (value_0 << 1);
    return value_2;
}

// File 0x06f104, text +0x06ef84.
extern "C" void field_ro_record_expression_at_06f104()
{
    retained_8 = retained_8 + (retained_5 << 2);
}
#endif
