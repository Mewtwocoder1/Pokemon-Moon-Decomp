#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarTriple { uintptr_t first,second,third; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord176 { uintptr_t words[44]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(4) uintptr_t context_7;

// File 0x0028b4, text +0x002734.
extern "C" void field_ro_local_record_at_0028b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord176 frame)
{
    context_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 108);
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 172);
}

// File 0x00e308, text +0x00e188.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00e308(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = context_7;
    const uintptr_t value_1 = context_4;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0100f8, text +0x00ff78.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0100f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    const uintptr_t value_1 = context_7 + context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0833fc, text +0x08327c.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0833fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = 0u;
    const uintptr_t value_1 = retained_0;
    const uintptr_t value_2 = value_0;
    const uintptr_t value_3 = context_4;
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    ScalarQuad result = {value_3, value_1, value_2, value_0};
    return result;
}

// File 0x08a830, text +0x08a6b0.
extern "C" void field_ro_local_record_at_08a830(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_2;
    field<volatile uintptr_t>(&frame, 16) = retained_3;
    field<volatile uintptr_t>(&frame, 0) = context_4;
    field<volatile uintptr_t>(&frame, 48) = context_7;
}
#endif
