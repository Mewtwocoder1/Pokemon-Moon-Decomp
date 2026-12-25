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
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord68 { uintptr_t words[17]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord120 { uintptr_t words[30]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord132 { uintptr_t words[33]; };
}
__global_reg(4) uintptr_t context_7;

// File 0x0010cc, text +0x000f4c.
extern "C" void zukan_local_record_at_0010cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
}

// File 0x001174, text +0x000ff4.
extern "C" void zukan_local_record_at_001174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x001394, text +0x001214.
extern "C" uintptr_t zukan_local_record_at_001394(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    field<volatile uintptr_t>(&frame, 112) = context_7;
    field<volatile uintptr_t>(&frame, 116) = context_7;
    return value_0;
}

// File 0x0013a4, text +0x001224.
extern "C" void zukan_local_record_at_0013a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    field<volatile uintptr_t>(&frame, 120) = context_7;
}

// File 0x00167c, text +0x0014fc.
extern "C" uintptr_t zukan_local_record_at_00167c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    field<volatile uintptr_t>(&frame, 104) = context_7;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    field<volatile uintptr_t>(&frame, 108) = context_7;
    field<volatile uintptr_t>(&frame, 112) = context_7;
    return value_1;
}

// File 0x001750, text +0x0015d0.
extern "C" void zukan_local_record_at_001750(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    field<volatile uintptr_t>(&frame, 96) = context_7;
    field<volatile uintptr_t>(&frame, 100) = context_7;
    field<volatile uintptr_t>(&frame, 104) = context_7;
}

// File 0x0019d4, text +0x001854.
extern "C" void zukan_local_record_at_0019d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = context_7;
}

// File 0x002a78, text +0x0028f8.
extern "C" void zukan_local_record_at_002a78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 6);
}

// File 0x0041ac, text +0x00402c.
extern "C" void zukan_local_record_at_0041ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 64) = context_7;
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
}

// File 0x0041c0, text +0x004040.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0041c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0072fc, text +0x00717c.
extern "C" void zukan_local_record_at_0072fc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x008698, text +0x008518.
extern "C" uintptr_t zukan_local_record_at_008698(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 20) = retained_3;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    return value_1;
}

// File 0x009458, text +0x0092d8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_009458(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 12) = value_0;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a16c, text +0x009fec.
extern "C" void zukan_local_record_at_00a16c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 48) = context_7;
    field<volatile uintptr_t>(&frame, 52) = context_7;
    field<volatile uintptr_t>(&frame, 56) = context_7;
}

// File 0x00a1f8, text +0x00a078.
extern "C" void zukan_local_record_at_00a1f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 64) = context_7;
}

// File 0x00a210, text +0x00a090.
extern "C" void zukan_local_record_at_00a210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = context_7;
}

// File 0x00a228, text +0x00a0a8.
extern "C" void zukan_local_record_at_00a228(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uintptr_t>(&frame, 60) = context_7;
}

// File 0x00b230, text +0x00b0b0.
extern "C" void zukan_local_record_at_00b230(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_2;
    field<volatile uintptr_t>(&frame, 36) = context_7;
}

// File 0x00ec0c, text +0x00ea8c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ec0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x00ec24, text +0x00eaa4.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ec24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ef78, text +0x00edf8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ef78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = context_7;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x012a40, text +0x0128c0.
extern "C" void zukan_local_record_at_012a40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
}

// File 0x014dc0, text +0x014c40.
extern "C" void zukan_local_record_at_014dc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_7;
}

// File 0x014de0, text +0x014c60.
extern "C" void zukan_local_record_at_014de0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
}

// File 0x016f6c, text +0x016dec.
extern "C" void zukan_local_record_at_016f6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_7);
}

// File 0x018240, text +0x0180c0.
extern "C" void zukan_local_record_at_018240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x019860, text +0x0196e0.
extern "C" void zukan_local_record_at_019860(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_2;
    field<volatile uintptr_t>(&frame, 16) = retained_3;
    field<volatile uintptr_t>(&frame, 12) = context_7;
}

// File 0x01e7e8, text +0x01e668.
extern "C" void zukan_local_record_at_01e7e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
}

// File 0x01e9cc, text +0x01e84c.
extern "C" void zukan_local_record_at_01e9cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 48) = context_7;
}

// File 0x022500, text +0x022380.
extern "C" void zukan_local_record_at_022500(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    field<volatile uintptr_t>(&frame, 128) = context_7;
}

// File 0x0228cc, text +0x02274c.
extern "C" void zukan_local_record_at_0228cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
}

// File 0x02298c, text +0x02280c.
extern "C" void zukan_local_record_at_02298c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
    field<volatile uintptr_t>(&frame, 48) = context_7;
    field<volatile uintptr_t>(&frame, 52) = context_7;
}

// File 0x022b90, text +0x022a10.
extern "C" void zukan_local_record_at_022b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
}

// File 0x022c50, text +0x022ad0.
extern "C" void zukan_local_record_at_022c50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_7;
    field<volatile uintptr_t>(&frame, 4) = context_7;
    field<volatile uintptr_t>(&frame, 8) = context_7;
    field<volatile uintptr_t>(&frame, 12) = context_7;
    field<volatile uintptr_t>(&frame, 16) = context_7;
    field<volatile uintptr_t>(&frame, 20) = context_7;
    field<volatile uintptr_t>(&frame, 24) = context_7;
    field<volatile uintptr_t>(&frame, 28) = context_7;
    field<volatile uintptr_t>(&frame, 32) = context_7;
    field<volatile uintptr_t>(&frame, 36) = context_7;
    field<volatile uintptr_t>(&frame, 40) = context_7;
    field<volatile uintptr_t>(&frame, 44) = context_7;
}

// File 0x024cc4, text +0x024b44.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_024cc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
    context_7 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x024d0c, text +0x024b8c.
extern "C" void zukan_local_record_at_024d0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_7);
}
#endif
