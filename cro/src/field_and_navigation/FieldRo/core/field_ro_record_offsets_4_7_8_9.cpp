#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(4) uintptr_t retained_7;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;

// File 0x01ce60, text +0x01cce0.
extern "C" void field_ro_record_expression_at_01ce60()
{
    retained_4 = retained_9 + (retained_7 << 2);
}

// File 0x0268c4, text +0x026744.
extern "C" uintptr_t field_ro_record_expression_at_0268c4()
{
    const uintptr_t value_0 = retained_4 + (retained_7 << 2);
    field<uintptr_t>(reinterpret_cast<void *>(value_0), 1124) = retained_8;
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 44);
    const uintptr_t value_3 = value_2 - 4096;
    const uintptr_t value_4 = value_3 - 904;
    return value_4;
}

// File 0x02e7e8, text +0x02e668.
extern "C" void field_ro_record_expression_at_02e7e8()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 120) = retained_8;
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 116) = retained_9;
    field<uint16_t>(reinterpret_cast<void *>(retained_4), 124) = static_cast<uint16_t>(retained_7);
}

// File 0x06bb60, text +0x06b9e0.
extern "C" void field_ro_record_expression_at_06bb60()
{
    retained_9 = retained_4 + (retained_7 << 2);
}
#endif
