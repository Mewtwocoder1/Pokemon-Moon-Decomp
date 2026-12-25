#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(3) uintptr_t retained_6;
__global_reg(8) uintptr_t retained_11;

// File 0x06f418, text +0x06f298.
extern "C" void field_ro_record_expression_at_06f418()
{
    retained_11 = retained_4 + (retained_6 << 2);
}

// File 0x073720, text +0x0735a0.
extern "C" uintptr_t field_ro_record_expression_at_073720()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 76);
    return value_0;
}
#endif
