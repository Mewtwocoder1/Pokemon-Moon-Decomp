#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord60 { uintptr_t words[15]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x00eef0, text +0x00ed70.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_00eef0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = 0u;
    const uintptr_t value_1 = context_7;
    const uintptr_t value_2 = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    ScalarQuad result = {value_2, value_1, retained_2, value_0};
    return result;
}

// File 0x0107fc, text +0x01067c.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0107fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord4 frame)
{
    context_7 = context_6 & 65280u;
    const uintptr_t value_1 = retained_3 & ~65280u;
    context_6 = retained_0 << 16u;
    const uintptr_t value_3 = value_1 | context_7;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    context_6 = context_6 & 16711680u;
    const uintptr_t value_6 = value_3 & ~16711680u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_6};
    return result;
}

// File 0x038b44, text +0x0389c4.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_038b44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    context_4 = retained_1;
    context_7 = retained_0;
    const uintptr_t value_2 = retained_0;
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x05b4f8, text +0x05b378.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_05b4f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = context_7;
    const uintptr_t value_1 = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}
#endif
