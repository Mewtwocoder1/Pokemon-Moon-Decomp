#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x01a600, text +0x01a480.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01a600(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_8 + (retained_7 << 3);
    field<uint8_t>(reinterpret_cast<void *>(value_0), retained_6) = static_cast<uint8_t>(retained_9);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x0230b8, text +0x022f38.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0230b8(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 24);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 856);
    field<uintptr_t>(reinterpret_cast<void *>(retained_8), 44) = retained_9;
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), 60);
    Words2 result = {value_0, value_3};
    return result;
}

// File 0x062e5c, text +0x062cdc.
extern "C" void field_ro_record_expression_at_062e5c()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), retained_9) = retained_8;
}
#endif
