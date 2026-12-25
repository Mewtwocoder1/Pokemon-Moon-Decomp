#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord164 { uintptr_t words[41]; };
}
__global_reg(7) uintptr_t context_10;
__global_reg(8) uintptr_t context_11;

// File 0x006ff0, text +0x006e70.
extern "C" void field_ro_local_record_at_006ff0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 144);
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 160);
}

// File 0x023474, text +0x0232f4.
extern "C" void field_ro_local_record_at_023474(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 120);
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
}

// File 0x028264, text +0x0280e4.
extern "C" void field_ro_local_record_at_028264(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uint16_t>(&frame, 36) = static_cast<uint16_t>(context_11);
    field<volatile uint16_t>(&frame, 38) = static_cast<uint16_t>(context_10);
    field<volatile uintptr_t>(&frame, 32) = retained_0;
}

// File 0x061048, text +0x060ec8.
extern "C" void field_ro_local_record_at_061048(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    context_11 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
}

// File 0x06108c, text +0x060f0c.
extern "C" void field_ro_local_record_at_06108c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_10;
    field<volatile uintptr_t>(&frame, 0) = context_11;
}
#endif
