#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(4) uintptr_t retained_7;
__global_reg(6) uintptr_t retained_9;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x051a20, text +0x0518a0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_051a20()
{
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 56);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    Words2 result = {value_2, value_1};
    return result;
}
#endif
