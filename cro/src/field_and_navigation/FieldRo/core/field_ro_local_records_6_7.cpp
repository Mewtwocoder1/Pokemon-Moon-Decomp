#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarQuad { uintptr_t first,second,third,fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord212 { uintptr_t words[53]; };
struct StackRecord260 { uintptr_t words[65]; };
}
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x004b30, text +0x0049b0.
extern "C" void field_ro_local_record_at_004b30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord260 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 256);
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
}

// File 0x03396c, text +0x0337ec.
extern "C" void field_ro_local_record_at_03396c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x06f454, text +0x06f2d4.
extern "C" void field_ro_local_record_at_06f454(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x06f5e8, text +0x06f468.
extern "C" void field_ro_local_record_at_06f5e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x0768b0, text +0x076730.
extern "C" void field_ro_local_record_at_0768b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
}

// File 0x0769d8, text +0x076858.
extern "C" void field_ro_local_record_at_0769d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
}

// File 0x079668, text +0x0794e8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_079668(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = context_6;
    const uintptr_t value_1 = context_7;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x079f30, text +0x079db0.
extern "C" uintptr_t field_ro_local_record_at_079f30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord212 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 120);
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 208);
    return value_2;
}
#endif
