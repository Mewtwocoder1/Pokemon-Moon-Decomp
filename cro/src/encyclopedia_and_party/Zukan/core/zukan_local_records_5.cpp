#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct ScalarTriple { uintptr_t first, second, third; };
struct StackRecord4 { uintptr_t words[1]; };
struct StackRecord8 { uintptr_t words[2]; };
struct StackRecord12 { uintptr_t words[3]; };
struct StackRecord16 { uintptr_t words[4]; };
struct StackRecord20 { uintptr_t words[5]; };
struct StackRecord24 { uintptr_t words[6]; };
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord68 { uintptr_t words[17]; };
struct StackRecord72 { uintptr_t words[18]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord96 { uintptr_t words[24]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord204 { uintptr_t words[51]; };
struct StackRecord208 { uintptr_t words[52]; };
struct StackRecord220 { uintptr_t words[55]; };
struct StackRecord236 { uintptr_t words[59]; };
struct StackRecord388 { uintptr_t words[97]; };
struct StackRecord396 { uintptr_t words[99]; };
}
__global_reg(2) uintptr_t context_5;

// File 0x0010fc, text +0x000f7c.
extern "C" void zukan_local_record_at_0010fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
}

// File 0x001104, text +0x000f84.
extern "C" void zukan_local_record_at_001104(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
}

// File 0x00110c, text +0x000f8c.
extern "C" void zukan_local_record_at_00110c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
}

// File 0x001eb0, text +0x001d30.
extern "C" void zukan_local_record_at_001eb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
}

// File 0x0041cc, text +0x00404c.
extern "C" void zukan_local_record_at_0041cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    field<volatile uintptr_t>(&frame, 68) = context_5;
    field<volatile uintptr_t>(&frame, 88) = context_5;
    field<volatile uintptr_t>(&frame, 92) = retained_0;
}

// File 0x0063f0, text +0x006270.
extern "C" void zukan_local_record_at_0063f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x007888, text +0x007708.
extern "C" void zukan_local_record_at_007888(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 44) = context_5;
    field<volatile uintptr_t>(&frame, 64) = context_5;
}

// File 0x008460, text +0x0082e0.
extern "C" void zukan_local_record_at_008460(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 24) = context_5;
    field<volatile uintptr_t>(&frame, 36) = context_5;
    field<volatile uintptr_t>(&frame, 48) = context_5;
}

// File 0x008684, text +0x008504.
extern "C" void zukan_local_record_at_008684(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = context_5;
}

// File 0x009398, text +0x009218.
extern "C" void zukan_local_record_at_009398(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
}

// File 0x00be6c, text +0x00bcec.
extern "C" void zukan_local_record_at_00be6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord396 frame)
{
    field<volatile uintptr_t>(&frame, 392) = context_5;
}

// File 0x00be80, text +0x00bd00.
extern "C" void zukan_local_record_at_00be80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord208 frame)
{
    field<volatile uintptr_t>(&frame, 84) = context_5;
    field<volatile uintptr_t>(&frame, 104) = context_5;
    field<volatile uintptr_t>(&frame, 124) = context_5;
    field<volatile uintptr_t>(&frame, 144) = context_5;
    field<volatile uintptr_t>(&frame, 164) = context_5;
    field<volatile uintptr_t>(&frame, 184) = context_5;
    field<volatile uintptr_t>(&frame, 204) = context_5;
}

// File 0x00bea4, text +0x00bd24.
extern "C" uintptr_t zukan_local_record_at_00bea4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord236 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 232);
    field<volatile uintptr_t>(&frame, 224) = context_5;
    return value_0;
}

// File 0x00beb0, text +0x00bd30.
extern "C" void zukan_local_record_at_00beb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord388 frame)
{
    field<volatile uintptr_t>(&frame, 244) = context_5;
    field<volatile uintptr_t>(&frame, 264) = context_5;
    field<volatile uintptr_t>(&frame, 284) = context_5;
    field<volatile uintptr_t>(&frame, 304) = context_5;
    field<volatile uintptr_t>(&frame, 324) = context_5;
    field<volatile uintptr_t>(&frame, 344) = context_5;
    field<volatile uintptr_t>(&frame, 364) = context_5;
    field<volatile uintptr_t>(&frame, 384) = context_5;
}

// File 0x00c0e4, text +0x00bf64.
extern "C" uintptr_t zukan_local_record_at_00c0e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    field<volatile uintptr_t>(&frame, 52) = context_5;
    return value_0;
}

// File 0x00c94c, text +0x00c7cc.
extern "C" void zukan_local_record_at_00c94c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
}

// File 0x00ce40, text +0x00ccc0.
extern "C" uintptr_t zukan_local_record_at_00ce40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 88);
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
    return value_0;
}

// File 0x00daac, text +0x00d92c.
extern "C" void zukan_local_record_at_00daac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = context_5;
}

// File 0x00dad8, text +0x00d958.
extern "C" void zukan_local_record_at_00dad8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 68) = context_5;
}

// File 0x00e980, text +0x00e800.
extern "C" void zukan_local_record_at_00e980(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
}

// File 0x011934, text +0x0117b4.
extern "C" void zukan_local_record_at_011934(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord16 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    field<volatile uintptr_t>(&frame, 12) = retained_3;
}

// File 0x011f0c, text +0x011d8c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_011f0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 12) = context_5;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011f28, text +0x011da8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_011f28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = context_5;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x012470, text +0x0122f0.
extern "C" void zukan_local_record_at_012470(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    context_5 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
}

// File 0x0133ac, text +0x01322c.
extern "C" uintptr_t zukan_local_record_at_0133ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    return value_0;
}

// File 0x014418, text +0x014298.
extern "C" void zukan_local_record_at_014418(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 72));
}

// File 0x016b8c, text +0x016a0c.
extern "C" void zukan_local_record_at_016b8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_5);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(context_5);
}

// File 0x016c50, text +0x016ad0.
extern "C" void zukan_local_record_at_016c50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_5);
}

// File 0x016f88, text +0x016e08.
extern "C" void zukan_local_record_at_016f88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 44) = context_5;
}

// File 0x017e24, text +0x017ca4.
extern "C" void zukan_local_record_at_017e24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
}

// File 0x018990, text +0x018810.
extern "C" void zukan_local_record_at_018990(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
}

// File 0x019b04, text +0x019984.
extern "C" void zukan_local_record_at_019b04(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = context_5;
}

// File 0x01be30, text +0x01bcb0.
extern "C" void zukan_local_record_at_01be30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = context_5;
}

// File 0x01dae8, text +0x01d968.
extern "C" void zukan_local_record_at_01dae8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_5);
}

// File 0x01db94, text +0x01da14.
extern "C" void zukan_local_record_at_01db94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_5);
}

// File 0x01f614, text +0x01f494.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01f614(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(context_5);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x020228, text +0x0200a8.
extern "C" void zukan_local_record_at_020228(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord220 frame)
{
    field<volatile uintptr_t>(&frame, 216) = context_5;
}

// File 0x020264, text +0x0200e4.
extern "C" void zukan_local_record_at_020264(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord204 frame)
{
    field<volatile uintptr_t>(&frame, 200) = context_5;
}

// File 0x0203c0, text +0x020240.
extern "C" void zukan_local_record_at_0203c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord64 frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_2;
    field<volatile uintptr_t>(&frame, 56) = context_5;
}

// File 0x021250, text +0x0210d0.
extern "C" void zukan_local_record_at_021250(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(context_5);
}

// File 0x022e18, text +0x022c98.
extern "C" void zukan_local_record_at_022e18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = context_5;
    field<volatile uintptr_t>(&frame, 4) = context_5;
}

// File 0x0239c4, text +0x023844.
extern "C" void zukan_local_record_at_0239c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
}

// File 0x024f70, text +0x024df0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_024f70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    field<volatile uintptr_t>(&frame, 32) = context_5;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x024fe8, text +0x024e68.
extern "C" void zukan_local_record_at_024fe8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(context_5);
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(retained_0);
}

// File 0x025cf8, text +0x025b78.
extern "C" void zukan_local_record_at_025cf8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    context_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
}
#endif
