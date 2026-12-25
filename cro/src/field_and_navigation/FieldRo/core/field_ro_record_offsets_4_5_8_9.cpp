#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words3 { uintptr_t first, second, third; };
}

// File 0x050be4, text +0x050a64.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_050be4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 4);
    Words3 result = {value_2, value_1, value_0};
    return result;
}

// File 0x05ee10, text +0x05ec90.
extern "C" void field_ro_record_expression_at_05ee10(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 32) = retained_9;
    field<uint8_t>(reinterpret_cast<void *>(retained_5), 16) = static_cast<uint8_t>(retained_8);
}

// File 0x06184c, text +0x0616cc.
extern "C" void field_ro_record_expression_at_06184c()
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 16);
}

// File 0x08621c, text +0x08609c.
extern "C" void field_ro_record_expression_at_08621c()
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 4);
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_8;
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 8);
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 8) = retained_8;
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
}

// File 0x086294, text +0x086114.
extern "C" uintptr_t field_ro_record_expression_at_086294(uintptr_t input_0)
{
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 4);
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_8;
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 0);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), input_0);
    return value_3;
}
#endif
