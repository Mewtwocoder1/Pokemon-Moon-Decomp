#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(2) uintptr_t retained_5;
__global_reg(5) uintptr_t retained_8;
__global_reg(7) uintptr_t retained_10;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x005494, text +0x005314.
extern "C" uintptr_t field_ro_record_expression_at_005494()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 8);
    return value_0;
}

// File 0x05155c, text +0x0513dc.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_05155c()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 8);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 8);
    const uintptr_t value_3 = retained_5 + 8;
    Words2 result = {value_3, value_2};
    return result;
}

// File 0x05c2e8, text +0x05c168.
extern "C" void field_ro_record_expression_at_05c2e8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(input_0), 0) = retained_8;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 8) = retained_10;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 4) = retained_10;
}
#endif
