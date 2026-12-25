#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x00f388, text +0x00f208.
extern "C" void field_ro_record_expression_at_00f388()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_8), (retained_4 << 2));
}

// File 0x0184e4, text +0x018364.
extern "C" void field_ro_record_expression_at_0184e4()
{
    retained_4 = retained_5 + (retained_8 << 2);
}

// File 0x030370, text +0x0301f0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_030370(uintptr_t input_0)
{
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 12);
    retained_8 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 20);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 208);
    Words2 result = {input_0, value_2};
    return result;
}

// File 0x051d94, text +0x051c14.
extern "C" void field_ro_record_expression_at_051d94()
{
    retained_5 = retained_8 + (retained_4 << 2);
}
#endif
