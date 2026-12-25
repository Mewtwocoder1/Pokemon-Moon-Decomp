#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord248 { uintptr_t words[62]; };
}
__global_reg(7) uintptr_t context_10;

// File 0x002a7c, text +0x0028fc.
extern "C" void zukan_local_record_at_002a7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(context_10);
    field<volatile uint8_t>(&frame, 6) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 7) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 9) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 12) = context_10;
}

// File 0x00c10c, text +0x00bf8c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00c10c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 32) = retained_1;
    field<volatile uintptr_t>(&frame, 20) = context_10;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x00c214, text +0x00c094.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00c214(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 12) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = context_10;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00edb8, text +0x00ec38.
extern "C" uintptr_t zukan_local_record_at_00edb8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    field<volatile uintptr_t>(&frame, 12) = context_10;
    return value_0;
}

// File 0x00ee00, text +0x00ec80.
extern "C" void zukan_local_record_at_00ee00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_10;
}

// File 0x010b24, text +0x0109a4.
extern "C" void zukan_local_record_at_010b24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    context_10 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
}

// File 0x011860, text +0x0116e0.
extern "C" uintptr_t zukan_local_record_at_011860(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 24) = context_10;
    return value_0;
}

// File 0x014004, text +0x013e84.
extern "C" void zukan_local_record_at_014004(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_10);
}

// File 0x019404, text +0x019284.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_019404(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord248 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 216);
    context_10 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 244));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x020428, text +0x0202a8.
extern "C" void zukan_local_record_at_020428(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    field<volatile uint16_t>(&frame, 72) = static_cast<uint16_t>(context_10);
    field<volatile uint8_t>(&frame, 74) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 76) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 75) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 77) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 80) = context_10;
}

// File 0x0253e0, text +0x025260.
extern "C" void zukan_local_record_at_0253e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(context_10);
}

// File 0x0253e8, text +0x025268.
extern "C" void zukan_local_record_at_0253e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_10);
    field<volatile uintptr_t>(&frame, 8) = context_10;
}
#endif
