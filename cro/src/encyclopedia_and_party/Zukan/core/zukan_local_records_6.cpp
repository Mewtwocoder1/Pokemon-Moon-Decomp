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
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord88 { uintptr_t words[22]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord224 { uintptr_t words[56]; };
struct StackRecord232 { uintptr_t words[58]; };
}
__global_reg(3) uintptr_t context_6;

// File 0x003d00, text +0x003b80.
extern "C" void zukan_local_record_at_003d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = context_6;
}

// File 0x004060, text +0x003ee0.
extern "C" void zukan_local_record_at_004060(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
}

// File 0x0041e0, text +0x004060.
extern "C" void zukan_local_record_at_0041e0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 24) = context_6;
}

// File 0x007894, text +0x007714.
extern "C" void zukan_local_record_at_007894(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    field<volatile uintptr_t>(&frame, 84) = context_6;
}

// File 0x00789c, text +0x00771c.
extern "C" void zukan_local_record_at_00789c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    field<volatile uintptr_t>(&frame, 104) = context_6;
}

// File 0x008fb0, text +0x008e30.
extern "C" void zukan_local_record_at_008fb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
    field<volatile uintptr_t>(&frame, 16) = context_6;
}

// File 0x00a2bc, text +0x00a13c.
extern "C" void zukan_local_record_at_00a2bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x00b830, text +0x00b6b0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00b830(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    field<volatile uintptr_t>(&frame, 72) = context_6;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00c0fc, text +0x00bf7c.
extern "C" void zukan_local_record_at_00c0fc(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
    field<volatile uintptr_t>(&frame, 48) = context_6;
}

// File 0x00dae0, text +0x00d960.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00dae0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    field<volatile uintptr_t>(&frame, 28) = retained_2;
    field<volatile uintptr_t>(&frame, 24) = context_6;
    ScalarQuad result = {value_2, retained_1, retained_2, value_0};
    return result;
}

// File 0x00ffd4, text +0x00fe54.
extern "C" void zukan_local_record_at_00ffd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
}

// File 0x012700, text +0x012580.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_012700(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(retained_1);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 8) = retained_3;
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x012714, text +0x012594.
extern "C" void zukan_local_record_at_012714(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 16) = context_6;
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 28) = context_6;
}

// File 0x01272c, text +0x0125ac.
extern "C" void zukan_local_record_at_01272c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 40) = context_6;
    field<volatile uintptr_t>(&frame, 48) = context_6;
    field<volatile uintptr_t>(&frame, 52) = context_6;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    field<volatile uintptr_t>(&frame, 56) = context_6;
}

// File 0x01482c, text +0x0146ac.
extern "C" void zukan_local_record_at_01482c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 1) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(context_6);
}

// File 0x0148fc, text +0x01477c.
extern "C" void zukan_local_record_at_0148fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(context_6);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
    field<volatile uintptr_t>(&frame, 16) = context_6;
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 26) = static_cast<uint8_t>(context_6);
}

// File 0x01492c, text +0x0147ac.
extern "C" void zukan_local_record_at_01492c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 28) = context_6;
    field<volatile uint8_t>(&frame, 32) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 36) = context_6;
    field<volatile uintptr_t>(&frame, 40) = context_6;
}

// File 0x015218, text +0x015098.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_015218(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x0161b0, text +0x016030.
extern "C" void zukan_local_record_at_0161b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
}

// File 0x016390, text +0x016210.
extern "C" void zukan_local_record_at_016390(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uint16_t>(&frame, 2) = static_cast<uint16_t>(retained_0);
}

// File 0x016a34, text +0x0168b4.
extern "C" void zukan_local_record_at_016a34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
}

// File 0x0179d0, text +0x017850.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0179d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x01822c, text +0x0180ac.
extern "C" void zukan_local_record_at_01822c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 1) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(context_6);
}

// File 0x01983c, text +0x0196bc.
extern "C" void zukan_local_record_at_01983c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
}

// File 0x01a9a8, text +0x01a828.
extern "C" void zukan_local_record_at_01a9a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_6);
}

// File 0x01ad7c, text +0x01abfc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01ad7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01af6c, text +0x01adec.
extern "C" void zukan_local_record_at_01af6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x01c918, text +0x01c798.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01c918(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 0) = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x020214, text +0x020094.
extern "C" void zukan_local_record_at_020214(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord224 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 220);
}

// File 0x020230, text +0x0200b0.
extern "C" void zukan_local_record_at_020230(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord232 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 228);
}

// File 0x0203d8, text +0x020258.
extern "C" void zukan_local_record_at_0203d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 52) = context_6;
}

// File 0x02120c, text +0x02108c.
extern "C" void zukan_local_record_at_02120c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(&frame, 16) = context_6;
    field<volatile uintptr_t>(&frame, 28) = context_6;
    field<volatile uintptr_t>(&frame, 40) = context_6;
    field<volatile uintptr_t>(&frame, 32) = context_6;
    field<volatile uintptr_t>(&frame, 44) = context_6;
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uint8_t>(&frame, 14) = static_cast<uint8_t>(context_6);
}

// File 0x02123c, text +0x0210bc.
extern "C" void zukan_local_record_at_02123c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 36) = context_6;
    field<volatile uintptr_t>(&frame, 48) = context_6;
}

// File 0x0215b0, text +0x021430.
extern "C" void zukan_local_record_at_0215b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    context_6 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
}

// File 0x021bb4, text +0x021a34.
extern "C" void zukan_local_record_at_021bb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_6;
    field<volatile uintptr_t>(&frame, 4) = context_6;
    field<volatile uintptr_t>(&frame, 8) = context_6;
    field<volatile uintptr_t>(&frame, 12) = context_6;
    field<volatile uintptr_t>(&frame, 16) = context_6;
    field<volatile uintptr_t>(&frame, 20) = context_6;
    field<volatile uintptr_t>(&frame, 24) = context_6;
    field<volatile uintptr_t>(&frame, 28) = context_6;
}

// File 0x025fe4, text +0x025e64.
extern "C" void zukan_local_record_at_025fe4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    context_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
}
#endif
