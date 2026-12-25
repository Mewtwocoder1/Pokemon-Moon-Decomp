#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) uintptr_t retained_4;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(7) uintptr_t retained_10;
namespace {
struct Words2 { uintptr_t first, second; };
struct Words3 { uintptr_t first, second, third; };
}

// File 0x0045cc, text +0x00444c.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0045cc(uintptr_t input_0)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(input_0), 8);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 8);
    const uintptr_t value_3 = retained_7 + 8;
    Words2 result = {value_3, value_2};
    return result;
}

// File 0x009598, text +0x009418.
extern "C" uintptr_t field_ro_record_expression_at_009598()
{
    const uintptr_t value_0 = retained_10 + (retained_4 << 4);
    return value_0;
}

// File 0x00f3b0, text +0x00f230.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_00f3b0(uintptr_t input_0)
{
    const uintptr_t value_0 = retained_10 + (retained_4 << 2);
    Words2 result = {input_0, value_0};
    return result;
}

// File 0x011028, text +0x010ea8.
extern "C" void field_ro_record_expression_at_011028()
{
    retained_10 = field<const uint8_t>(reinterpret_cast<const void *>(retained_4), 0);
}

// File 0x018370, text +0x0181f0.
extern "C" void field_ro_record_expression_at_018370(uintptr_t input_0)
{
    field<uint8_t>(reinterpret_cast<void *>(retained_10), retained_4) = static_cast<uint8_t>(input_0);
}

// File 0x018aec, text +0x01896c.
extern "C" void field_ro_record_expression_at_018aec()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_4), 9) = static_cast<uint8_t>(retained_10);
    field<uint8_t>(reinterpret_cast<void *>(retained_4), 8) = static_cast<uint8_t>(retained_7);
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 4) = retained_6;
}

// File 0x01d600, text +0x01d480.
extern "C" void field_ro_record_expression_at_01d600(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 24) = input_0;
    field<uint8_t>(reinterpret_cast<void *>(retained_4), 20) = static_cast<uint8_t>(retained_10);
}

// File 0x01e72c, text +0x01e5ac.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_01e72c(uintptr_t input_0, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), (retained_4 << 2));
    Words3 result = {input_0, input_1, value_0};
    return result;
}

// File 0x01ff60, text +0x01fde0.
extern "C" void field_ro_record_expression_at_01ff60()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 16) = retained_10;
}

// File 0x02e6d0, text +0x02e550.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_02e6d0(uintptr_t input_0)
{
    retained_6 = retained_4 + 604;
    const uintptr_t value_1 = retained_10 + 64;
    Words2 result = {input_0, value_1};
    return result;
}

// File 0x02e8ec, text +0x02e76c.
extern "C" void field_ro_record_expression_at_02e8ec()
{
    retained_10 = retained_4 + 3072;
    retained_10 = retained_10 + 236;
}

// File 0x02ff58, text +0x02fdd8.
extern "C" __value_in_regs Words3 field_ro_record_expression_at_02ff58(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 96);
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 4);
    Words3 result = {value_0, input_1, value_1};
    return result;
}

// File 0x04c280, text +0x04c100.
extern "C" void field_ro_record_expression_at_04c280()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 32) = retained_10;
}

// File 0x04c390, text +0x04c210.
extern "C" uintptr_t field_ro_record_expression_at_04c390()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_4), 32) = retained_10;
    const uintptr_t value_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 0);
    return value_1;
}

// File 0x050c7c, text +0x050afc.
extern "C" void field_ro_record_expression_at_050c7c(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_10), 0) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_7), 0) = retained_4;
}

// File 0x0515c4, text +0x051444.
extern "C" __value_in_regs Words2 field_ro_record_expression_at_0515c4()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 8);
    retained_4 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    const uintptr_t value_2 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 8);
    const uintptr_t value_3 = retained_6 + 8;
    Words2 result = {value_3, value_2};
    return result;
}

// File 0x060cf8, text +0x060b78.
extern "C" void field_ro_record_expression_at_060cf8()
{
    retained_10 = retained_4 + (retained_6 << 2);
}

// File 0x07420c, text +0x07408c.
extern "C" void field_ro_record_expression_at_07420c()
{
    field<uint8_t>(reinterpret_cast<void *>(retained_4), 0) = static_cast<uint8_t>(retained_10);
}

// File 0x076be0, text +0x076a60.
extern "C" uintptr_t field_ro_record_expression_at_076be0()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_10), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_4), 4);
    return value_0;
}
#endif
