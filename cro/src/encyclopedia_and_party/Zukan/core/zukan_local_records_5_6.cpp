#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord148 { uintptr_t words[37]; };
struct StackRecord184 { uintptr_t words[46]; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;

// File 0x00786c, text +0x0076ec.
extern "C" void zukan_local_record_at_00786c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord148 frame)
{
    field<volatile uintptr_t>(&frame, 112) = context_5;
    field<volatile uintptr_t>(&frame, 136) = context_6;
    field<volatile uintptr_t>(&frame, 144) = retained_1;
    field<volatile uintptr_t>(&frame, 124) = retained_0;
}

// File 0x008430, text +0x0082b0.
extern "C" void zukan_local_record_at_008430(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 8) = context_5;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 16) = context_5;
    field<volatile uintptr_t>(&frame, 28) = context_5;
    field<volatile uintptr_t>(&frame, 40) = context_5;
    field<volatile uintptr_t>(&frame, 32) = context_5;
    field<volatile uintptr_t>(&frame, 44) = context_5;
    field<volatile uintptr_t>(&frame, 20) = context_5;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_5);
}

// File 0x01d51c, text +0x01d39c.
extern "C" void zukan_local_record_at_01d51c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_5);
}

// File 0x01d728, text +0x01d5a8.
extern "C" void zukan_local_record_at_01d728(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 40) = context_5;
}

// File 0x01dc38, text +0x01dab8.
extern "C" void zukan_local_record_at_01dc38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 0) = context_5;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
}

// File 0x020248, text +0x0200c8.
extern "C" void zukan_local_record_at_020248(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord184 frame)
{
    field<volatile uintptr_t>(&frame, 100) = context_5;
    field<volatile uintptr_t>(&frame, 120) = context_5;
    field<volatile uintptr_t>(&frame, 140) = context_5;
    field<volatile uintptr_t>(&frame, 160) = context_5;
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 180) = context_5;
}

// File 0x0250bc, text +0x024f3c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0250bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(retained_0);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarPair result = {retained_0, value_3};
    return result;
}
#endif
