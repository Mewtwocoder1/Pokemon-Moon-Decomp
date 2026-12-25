#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord284 { uintptr_t words[71]; };
}
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;
__global_reg(5) uintptr_t context_8;

// File 0x016be4, text +0x016a64.
extern "C" void field_ro_local_record_at_016be4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uintptr_t>(&frame, 24) = context_6;
}

// File 0x048124, text +0x047fa4.
extern "C" uintptr_t field_ro_local_record_at_048124(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord284 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 280);
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 152);
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    return value_1;
}

// File 0x06f9dc, text +0x06f85c.
extern "C" void field_ro_local_record_at_06f9dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_8;
}
#endif
