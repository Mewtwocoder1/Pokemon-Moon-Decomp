#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(6) uintptr_t retained_9;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x004868, text +0x0046e8.
extern "C" uintptr_t field_ro_record_expression_at_004868()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 28);
    retained_9 = retained_9 + 1;
    return value_0;
}

// File 0x018210, text +0x018090.
extern "C" void field_ro_record_expression_at_018210(uintptr_t input_0)
{
    retained_5 = input_0 + (retained_6 << 2);
    retained_11 = input_0 + (retained_9 << 5);
}

// File 0x02ebcc, text +0x02ea4c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02ebcc()
{
    const uintptr_t value_0 = retained_11 + 48;
    const uintptr_t value_1 = retained_9 + 64;
    Words2 result = {value_1, value_0};
    return result;
}

// File 0x07dac8, text +0x07d948.
extern "C" void field_ro_record_expression_at_07dac8()
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
}

// File 0x086b90, text +0x086a10.
extern "C" void field_ro_record_expression_at_086b90()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_11), 16) = retained_9;
}
#endif
