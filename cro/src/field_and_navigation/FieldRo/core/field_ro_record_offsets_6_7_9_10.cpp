#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;
namespace {
struct Words3 { uintptr_t first, second, third; };
}

// File 0x00eb1c, text +0x00e99c.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_00eb1c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    retained_9 = retained_9 + (retained_9 << 2);
    retained_10 = retained_10 + (retained_10 << 2);
    const uintptr_t value_2 = input_2 + (retained_9 << 1);
    Words3 result = {input_0, input_1, value_2};
    return result;
}

// File 0x011150, text +0x010fd0.
extern "C" void field_ro_record_expression_at_011150()
{
    retained_6 = retained_9 + (retained_10 << 2);
}

// File 0x018208, text +0x018088.
extern "C" void field_ro_record_expression_at_018208(uintptr_t, uintptr_t input_1)
{
    retained_7 = input_1 + (retained_6 << 3);
    retained_10 = input_1 + (retained_9 << 3);
}

// File 0x01cee8, text +0x01cd68.
extern "C" void field_ro_record_expression_at_01cee8()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_9), 8) = retained_10;
}

// File 0x03804c, text +0x037ecc.
extern "C" void field_ro_record_expression_at_03804c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_10), 0) = retained_9;
}

// File 0x066510, text +0x066390.
extern "C" void field_ro_record_expression_at_066510(uintptr_t, uintptr_t input_1, uintptr_t input_2)
{
    retained_7 = retained_10 + (input_1 << 4);
    retained_9 = input_2 + (input_1 << 4);
}

// File 0x0677c0, text +0x067640.
extern "C" void field_ro_record_expression_at_0677c0()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_9), 32) = retained_10;
}

// File 0x067828, text +0x0676a8.
extern "C" void field_ro_record_expression_at_067828()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_9), 140) = retained_10;
}

// File 0x0678a4, text +0x067724.
extern "C" void field_ro_record_expression_at_0678a4()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 284) = static_cast<uint8_t>(retained_10);
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 288) = retained_7;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 292) = retained_7;
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 296) = static_cast<uint8_t>(retained_10);
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 297) = static_cast<uint8_t>(retained_10);
}

// File 0x067948, text +0x0677c8.
extern "C" uintptr_t field_ro_record_expression_at_067948(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 176) = retained_10;
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 184) = static_cast<uint8_t>(input_0);
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 232) = static_cast<uint8_t>(retained_10);
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 168) = retained_10;
    const uintptr_t value_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 344);
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 276) = retained_7;
    return value_4;
}

// File 0x06797c, text +0x0677fc.
extern "C" void field_ro_record_expression_at_06797c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 352) = retained_7;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 348) = retained_10;
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 356) = static_cast<uint8_t>(retained_10);
}

// File 0x06ed94, text +0x06ec14.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_06ed94(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7 - 12u), 0);
    const uintptr_t value_1 = retained_10 + (retained_9 << 2);
    Words3 result = {input_0, value_0, value_1};
    return result;
}
#endif
