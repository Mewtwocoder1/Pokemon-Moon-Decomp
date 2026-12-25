#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarTriple { uintptr_t first,second,third; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord428 { uintptr_t words[107]; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(5) uintptr_t context_8;

// File 0x00ddd0, text +0x00dc50.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00ddd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    const uintptr_t value_1 = context_8;
    const uintptr_t value_2 = context_5;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x00f358, text +0x00f1d8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_00f358(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    const uintptr_t value_1 = retained_0 + 284u;
    context_5 = retained_0 + 300u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x01b604, text +0x01b484.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b604(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord428 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 424);
    const uintptr_t value_2 = context_8;
    const uintptr_t value_3 = context_5;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x036554, text +0x0363d4.
extern "C" void field_ro_local_record_at_036554(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 16) = context_5;
    field<volatile uintptr_t>(&frame, 20) = context_5;
    field<volatile uintptr_t>(&frame, 24) = context_5;
    field<volatile uintptr_t>(&frame, 28) = context_5;
}

// File 0x04f6ec, text +0x04f56c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_04f6ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = context_8;
    const uintptr_t value_1 = context_5;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x06bdec, text +0x06bc6c.
extern "C" void field_ro_local_record_at_06bdec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_5;
    field<volatile uintptr_t>(&frame, 16) = context_8;
}

// File 0x06c62c, text +0x06c4ac.
extern "C" void field_ro_local_record_at_06c62c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_5;
    field<volatile uintptr_t>(&frame, 8) = context_8;
}
#endif
