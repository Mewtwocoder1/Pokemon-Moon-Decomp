#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words2 { uintptr_t first, second; };
}

// File 0x01071c, text +0x01059c.
extern "C" void field_ro_record_expression_at_01071c()
{
    retained_9 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 32);
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 52);
}

// File 0x011130, text +0x010fb0.
extern "C" void field_ro_record_expression_at_011130()
{
    retained_4 = retained_9 + (retained_10 << 2);
}

// File 0x01838c, text +0x01820c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_01838c(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_11 + (retained_4 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x01f000, text +0x01ee80.
extern "C" void field_ro_record_expression_at_01f000()
{
    retained_11 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 852);
}

// File 0x02e730, text +0x02e5b0.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02e730(uintptr_t input_0)
{
    retained_10 = retained_4 + 3312;
    const uintptr_t value_1 = retained_11 + 48;
    const uintptr_t value_2 = input_0 + 364;
    Words2 result = {value_2, value_1};
    return result;
}

// File 0x02e904, text +0x02e784.
extern "C" void field_ro_record_expression_at_02e904()
{
    retained_11 = retained_4 + 3072;
    retained_11 = retained_11 + 248;
}

// File 0x02ebbc, text +0x02ea3c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02ebbc(uintptr_t input_0)
{
    retained_9 = retained_4 + 388;
    const uintptr_t value_1 = retained_10 + 64;
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x072aec, text +0x07296c.
extern "C" void field_ro_record_expression_at_072aec()
{
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
}
#endif
