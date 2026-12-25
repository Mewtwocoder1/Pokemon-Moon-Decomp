#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) uintptr_t retained_5;
__global_reg(6) uintptr_t retained_9;
__global_reg(7) uintptr_t retained_10;
__global_reg(8) uintptr_t retained_11;
namespace {
struct Words3 { uintptr_t first, second, third; };
struct Words4 { uintptr_t first, second, third, fourth; };
}

// File 0x01d534, text +0x01d3b4.
extern "C" void field_ro_record_expression_at_01d534()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 332) = retained_9;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 328) = retained_9;
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 312) = retained_10;
}

// File 0x0234ec, text +0x02336c.
extern "C" uintptr_t field_ro_record_expression_at_0234ec()
{
    const uintptr_t value_0 = retained_10 + (retained_5 << 2);
    return value_0;
}

// File 0x028944, text +0x0287c4.
extern "C" void field_ro_record_expression_at_028944(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_10), (retained_5 << 2)) = input_0;
}

// File 0x02d25c, text +0x02d0dc.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_02d25c(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    const uintptr_t value_0 = input_1 + (input_0 << 2);
    retained_5 = retained_10 + (input_0 << 4);
    retained_9 = input_3 + (input_0 << 4);
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x050954, text +0x0507d4.
extern "C" __value_in_regs Words4 field_ro_record_expression_at_050954()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_11), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 4);
    Words4 result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0565dc, text +0x05645c.
extern "C" void field_ro_record_expression_at_0565dc()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 0) = retained_10;
}

// File 0x0565e8, text +0x056468.
extern "C" void field_ro_record_expression_at_0565e8()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_5), 4) = retained_10;
}

// File 0x0727e8, text +0x072668.
extern "C" void field_ro_record_expression_at_0727e8()
{
    retained_10 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_5), 204);
}
#endif
