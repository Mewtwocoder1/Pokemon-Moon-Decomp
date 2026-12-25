#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(4) uintptr_t retained_7;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x017ee4, text +0x017d64.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_017ee4()
{
    const uintptr_t value_0 = field<const uint8_t>(reinterpret_cast<const void *>(retained_7), retained_4);
    const uintptr_t value_1 = retained_11 + (retained_4 << 2);
    Words2 result = {value_0, value_1};
    return result;
}

// File 0x046888, text +0x046708.
extern "C" uintptr_t field_ro_record_expression_at_046888()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 232);
    return value_0;
}

// File 0x054d50, text +0x054bd0.
extern "C" uintptr_t field_ro_record_expression_at_054d50()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 80);
    return value_0;
}

// File 0x06ba80, text +0x06b900.
extern "C" void field_ro_record_expression_at_06ba80()
{
    retained_11 = retained_4 + (retained_7 << 2);
}
#endif
