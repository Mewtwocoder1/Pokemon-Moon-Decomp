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
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord68 { uintptr_t words[17]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord128 { uintptr_t words[32]; };
struct StackRecord236 { uintptr_t words[59]; };
}
__global_reg(5) uintptr_t context_8;

// File 0x001ef4, text +0x001d74.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001ef4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = context_8;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0022ac, text +0x00212c.
extern "C" void zukan_local_record_at_0022ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_8);
}

// File 0x002544, text +0x0023c4.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_002544(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 7);
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(retained_1);
    ScalarQuad result = {value_1, retained_1, value_3, value_2};
    return result;
}

// File 0x0059b4, text +0x005834.
extern "C" void zukan_local_record_at_0059b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x005bc0, text +0x005a40.
extern "C" void zukan_local_record_at_005bc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
}

// File 0x006d48, text +0x006bc8.
extern "C" void zukan_local_record_at_006d48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_8);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 8) = context_8;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_8);
    field<volatile uintptr_t>(&frame, 16) = context_8;
    field<volatile uintptr_t>(&frame, 28) = context_8;
    field<volatile uintptr_t>(&frame, 40) = context_8;
    field<volatile uintptr_t>(&frame, 32) = context_8;
    field<volatile uintptr_t>(&frame, 44) = context_8;
    field<volatile uintptr_t>(&frame, 20) = context_8;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_8);
}

// File 0x006d78, text +0x006bf8.
extern "C" void zukan_local_record_at_006d78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_8;
    field<volatile uintptr_t>(&frame, 36) = context_8;
    field<volatile uintptr_t>(&frame, 48) = context_8;
}

// File 0x006e60, text +0x006ce0.
extern "C" void zukan_local_record_at_006e60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_8;
    field<volatile uintptr_t>(&frame, 0) = context_8;
}

// File 0x0092e4, text +0x009164.
extern "C" void zukan_local_record_at_0092e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    field<volatile uintptr_t>(&frame, 4) = context_8;
}

// File 0x0093d8, text +0x009258.
extern "C" void zukan_local_record_at_0093d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 20) = context_8;
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 24) = context_8;
}

// File 0x00beec, text +0x00bd6c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00beec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = context_8;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 24) = context_8;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x00bf28, text +0x00bda8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00bf28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord236 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 232);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = context_8;
    field<volatile uintptr_t>(&frame, 8) = value_1;
    field<volatile uintptr_t>(&frame, 24) = context_8;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x010850, text +0x0106d0.
extern "C" void zukan_local_record_at_010850(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}

// File 0x010bf8, text +0x010a78.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_010bf8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 8) = context_8;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x017954, text +0x0177d4.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_017954(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord128 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 124);
    context_8 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 120));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019568, text +0x0193e8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_019568(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 24) = context_8;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarPair result = {value_3, value_0};
    return result;
}

// File 0x01cf4c, text +0x01cdcc.
extern "C" void zukan_local_record_at_01cf4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_8;
}

// File 0x01d6c8, text +0x01d548.
extern "C" void zukan_local_record_at_01d6c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_8);
}

// File 0x01f0f0, text +0x01ef70.
extern "C" void zukan_local_record_at_01f0f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_8;
    field<volatile uintptr_t>(&frame, 12) = context_8;
}

// File 0x01faf4, text +0x01f974.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01faf4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 24) = context_8;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarQuad result = {value_2, retained_1, retained_2, value_0};
    return result;
}

// File 0x02088c, text +0x02070c.
extern "C" void zukan_local_record_at_02088c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_8);
}

// File 0x021c78, text +0x021af8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_021c78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x021c94, text +0x021b14.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_021c94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x021ccc, text +0x021b4c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_021ccc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_8;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x024fb8, text +0x024e38.
extern "C" void zukan_local_record_at_024fb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    context_8 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
}
#endif
