#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) uintptr_t retained_6;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x00fd3c, text +0x00fbbc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00fd3c(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 16);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 12);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 32);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 4);
    Words2 result = {value_3, value_1};
    return result;
}

// File 0x018218, text +0x018098.
extern "C" void field_ro_record_expression_at_018218(uintptr_t input_0)
{
    retained_8 = input_0 + (retained_9 << 2);
}

// File 0x018bc0, text +0x018a40.
extern "C" void field_ro_record_expression_at_018bc0()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 9) = static_cast<uint8_t>(retained_10);
    field<uint8_t>(reinterpret_cast<void *>(retained_6), 8) = static_cast<uint8_t>(retained_9);
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 4) = retained_8;
}

// File 0x04e798, text +0x04e618.
extern "C" void field_ro_record_expression_at_04e798()
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
}

// File 0x0509f0, text +0x050870.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0509f0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x052194, text +0x052014.
extern "C" void field_ro_record_expression_at_052194()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 924) = retained_9;
}

// File 0x062e34, text +0x062cb4.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_062e34(uintptr_t input_0, uintptr_t, uintptr_t input_2, uintptr_t input_3)
{
    const uintptr_t value_0 = input_2 + (input_0 << 2);
    retained_8 = retained_10 + (input_0 << 4);
    retained_9 = input_3 + (input_0 << 4);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x064798, text +0x064618.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_064798(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    const uintptr_t value_0 = retained_9 + (input_1 << 2);
    field<uintptr_t>(reinterpret_cast<void *>(input_2), value_0) = retained_8;
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x064c64, text +0x064ae4.
extern "C" void field_ro_record_expression_at_064c64()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 0) = retained_9;
}

// File 0x064cac, text +0x064b2c.
extern "C" void field_ro_record_expression_at_064cac()
{
    retained_9 = retained_8 + 4;
}

// File 0x06778c, text +0x06760c.
extern "C" void field_ro_record_expression_at_06778c()
{
    retained_9 = retained_6 + (retained_8 << 2);
}

// File 0x072804, text +0x072684.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_072804(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_8 + (retained_8 << 3);
    retained_9 = input_0 + (value_0 << 2);
    Words2 result = {input_0, value_0};
    return result;
}
#endif
