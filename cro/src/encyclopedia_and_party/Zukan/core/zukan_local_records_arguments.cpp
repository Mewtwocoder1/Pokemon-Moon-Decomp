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
struct StackRecord28 { uintptr_t words[7]; };
struct StackRecord32 { uintptr_t words[8]; };
struct StackRecord36 { uintptr_t words[9]; };
struct StackRecord40 { uintptr_t words[10]; };
struct StackRecord44 { uintptr_t words[11]; };
struct StackRecord48 { uintptr_t words[12]; };
struct StackRecord52 { uintptr_t words[13]; };
struct StackRecord56 { uintptr_t words[14]; };
struct StackRecord60 { uintptr_t words[15]; };
struct StackRecord64 { uintptr_t words[16]; };
struct StackRecord68 { uintptr_t words[17]; };
struct StackRecord72 { uintptr_t words[18]; };
struct StackRecord76 { uintptr_t words[19]; };
struct StackRecord80 { uintptr_t words[20]; };
struct StackRecord84 { uintptr_t words[21]; };
struct StackRecord88 { uintptr_t words[22]; };
struct StackRecord92 { uintptr_t words[23]; };
struct StackRecord96 { uintptr_t words[24]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord104 { uintptr_t words[26]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord112 { uintptr_t words[28]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord120 { uintptr_t words[30]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord132 { uintptr_t words[33]; };
struct StackRecord140 { uintptr_t words[35]; };
struct StackRecord144 { uintptr_t words[36]; };
struct StackRecord160 { uintptr_t words[40]; };
struct StackRecord164 { uintptr_t words[41]; };
struct StackRecord172 { uintptr_t words[43]; };
struct StackRecord212 { uintptr_t words[53]; };
struct StackRecord216 { uintptr_t words[54]; };
struct StackRecord228 { uintptr_t words[57]; };
struct StackRecord244 { uintptr_t words[61]; };
struct StackRecord396 { uintptr_t words[99]; };
struct StackRecord400 { uintptr_t words[100]; };
struct StackRecord408 { uintptr_t words[102]; };
struct StackRecord416 { uintptr_t words[104]; };
}

// File 0x001114, text +0x000f94.
extern "C" void zukan_local_record_at_001114(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
    field<volatile uintptr_t>(&frame, 64) = retained_1;
    field<volatile uintptr_t>(&frame, 68) = retained_0;
}

// File 0x001324, text +0x0011a4.
extern "C" uintptr_t zukan_local_record_at_001324(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    return value_0;
}

// File 0x00133c, text +0x0011bc.
extern "C" void zukan_local_record_at_00133c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_0);
    field<volatile uint16_t>(&frame, 2) = static_cast<uint16_t>(retained_0);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x00134c, text +0x0011cc.
extern "C" uintptr_t zukan_local_record_at_00134c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    return value_0;
}

// File 0x001354, text +0x0011d4.
extern "C" uintptr_t zukan_local_record_at_001354(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
    return value_0;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00135c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00136c, text +0x0011ec.
extern "C" uintptr_t zukan_local_record_at_00136c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
    return value_0;
}

// File 0x001388, text +0x001208.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001388(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x0013b8, text +0x001238.
extern "C" uintptr_t zukan_local_record_at_0013b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    return value_0;
}

// File 0x0013dc, text +0x00125c.
extern "C" uintptr_t zukan_local_record_at_0013dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 136));
    return value_0;
}

// File 0x001418, text +0x001298.
extern "C" void zukan_local_record_at_001418(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_0;
    field<volatile uintptr_t>(&frame, 108) = retained_0;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001424(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord116 frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    ScalarTriple result = {value_1, retained_1, value_2};
    return result;
}

// File 0x001444, text +0x0012c4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_001444(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x001454, text +0x0012d4.
extern "C" uintptr_t zukan_local_record_at_001454(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    return value_0;
}

// File 0x001488, text +0x001308.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001488(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0014a8, text +0x001328.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0014a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x001504, text +0x001384.
extern "C" uintptr_t zukan_local_record_at_001504(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    return value_0;
}

// File 0x001670, text +0x0014f0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001670(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x00169c, text +0x00151c.
extern "C" uintptr_t zukan_local_record_at_00169c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 100));
    return value_0;
}

// File 0x0016bc, text +0x00153c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0016bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 100));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x001760, text +0x0015e0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001760(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x001ed0, text +0x001d50.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001ed0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x001ed8, text +0x001d58.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_001ed8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x001ee8, text +0x001d68.
extern "C" void zukan_local_record_at_001ee8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
}

// File 0x001f04, text +0x001d84.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_001f04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x001f0c, text +0x001d8c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_001f0c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x001f18, text +0x001d98.
extern "C" void zukan_local_record_at_001f18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
}

// File 0x001f44, text +0x001dc4.
extern "C" void zukan_local_record_at_001f44(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_2;
}

// File 0x001fa0, text +0x001e20.
extern "C" void zukan_local_record_at_001fa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
}

// File 0x002010, text +0x001e90.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_002010(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x002078, text +0x001ef8.
extern "C" uintptr_t zukan_local_record_at_002078(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    return value_0;
}

// File 0x002294, text +0x002114.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_002294(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {value_0, retained_1, value_3, value_2};
    return result;
}

// File 0x0022bc, text +0x00213c.
extern "C" uintptr_t zukan_local_record_at_0022bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 4));
    return value_0;
}

// File 0x0022d4, text +0x002154.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0022d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 8));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0022e8, text +0x002168.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0022e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 12));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002350, text +0x0021d0.
extern "C" void zukan_local_record_at_002350(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x0024fc, text +0x00237c.
extern "C" void zukan_local_record_at_0024fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
}

// File 0x002524, text +0x0023a4.
extern "C" void zukan_local_record_at_002524(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(retained_0);
}

// File 0x00252c, text +0x0023ac.
extern "C" void zukan_local_record_at_00252c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 6) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 7) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 9) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00255c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00259c, text +0x00241c.
extern "C" uintptr_t zukan_local_record_at_00259c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    return value_0;
}

// File 0x0025b0, text +0x002430.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0025b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0025c8, text +0x002448.
extern "C" void zukan_local_record_at_0025c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
}

// File 0x0025d4, text +0x002454.
extern "C" void zukan_local_record_at_0025d4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_0;
}

// File 0x0025dc, text +0x00245c.
extern "C" void zukan_local_record_at_0025dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 16) = retained_0;
}

// File 0x0025e8, text +0x002468.
extern "C" void zukan_local_record_at_0025e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x0025f0, text +0x002470.
extern "C" void zukan_local_record_at_0025f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
}

// File 0x0026cc, text +0x00254c.
extern "C" void zukan_local_record_at_0026cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
}

// File 0x0026d8, text +0x002558.
extern "C" uintptr_t zukan_local_record_at_0026d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    return value_0;
}

// File 0x002700, text +0x002580.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_002700(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 36) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    const uintptr_t value_6 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    const uintptr_t value_7 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {value_5, value_0, value_7, value_6};
    return result;
}

// File 0x002744, text +0x0025c4.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_002744(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 8));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x002758, text +0x0025d8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_002758(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 36));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002778, text +0x0025f8.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_002778(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x002780, text +0x002600.
extern "C" void zukan_local_record_at_002780(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x002788, text +0x002608.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_002788(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0027c0, text +0x002640.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0027c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0027c8, text +0x002648.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0027c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0027dc, text +0x00265c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0027dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0027e8, text +0x002668.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0027e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0028a4, text +0x002724.
extern "C" void zukan_local_record_at_0028a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
}

// File 0x0028c4, text +0x002744.
extern "C" void zukan_local_record_at_0028c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(retained_0);
    field<volatile uint8_t>(&frame, 6) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 7) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 9) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x002914, text +0x002794.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_002914(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 4));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00295c, text +0x0027dc.
extern "C" uintptr_t zukan_local_record_at_00295c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    return value_0;
}

// File 0x0029b4, text +0x002834.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0029b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 6));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 4));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0029f8, text +0x002878.
extern "C" uintptr_t zukan_local_record_at_0029f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 4));
    return value_0;
}

// File 0x002a0c, text +0x00288c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_002a0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 6));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x002a38, text +0x0028b8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_002a38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x002a5c, text +0x0028dc.
extern "C" uintptr_t zukan_local_record_at_002a5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    return value_0;
}

// File 0x002aa4, text +0x002924.
extern "C" uintptr_t zukan_local_record_at_002aa4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint16_t>(&frame, 4) = static_cast<uint16_t>(retained_0);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    return value_1;
}

// File 0x002cf8, text +0x002b78.
extern "C" void zukan_local_record_at_002cf8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_1);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(retained_1);
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x002d40, text +0x002bc0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_002d40(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x002d58, text +0x002bd8.
extern "C" void zukan_local_record_at_002d58(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_2;
}

// File 0x003188, text +0x003008.
extern "C" uintptr_t zukan_local_record_at_003188(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    return value_0;
}

// File 0x003198, text +0x003018.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_003198(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0031a0, text +0x003020.
extern "C" void zukan_local_record_at_0031a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x0031b0, text +0x003030.
extern "C" uintptr_t zukan_local_record_at_0031b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    return value_0;
}

// File 0x003254, text +0x0030d4.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_003254(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00342c, text +0x0032ac.
extern "C" uintptr_t zukan_local_record_at_00342c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    return value_1;
}

// File 0x003440, text +0x0032c0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_003440(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x003450, text +0x0032d0.
extern "C" uintptr_t zukan_local_record_at_003450(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_1;
}

// File 0x00347c, text +0x0032fc.
extern "C" uintptr_t zukan_local_record_at_00347c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_0;
}

// File 0x003534, text +0x0033b4.
extern "C" uintptr_t zukan_local_record_at_003534(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    return value_0;
}

// File 0x0035b4, text +0x003434.
extern "C" void zukan_local_record_at_0035b4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x0035c4, text +0x003444.
extern "C" void zukan_local_record_at_0035c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x00373c, text +0x0035bc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00373c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0038d0, text +0x003750.
extern "C" void zukan_local_record_at_0038d0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x003940, text +0x0037c0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_003940(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x003ad8, text +0x003958.
extern "C" void zukan_local_record_at_003ad8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x0042bc, text +0x00413c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0042bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x004318, text +0x004198.
extern "C" uintptr_t zukan_local_record_at_004318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    return value_0;
}

// File 0x004e58, text +0x004cd8.
extern "C" uintptr_t zukan_local_record_at_004e58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    return value_0;
}

// File 0x004fdc, text +0x004e5c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_004fdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 0));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x004ffc, text +0x004e7c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_004ffc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 1));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00501c, text +0x004e9c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00501c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 2));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00503c, text +0x004ebc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00503c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 3));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0055e4, text +0x005464.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0055e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x005abc, text +0x00593c.
extern "C" void zukan_local_record_at_005abc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
}

// File 0x005ac8, text +0x005948.
extern "C" void zukan_local_record_at_005ac8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_0;
}

// File 0x005acc, text +0x00594c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_005acc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x005b0c, text +0x00598c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_005b0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x005b68, text +0x0059e8.
extern "C" void zukan_local_record_at_005b68(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x005b9c, text +0x005a1c.
extern "C" uintptr_t zukan_local_record_at_005b9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
    return value_0;
}

// File 0x005dc8, text +0x005c48.
extern "C" void zukan_local_record_at_005dc8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    field<volatile uintptr_t>(&frame, 36) = retained_1;
}

// File 0x005dd4, text +0x005c54.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_005dd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x005ee8, text +0x005d68.
extern "C" void zukan_local_record_at_005ee8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_1;
}

// File 0x005f50, text +0x005dd0.
extern "C" uintptr_t zukan_local_record_at_005f50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    return value_0;
}

// File 0x005ff8, text +0x005e78.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_005ff8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0066dc, text +0x00655c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0066dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x006830, text +0x0066b0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_006830(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x006860, text +0x0066e0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_006860(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x006898, text +0x006718.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_006898(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0068d0, text +0x006750.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0068d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x006d8c, text +0x006c0c.
extern "C" void zukan_local_record_at_006d8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x006e50, text +0x006cd0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_006e50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0074b0, text +0x007330.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0074b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x007510, text +0x007390.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_007510(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 8) = value_1;
    ScalarPair result = {value_1, value_3};
    return result;
}

// File 0x007568, text +0x0073e8.
extern "C" uintptr_t zukan_local_record_at_007568(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    return value_0;
}

// File 0x007850, text +0x0076d0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_007850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord120 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 116);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00785c, text +0x0076dc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00785c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord132 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 128);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0078a4, text +0x007724.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0078a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 112);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0078b4, text +0x007734.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0078b4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0078c4, text +0x007744.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0078c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0078fc, text +0x00777c.
extern "C" void zukan_local_record_at_0078fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_3;
}

// File 0x007fc4, text +0x007e44.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_007fc4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008758, text +0x0085d8.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_008758(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x008778, text +0x0085f8.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_008778(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0093b0, text +0x009230.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0093b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0093c0, text +0x009240.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0093c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
    field<volatile uintptr_t>(&frame, 64) = retained_1;
    field<volatile uintptr_t>(&frame, 68) = retained_0;
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 8) = value_3;
    ScalarPair result = {retained_0, value_3};
    return result;
}

// File 0x00a190, text +0x00a010.
extern "C" void zukan_local_record_at_00a190(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x00a1b8, text +0x00a038.
extern "C" void zukan_local_record_at_00a1b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x00a204, text +0x00a084.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00a204(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00a21c, text +0x00a09c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00a21c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00a248, text +0x00a0c8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00a248(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00a260, text +0x00a0e0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00a260(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a278, text +0x00a0f8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00a278(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00b1f8, text +0x00b078.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b1f8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
    ScalarQuad result = {retained_0, value_0, retained_2, value_2};
    return result;
}

// File 0x00b220, text +0x00b0a0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b220(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00b248, text +0x00b0c8.
extern "C" uintptr_t zukan_local_record_at_00b248(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 20) = retained_2;
    return value_1;
}

// File 0x00b5d8, text +0x00b458.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b5d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00b608, text +0x00b488.
extern "C" uintptr_t zukan_local_record_at_00b608(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    return value_1;
}

// File 0x00b620, text +0x00b4a0.
extern "C" void zukan_local_record_at_00b620(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uintptr_t>(&frame, 20) = retained_1;
}

// File 0x00b670, text +0x00b4f0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b670(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x00b69c, text +0x00b51c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b69c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarQuad result = {value_1, retained_1, retained_2, value_2};
    return result;
}

// File 0x00b71c, text +0x00b59c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b71c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarQuad result = {value_1, retained_1, retained_2, value_2};
    return result;
}

// File 0x00b75c, text +0x00b5dc.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b75c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00b780, text +0x00b600.
extern "C" uintptr_t zukan_local_record_at_00b780(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
    return value_0;
}

// File 0x00b788, text +0x00b608.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b788(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00b790, text +0x00b610.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00b790(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00b7a0, text +0x00b620.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00b7a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 42));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 40));
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00b7b4, text +0x00b634.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00b7b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00b87c, text +0x00b6fc.
extern "C" uintptr_t zukan_local_record_at_00b87c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    return value_0;
}

// File 0x00b89c, text +0x00b71c.
extern "C" uintptr_t zukan_local_record_at_00b89c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    return value_0;
}

// File 0x00b8d0, text +0x00b750.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00b8d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00b970, text +0x00b7f0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00b970(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00b988, text +0x00b808.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00b988(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 40));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00b998, text +0x00b818.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00b998(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00ba40, text +0x00b8c0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x00ba60, text +0x00b8e0.
extern "C" uintptr_t zukan_local_record_at_00ba60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    return value_0;
}

// File 0x00bd3c, text +0x00bbbc.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00bd3c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00be60, text +0x00bce0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00be60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord400 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 396);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00be74, text +0x00bcf4.
extern "C" uintptr_t zukan_local_record_at_00be74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    return value_0;
}

// File 0x00bee0, text +0x00bd60.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00bee0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord396 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 392);
    field<volatile uintptr_t>(&frame, 16) = retained_2;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00c028, text +0x00bea8.
extern "C" void zukan_local_record_at_00c028(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 68) = retained_0;
}

// File 0x00c0ac, text +0x00bf2c.
extern "C" void zukan_local_record_at_00c0ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord408 frame)
{
    field<volatile uintptr_t>(&frame, 404) = retained_0;
}

// File 0x00c0c8, text +0x00bf48.
extern "C" void zukan_local_record_at_00c0c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord416 frame)
{
    field<volatile uintptr_t>(&frame, 412) = retained_0;
}

// File 0x00c120, text +0x00bfa0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00c120(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord416 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 412);
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x00c130, text +0x00bfb0.
extern "C" uintptr_t zukan_local_record_at_00c130(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord408 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 404));
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x00c13c, text +0x00bfbc.
extern "C" uintptr_t zukan_local_record_at_00c13c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
    return value_0;
}

// File 0x00c148, text +0x00bfc8.
extern "C" uintptr_t zukan_local_record_at_00c148(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord416 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 412);
    return value_0;
}

// File 0x00ca08, text +0x00c888.
extern "C" void zukan_local_record_at_00ca08(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
}

// File 0x00ca10, text +0x00c890.
extern "C" void zukan_local_record_at_00ca10(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_2;
}

// File 0x00ce7c, text +0x00ccfc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ce7c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 18));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00ceb8, text +0x00cd38.
extern "C" uintptr_t zukan_local_record_at_00ceb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    return value_0;
}

// File 0x00cf74, text +0x00cdf4.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00cf74(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x00d000, text +0x00ce80.
extern "C" uintptr_t zukan_local_record_at_00d000(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    return value_0;
}

// File 0x00d12c, text +0x00cfac.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00d12c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 100));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00d1a0, text +0x00d020.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00d1a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x00d204, text +0x00d084.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00d204(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 18));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x00d274, text +0x00d0f4.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00d274(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00d31c, text +0x00d19c.
extern "C" uintptr_t zukan_local_record_at_00d31c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    return value_0;
}

// File 0x00d45c, text +0x00d2dc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00d45c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x00d474, text +0x00d2f4.
extern "C" uintptr_t zukan_local_record_at_00d474(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    return value_0;
}

// File 0x00d50c, text +0x00d38c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00d50c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00dac4, text +0x00d944.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00dac4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00dc50, text +0x00dad0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_00dc50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00df28, text +0x00dda8.
extern "C" void zukan_local_record_at_00df28(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_3;
}

// File 0x00df60, text +0x00dde0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00df60(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x00df6c, text +0x00ddec.
extern "C" void zukan_local_record_at_00df6c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
}

// File 0x00e37c, text +0x00e1fc.
extern "C" uintptr_t zukan_local_record_at_00e37c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 13));
    return value_0;
}

// File 0x00e6b0, text +0x00e530.
extern "C" uintptr_t zukan_local_record_at_00e6b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 5));
    return value_0;
}

// File 0x00e78c, text +0x00e60c.
extern "C" uintptr_t zukan_local_record_at_00e78c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    return value_0;
}

// File 0x00e98c, text +0x00e80c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00e98c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ea98, text +0x00e918.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ea98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 104));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00eac0, text +0x00e940.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00eac0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord112 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00eb5c, text +0x00e9dc.
extern "C" void zukan_local_record_at_00eb5c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_1;
}

// File 0x00eb64, text +0x00e9e4.
extern "C" void zukan_local_record_at_00eb64(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
}

// File 0x00eb7c, text +0x00e9fc.
extern "C" void zukan_local_record_at_00eb7c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x00eb84, text +0x00ea04.
extern "C" void zukan_local_record_at_00eb84(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
}

// File 0x00eb90, text +0x00ea10.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00eb90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x00eba0, text +0x00ea20.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00eba0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00eba8, text +0x00ea28.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00eba8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ebbc, text +0x00ea3c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ebbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ebe0, text +0x00ea60.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_00ebe0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x00ebfc, text +0x00ea7c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ebfc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ec3c, text +0x00eabc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ec3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00ec50, text +0x00ead0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00ec50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00fff0, text +0x00fe70.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_00fff0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01000c, text +0x00fe8c.
extern "C" uintptr_t zukan_local_record_at_01000c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 20));
    return value_0;
}

// File 0x010164, text +0x00ffe4.
extern "C" uintptr_t zukan_local_record_at_010164(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 21));
    return value_0;
}

// File 0x0101b8, text +0x010038.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0101b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 22));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0101f4, text +0x010074.
extern "C" void zukan_local_record_at_0101f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_0);
}

// File 0x010260, text +0x0100e0.
extern "C" uintptr_t zukan_local_record_at_010260(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 22));
    return value_0;
}

// File 0x01026c, text +0x0100ec.
extern "C" uintptr_t zukan_local_record_at_01026c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    return value_0;
}

// File 0x0105dc, text +0x01045c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0105dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0105fc, text +0x01047c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0105fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord144 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 140);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x010604, text +0x010484.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_010604(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 92);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x010afc, text +0x01097c.
extern "C" uintptr_t zukan_local_record_at_010afc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    return value_0;
}

// File 0x010b40, text +0x0109c0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_010b40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 68);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x010bd0, text +0x010a50.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_010bd0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x010c10, text +0x010a90.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_010c10(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x010d00, text +0x010b80.
extern "C" uintptr_t zukan_local_record_at_010d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 68);
    return value_0;
}

// File 0x011838, text +0x0116b8.
extern "C" void zukan_local_record_at_011838(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord92 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
    field<volatile uintptr_t>(&frame, 88) = retained_0;
}

// File 0x011848, text +0x0116c8.
extern "C" void zukan_local_record_at_011848(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord88 frame)
{
    field<volatile uintptr_t>(&frame, 84) = retained_1;
}

// File 0x011854, text +0x0116d4.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_011854(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x011910, text +0x011790.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_011910(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011d08, text +0x011b88.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_011d08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011d1c, text +0x011b9c.
extern "C" uintptr_t zukan_local_record_at_011d1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 86));
    return value_0;
}

// File 0x011d64, text +0x011be4.
extern "C" uintptr_t zukan_local_record_at_011d64(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    return value_1;
}

// File 0x011d70, text +0x011bf0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_011d70(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 67));
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 66));
    ScalarQuad result = {value_0, retained_1, value_3, value_2};
    return result;
}

// File 0x011e00, text +0x011c80.
extern "C" uintptr_t zukan_local_record_at_011e00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    return value_0;
}

// File 0x011e58, text +0x011cd8.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_011e58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 64));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011f8c, text +0x011e0c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_011f8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x012034, text +0x011eb4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_012034(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 4));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01206c, text +0x011eec.
extern "C" uintptr_t zukan_local_record_at_01206c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 6));
    return value_0;
}

// File 0x0123e4, text +0x012264.
extern "C" uintptr_t zukan_local_record_at_0123e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    return value_0;
}

// File 0x01248c, text +0x01230c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01248c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0124a8, text +0x012328.
extern "C" uintptr_t zukan_local_record_at_0124a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    return value_0;
}

// File 0x0126f8, text +0x012578.
extern "C" void zukan_local_record_at_0126f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(retained_2);
}

// File 0x012750, text +0x0125d0.
extern "C" void zukan_local_record_at_012750(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_2;
    field<volatile uintptr_t>(&frame, 8) = retained_3;
}

// File 0x012e74, text +0x012cf4.
extern "C" uintptr_t zukan_local_record_at_012e74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    return value_0;
}

// File 0x012ea4, text +0x012d24.
extern "C" uintptr_t zukan_local_record_at_012ea4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 8));
    return value_0;
}

// File 0x012f18, text +0x012d98.
extern "C" uintptr_t zukan_local_record_at_012f18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 160));
    return value_0;
}

// File 0x013024, text +0x012ea4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_013024(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0130d8, text +0x012f58.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0130d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x013258, text +0x0130d8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_013258(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x013260, text +0x0130e0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_013260(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x013270, text +0x0130f0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_013270(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uint8_t>(&frame, 32) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    const uintptr_t value_4 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarTriple result = {value_4, value_3, value_2};
    return result;
}

// File 0x013290, text +0x013110.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_013290(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarTriple result = {retained_0, value_2, value_0};
    return result;
}

// File 0x013314, text +0x013194.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_013314(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 32));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x013c2c, text +0x013aac.
extern "C" void zukan_local_record_at_013c2c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x014018, text +0x013e98.
extern "C" void zukan_local_record_at_014018(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
}

// File 0x014044, text +0x013ec4.
extern "C" void zukan_local_record_at_014044(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
}

// File 0x014050, text +0x013ed0.
extern "C" void zukan_local_record_at_014050(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(retained_0);
}

// File 0x01405c, text +0x013edc.
extern "C" uintptr_t zukan_local_record_at_01405c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x014068, text +0x013ee8.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_014068(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x014078, text +0x013ef8.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_014078(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int8_t>(&frame, 12));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 8));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 4));
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x014304, text +0x014184.
extern "C" uintptr_t zukan_local_record_at_014304(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
    const uintptr_t value_3 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 0) = value_3;
    return value_3;
}

// File 0x01431c, text +0x01419c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01431c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x01432c, text +0x0141ac.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01432c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int8_t>(&frame, 4));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 8));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 12));
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x0144cc, text +0x01434c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0144cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x014940, text +0x0147c0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_014940(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x014dd0, text +0x014c50.
extern "C" void zukan_local_record_at_014dd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_3;
}

// File 0x0161a4, text +0x016024.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0161a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 6));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 4));
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x016370, text +0x0161f0.
extern "C" void zukan_local_record_at_016370(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_0);
}

// File 0x0166d4, text +0x016554.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0166d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord88 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 84);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0166dc, text +0x01655c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0166dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 84);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0176ac, text +0x01752c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0176ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x017754, text +0x0175d4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_017754(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x017968, text +0x0177e8.
extern "C" void zukan_local_record_at_017968(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
}

// File 0x0179e8, text +0x017868.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0179e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0179f8, text +0x017878.
extern "C" uintptr_t zukan_local_record_at_0179f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
    return value_1;
}

// File 0x017ab4, text +0x017934.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_017ab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 32));
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 33));
    ScalarQuad result = {value_3, value_2, value_0, value_1};
    return result;
}

// File 0x017ad4, text +0x017954.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_017ad4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01888c, text +0x01870c.
extern "C" void zukan_local_record_at_01888c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_0);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x018ac4, text +0x018944.
extern "C" void zukan_local_record_at_018ac4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 24) = static_cast<uint8_t>(retained_0);
}

// File 0x018acc, text +0x01894c.
extern "C" void zukan_local_record_at_018acc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_3);
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uint8_t>(&frame, 25) = static_cast<uint8_t>(retained_0);
}

// File 0x018ae4, text +0x018964.
extern "C" void zukan_local_record_at_018ae4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
}

// File 0x018cdc, text +0x018b5c.
extern "C" void zukan_local_record_at_018cdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord28 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_1);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x019000, text +0x018e80.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_019000(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0193f8, text +0x019278.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0193f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord212 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 208);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019444, text +0x0192c4.
extern "C" uintptr_t zukan_local_record_at_019444(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord160 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 156));
    field<volatile uintptr_t>(&frame, 80) = retained_1;
    return value_0;
}

// File 0x019464, text +0x0192e4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_019464(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 156));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019474, text +0x0192f4.
extern "C" uintptr_t zukan_local_record_at_019474(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord100 frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_1;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
    return value_1;
}

// File 0x01949c, text +0x01931c.
extern "C" void zukan_local_record_at_01949c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord104 frame)
{
    field<volatile uintptr_t>(&frame, 100) = retained_1;
}

// File 0x0194d4, text +0x019354.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0194d4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0194fc, text +0x01937c.
extern "C" void zukan_local_record_at_0194fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    field<volatile uintptr_t>(&frame, 88) = retained_0;
}

// File 0x019528, text +0x0193a8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_019528(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 88));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x019584, text +0x019404.
extern "C" uintptr_t zukan_local_record_at_019584(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord228 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 224));
    return value_0;
}

// File 0x0195a0, text +0x019420.
extern "C" uintptr_t zukan_local_record_at_0195a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord228 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 224));
    return value_1;
}

// File 0x0195ac, text +0x01942c.
extern "C" uintptr_t zukan_local_record_at_0195ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord228 frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 224));
    return value_1;
}

// File 0x0195b8, text +0x019438.
extern "C" uintptr_t zukan_local_record_at_0195b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord228 frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 224));
    return value_1;
}

// File 0x01962c, text +0x0194ac.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01962c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0196e8, text +0x019568.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_0196e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 156));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x019708, text +0x019588.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_019708(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 80));
    field<volatile uintptr_t>(&frame, 24) = value_1;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01aa0c, text +0x01a88c.
extern "C" uintptr_t zukan_local_record_at_01aa0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 0));
    return value_0;
}

// File 0x01b4bc, text +0x01b33c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01b4bc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x01b530, text +0x01b3b0.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01b530(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 0) = static_cast<uint8_t>(retained_1);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x01bd14, text +0x01bb94.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01bd14(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x01bd28, text +0x01bba8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01bd28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01bdb8, text +0x01bc38.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01bdb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01bddc, text +0x01bc5c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01bddc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 22));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01be00, text +0x01bc80.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01be00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 22));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01be10, text +0x01bc90.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01be10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 21));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01beb0, text +0x01bd30.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01beb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01bec4, text +0x01bd44.
extern "C" void zukan_local_record_at_01bec4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_2;
}

// File 0x01c068, text +0x01bee8.
extern "C" uintptr_t zukan_local_record_at_01c068(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    return value_1;
}

// File 0x01c230, text +0x01c0b0.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01c230(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x01c250, text +0x01c0d0.
extern "C" uintptr_t zukan_local_record_at_01c250(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    return value_0;
}

// File 0x01c25c, text +0x01c0dc.
extern "C" uintptr_t zukan_local_record_at_01c25c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    return value_1;
}

// File 0x01c2b8, text +0x01c138.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01c2b8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x01c34c, text +0x01c1cc.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_01c34c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x01c3c8, text +0x01c248.
extern "C" uintptr_t zukan_local_record_at_01c3c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    return value_0;
}

// File 0x01c850, text +0x01c6d0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01c850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01c98c, text +0x01c80c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01c98c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01dba0, text +0x01da20.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_01dba0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x01e80c, text +0x01e68c.
extern "C" void zukan_local_record_at_01e80c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(retained_0);
}

// File 0x01e9e4, text +0x01e864.
extern "C" void zukan_local_record_at_01e9e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_2;
    field<volatile uint8_t>(&frame, 12) = static_cast<uint8_t>(retained_1);
}

// File 0x01f590, text +0x01f410.
extern "C" uintptr_t zukan_local_record_at_01f590(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    field<volatile uintptr_t>(&frame, 0) = retained_3;
    return value_0;
}

// File 0x01fad8, text +0x01f958.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_01fad8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 52);
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x020240, text +0x0200c0.
extern "C" uintptr_t zukan_local_record_at_020240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 88);
    return value_0;
}

// File 0x020270, text +0x0200f0.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_020270(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord92 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 88);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x020300, text +0x020180.
extern "C" void zukan_local_record_at_020300(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    field<volatile uintptr_t>(&frame, 84) = retained_0;
}

// File 0x020384, text +0x020204.
extern "C" void zukan_local_record_at_020384(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame)
{
    field<volatile uintptr_t>(&frame, 240) = retained_0;
}

// File 0x0203a0, text +0x020220.
extern "C" void zukan_local_record_at_0203a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord216 frame)
{
    field<volatile uintptr_t>(&frame, 212) = retained_0;
}

// File 0x0203f0, text +0x020270.
extern "C" void zukan_local_record_at_0203f0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_2;
}

// File 0x02040c, text +0x02028c.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_02040c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord244 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 240));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 84));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 212);
    ScalarQuad result = {value_1, retained_1, value_2, value_0};
    return result;
}

// File 0x020420, text +0x0202a0.
extern "C" uintptr_t zukan_local_record_at_020420(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord216 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 212);
    return value_0;
}

// File 0x020458, text +0x0202d8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_020458(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020894, text +0x020714.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_020894(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int8_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020984, text +0x020804.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_020984(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02133c, text +0x0211bc.
extern "C" uintptr_t zukan_local_record_at_02133c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    return value_0;
}

// File 0x021344, text +0x0211c4.
extern "C" uintptr_t zukan_local_record_at_021344(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 120);
    return value_0;
}

// File 0x0213a4, text +0x021224.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_0213a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x021acc, text +0x02194c.
extern "C" uintptr_t zukan_local_record_at_021acc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    return value_1;
}

// File 0x021bd8, text +0x021a58.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_021bd8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x021ec0, text +0x021d40.
extern "C" uintptr_t zukan_local_record_at_021ec0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    return value_0;
}

// File 0x0226f4, text +0x022574.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0226f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0228f0, text +0x022770.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0228f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0229c0, text +0x022840.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_0229c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x022a48, text +0x0228c8.
extern "C" uintptr_t zukan_local_record_at_022a48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 128));
    return value_0;
}

// File 0x022bb4, text +0x022a34.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_022bb4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x022c84, text +0x022b04.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_022c84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024ae8, text +0x024968.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_024ae8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uintptr_t>(&frame, 0) = value_0;
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarQuad result = {value_0, retained_1, retained_2, value_2};
    return result;
}

// File 0x024d24, text +0x024ba4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_024d24(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024dec, text +0x024c6c.
extern "C" __value_in_regs ScalarTriple zukan_local_record_at_024dec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 116));
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x024e04, text +0x024c84.
extern "C" void zukan_local_record_at_024e04(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    field<volatile uintptr_t>(&frame, 92) = retained_0;
}

// File 0x024e18, text +0x024c98.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_024e18(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024e38, text +0x024cb8.
extern "C" void zukan_local_record_at_024e38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uint16_t>(&frame, 16) = static_cast<uint16_t>(retained_0);
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x024e4c, text +0x024ccc.
extern "C" uintptr_t zukan_local_record_at_024e4c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 21) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 116));
    return value_3;
}

// File 0x024e70, text +0x024cf0.
extern "C" uintptr_t zukan_local_record_at_024e70(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord112 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    field<volatile uint16_t>(&frame, 16) = static_cast<uint16_t>(retained_1);
    return value_0;
}

// File 0x024e88, text +0x024d08.
extern "C" uintptr_t zukan_local_record_at_024e88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
    return value_0;
}

// File 0x024e94, text +0x024d14.
extern "C" uintptr_t zukan_local_record_at_024e94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 92));
    return value_0;
}

// File 0x024eb0, text +0x024d30.
extern "C" void zukan_local_record_at_024eb0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(retained_1);
}

// File 0x024ec0, text +0x024d40.
extern "C" void zukan_local_record_at_024ec0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uint8_t>(&frame, 19) = static_cast<uint8_t>(retained_0);
}

// File 0x024ed0, text +0x024d50.
extern "C" uintptr_t zukan_local_record_at_024ed0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uint8_t>(&frame, 20) = static_cast<uint8_t>(retained_0);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    return value_1;
}

// File 0x024eec, text +0x024d6c.
extern "C" uintptr_t zukan_local_record_at_024eec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 168));
    return value_0;
}

// File 0x024f3c, text +0x024dbc.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_024f3c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    field<volatile uint8_t>(&frame, 120) = static_cast<uint8_t>(retained_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024f4c, text +0x024dcc.
extern "C" void zukan_local_record_at_024f4c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uint8_t>(&frame, 116) = static_cast<uint8_t>(retained_1);
}

// File 0x024f98, text +0x024e18.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_024f98(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    ScalarQuad result = {value_2, retained_1, value_1, value_0};
    return result;
}

// File 0x024fd8, text +0x024e58.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_024fd8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    field<volatile uint8_t>(&frame, 18) = static_cast<uint8_t>(retained_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x024ff8, text +0x024e78.
extern "C" __value_in_regs ScalarQuad zukan_local_record_at_024ff8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 120));
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 108));
    ScalarQuad result = {value_3, value_0, value_2, value_1};
    return result;
}

// File 0x025058, text +0x024ed8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025058(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 18));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x025158, text +0x024fd8.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025158(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x025174, text +0x024ff4.
extern "C" uintptr_t zukan_local_record_at_025174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 54));
    return value_0;
}

// File 0x025254, text +0x0250d4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025254(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 16));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x025278, text +0x0250f8.
extern "C" uintptr_t zukan_local_record_at_025278(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(&frame, 62));
    return value_0;
}

// File 0x025380, text +0x025200.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025380(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02557c, text +0x0253fc.
extern "C" void zukan_local_record_at_02557c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uint16_t>(&frame, 0) = static_cast<uint16_t>(retained_0);
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 4) = static_cast<uint8_t>(retained_0);
}

// File 0x02558c, text +0x02540c.
extern "C" void zukan_local_record_at_02558c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint8_t>(&frame, 3) = static_cast<uint8_t>(retained_0);
    field<volatile uint8_t>(&frame, 5) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x025db4, text +0x025c34.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025db4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 80));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x025ddc, text +0x025c5c.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025ddc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 84));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x025e34, text +0x025cb4.
extern "C" __value_in_regs ScalarPair zukan_local_record_at_025e34(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 92));
    ScalarPair result = {retained_0, value_0};
    return result;
}
#endif
