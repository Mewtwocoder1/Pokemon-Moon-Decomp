#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord88 { uintptr_t words[22]; };
}
__global_reg(8) uintptr_t context_11;

// File 0x0028ec, text +0x00276c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0028ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(retained_0);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 7);
    field<volatile uintptr_t>(&frame, 0) = context_11;
    ScalarQuad result = {value_1, retained_1, value_3, value_2};
    return result;
}

// File 0x0055f4, text +0x005474.
extern "C" void zukan_local_record_at_0055f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_11;
}

// File 0x005720, text +0x0055a0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_005720(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_11;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x00b660, text +0x00b4e0.
extern "C" void zukan_local_record_at_00b660(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = context_11;
}

// File 0x011e78, text +0x011cf8.
extern "C" uintptr_t zukan_local_record_at_011e78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 85));
    field<volatile uintptr_t>(&frame, 0) = context_11;
    return value_0;
}

// File 0x011eb4, text +0x011d34.
extern "C" void zukan_local_record_at_011eb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_11;
}

// File 0x012ec0, text +0x012d40.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_012ec0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    field<volatile uintptr_t>(&frame, 16) = context_11;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x012ecc, text +0x012d4c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_012ecc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 32) = context_11;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    field<volatile uintptr_t>(&frame, 28) = context_11;
    ScalarTriple result = {value_2, retained_1, value_0};
    return result;
}

// File 0x012fe0, text +0x012e60.
extern "C" uintptr_t zukan_local_record_at_012fe0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    field<volatile uintptr_t>(&frame, 16) = context_11;
    return value_0;
}

// File 0x01309c, text +0x012f1c.
extern "C" void zukan_local_record_at_01309c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_11;
    field<volatile uintptr_t>(&frame, 20) = context_11;
    field<volatile uintptr_t>(&frame, 24) = context_11;
}

// File 0x01ad20, text +0x01aba0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01ad20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    field<volatile uintptr_t>(&frame, 8) = context_11;
    field<volatile uintptr_t>(&frame, 12) = context_11;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01af54, text +0x01add4.
extern "C" void zukan_local_record_at_01af54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uint8_t>(&frame, 40) = static_cast<uint8_t>(context_11);
}

// File 0x01af74, text +0x01adf4.
extern "C" void zukan_local_record_at_01af74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_11;
    field<volatile uintptr_t>(&frame, 12) = context_11;
    field<volatile uintptr_t>(&frame, 16) = context_11;
    field<volatile uintptr_t>(&frame, 20) = context_11;
}

// File 0x01b0d0, text +0x01af50.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01b0d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_11);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01c198, text +0x01c018.
extern "C" void zukan_local_record_at_01c198(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    context_11 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
}

// File 0x0213e4, text +0x021264.
extern "C" void zukan_local_record_at_0213e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uint16_t>(&frame, 24) = static_cast<uint16_t>(context_11);
    field<volatile uint16_t>(&frame, 32) = static_cast<uint16_t>(context_11);
    field<volatile uintptr_t>(&frame, 20) = context_11;
    field<volatile uint16_t>(&frame, 26) = static_cast<uint16_t>(context_11);
    field<volatile uint16_t>(&frame, 34) = static_cast<uint16_t>(context_11);
    field<volatile uintptr_t>(&frame, 36) = context_11;
}
#endif
