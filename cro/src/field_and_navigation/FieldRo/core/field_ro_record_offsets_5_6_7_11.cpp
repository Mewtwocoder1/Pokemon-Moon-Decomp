#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x017e44, text +0x017cc4.
extern "C" void field_ro_record_expression_at_017e44(uintptr_t input_0)
{
    retained_11 = retained_6 + (retained_5 << 5);
    retained_7 = input_0 + (retained_5 << 3);
}

// File 0x018d98, text +0x018c18.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_018d98(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_11 + (retained_7 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0234b8, text +0x023338.
extern "C" uintptr_t field_ro_record_expression_at_0234b8()
{
    const uintptr_t value_0 = retained_11 + (retained_5 << 2);
    return value_0;
}

// File 0x02a8e0, text +0x02a760.
extern "C" uintptr_t field_ro_record_expression_at_02a8e0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 4);
    field<uintptr_t>(reinterpret_cast<void *>(value_0), 32) = retained_11;
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 256);
    return value_2;
}

// File 0x02d298, text +0x02d118.
extern "C" void field_ro_record_expression_at_02d298(uintptr_t input_0)
{
    retained_5 = retained_11 + (input_0 << 4);
}

// File 0x051a84, text +0x051904.
extern "C" void field_ro_record_expression_at_051a84()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 0) = retained_5;
}

// File 0x054e40, text +0x054cc0.
extern "C" uintptr_t field_ro_record_expression_at_054e40()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 80);
    return value_0;
}

// File 0x0551b0, text +0x055030.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0551b0(uintptr_t input_0, uintptr_t input_1)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 20);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x05654c, text +0x0563cc.
extern "C" uintptr_t field_ro_record_expression_at_05654c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uint8_t>(reinterpret_cast<const void *>(retained_11), retained_5);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), (value_0 << 2));
    return value_0;
}

// File 0x062e70, text +0x062cf0.
extern "C" void field_ro_record_expression_at_062e70(uintptr_t input_0)
{
    retained_7 = retained_11 + (input_0 << 4);
}

// File 0x06ed60, text +0x06ebe0.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_06ed60(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = retained_5 + (input_3 << 2);
    const uintptr_t value_1 = retained_11 + (input_3 << 2);
    Words4 result = {input_0, input_1, value_0, value_1};
    return result;
}

// File 0x06ee34, text +0x06ecb4.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_06ee34(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_5 + (input_1 << 2);
    const uintptr_t value_1 = retained_11 + (input_1 << 2);
    Words3 result = {input_0, value_1, value_0};
    return result;
}

// File 0x06eeec, text +0x06ed6c.
extern "C" uintptr_t field_ro_record_expression_at_06eeec(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = retained_7 + (retained_7 << 1);
    retained_5 = value_0 + (retained_7 << 3);
    const uintptr_t value_2 = retained_11 + (input_1 << 2);
    return value_2;
}

// File 0x06f490, text +0x06f310.
extern "C" void field_ro_record_expression_at_06f490()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 4) = retained_5;
}

// File 0x0734e8, text +0x073368.
extern "C" uintptr_t field_ro_record_expression_at_0734e8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 24);
    return value_0;
}

// File 0x073b08, text +0x073988.
extern "C" uintptr_t field_ro_record_expression_at_073b08()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 24);
    return value_0;
}

// File 0x073c74, text +0x073af4.
extern "C" uintptr_t field_ro_record_expression_at_073c74()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 24);
    return value_0;
}

// File 0x0767f8, text +0x076678.
extern "C" void field_ro_record_expression_at_0767f8(uintptr_t input_0)
{
    retained_11 = retained_6 + 246;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 8) = input_0;
}

// File 0x08bfec, text +0x08be6c.
extern "C" void field_ro_record_expression_at_08bfec()
{
    retained_11 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 56);
}
#endif
