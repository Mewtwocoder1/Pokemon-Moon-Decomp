#ifdef NON_MATCHING
// Scalar local records and outgoing arguments in the surrounding routine's
// stack frame. Source fields preserve their actual offsets and widths.
// Only compiler-matched instruction ranges are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first,second; };
struct ScalarTriple { uintptr_t first,second,third; };
struct ScalarQuad { uintptr_t first,second,third,fourth; };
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
struct StackRecord92 { uintptr_t words[23]; };
struct StackRecord96 { uintptr_t words[24]; };
struct StackRecord100 { uintptr_t words[25]; };
struct StackRecord104 { uintptr_t words[26]; };
struct StackRecord108 { uintptr_t words[27]; };
struct StackRecord112 { uintptr_t words[28]; };
struct StackRecord116 { uintptr_t words[29]; };
struct StackRecord120 { uintptr_t words[30]; };
struct StackRecord124 { uintptr_t words[31]; };
struct StackRecord128 { uintptr_t words[32]; };
struct StackRecord132 { uintptr_t words[33]; };
struct StackRecord136 { uintptr_t words[34]; };
struct StackRecord140 { uintptr_t words[35]; };
struct StackRecord144 { uintptr_t words[36]; };
struct StackRecord148 { uintptr_t words[37]; };
struct StackRecord152 { uintptr_t words[38]; };
struct StackRecord156 { uintptr_t words[39]; };
struct StackRecord164 { uintptr_t words[41]; };
struct StackRecord172 { uintptr_t words[43]; };
struct StackRecord176 { uintptr_t words[44]; };
struct StackRecord180 { uintptr_t words[45]; };
struct StackRecord184 { uintptr_t words[46]; };
struct StackRecord188 { uintptr_t words[47]; };
struct StackRecord196 { uintptr_t words[49]; };
struct StackRecord204 { uintptr_t words[51]; };
struct StackRecord212 { uintptr_t words[53]; };
struct StackRecord216 { uintptr_t words[54]; };
struct StackRecord228 { uintptr_t words[57]; };
struct StackRecord240 { uintptr_t words[60]; };
struct StackRecord244 { uintptr_t words[61]; };
struct StackRecord248 { uintptr_t words[62]; };
struct StackRecord252 { uintptr_t words[63]; };
struct StackRecord256 { uintptr_t words[64]; };
struct StackRecord268 { uintptr_t words[67]; };
struct StackRecord276 { uintptr_t words[69]; };
struct StackRecord288 { uintptr_t words[72]; };
struct StackRecord296 { uintptr_t words[74]; };
struct StackRecord388 { uintptr_t words[97]; };
struct StackRecord396 { uintptr_t words[99]; };
struct StackRecord428 { uintptr_t words[107]; };
struct StackRecord452 { uintptr_t words[113]; };
struct StackRecord540 { uintptr_t words[135]; };
struct StackRecord964 { uintptr_t words[241]; };
struct StackRecord1028 { uintptr_t words[257]; };
struct StackRecord1348 { uintptr_t words[337]; };
struct StackRecord1352 { uintptr_t words[338]; };
struct StackRecord1892 { uintptr_t words[473]; };
struct StackRecord2052 { uintptr_t words[513]; };
}

// File 0x002f98, text +0x002e18.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_002f98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x002fa4, text +0x002e24.
extern "C" void field_ro_local_record_at_002fa4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x002fac, text +0x002e2c.
extern "C" void field_ro_local_record_at_002fac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x003700, text +0x003580.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_003700(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x003b68, text +0x0039e8.
extern "C" void field_ro_local_record_at_003b68(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x003c94, text +0x003b14.
extern "C" void field_ro_local_record_at_003c94(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_3;
}

// File 0x003c9c, text +0x003b1c.
extern "C" void field_ro_local_record_at_003c9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_3;
}

// File 0x00427c, text +0x0040fc.
extern "C" uintptr_t field_ro_local_record_at_00427c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    return value_0;
}

// File 0x004390, text +0x004210.
extern "C" uintptr_t field_ro_local_record_at_004390(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    return value_0;
}

// File 0x005354, text +0x0051d4.
extern "C" uintptr_t field_ro_local_record_at_005354(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    return value_0;
}

// File 0x00578c, text +0x00560c.
extern "C" void field_ro_local_record_at_00578c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    field<volatile uintptr_t>(&frame, 92) = retained_0;
}

// File 0x005794, text +0x005614.
extern "C" void field_ro_local_record_at_005794(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_0;
}

// File 0x00579c, text +0x00561c.
extern "C" void field_ro_local_record_at_00579c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    field<volatile uintptr_t>(&frame, 100) = retained_0;
}

// File 0x00593c, text +0x0057bc.
extern "C" void field_ro_local_record_at_00593c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x005944, text +0x0057c4.
extern "C" void field_ro_local_record_at_005944(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
}

// File 0x0060e4, text +0x005f64.
extern "C" void field_ro_local_record_at_0060e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
}

// File 0x006d20, text +0x006ba0.
extern "C" void field_ro_local_record_at_006d20(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    field<volatile uint8_t>(&frame, 2) = static_cast<uint8_t>(retained_0);
}

// File 0x008464, text +0x0082e4.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_008464(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0087e8, text +0x008668.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0087e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a108, text +0x009f88.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_00a108(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a318, text +0x00a198.
extern "C" uintptr_t field_ro_local_record_at_00a318(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    return value_0;
}

// File 0x00a51c, text +0x00a39c.
extern "C" void field_ro_local_record_at_00a51c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_1;
}

// File 0x00ab80, text +0x00aa00.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00ab80(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00ae1c, text +0x00ac9c.
extern "C" void field_ro_local_record_at_00ae1c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    field<volatile uintptr_t>(&frame, 36) = retained_0;
    field<volatile uintptr_t>(&frame, 40) = retained_0;
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uintptr_t>(&frame, 48) = retained_0;
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    field<volatile uintptr_t>(&frame, 56) = retained_0;
    field<volatile uintptr_t>(&frame, 60) = retained_0;
    field<volatile uintptr_t>(&frame, 64) = retained_0;
}

// File 0x00aebc, text +0x00ad3c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00aebc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00b974, text +0x00b7f4.
extern "C" void field_ro_local_record_at_00b974(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_2;
}

// File 0x00b984, text +0x00b804.
extern "C" void field_ro_local_record_at_00b984(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
}

// File 0x00b98c, text +0x00b80c.
extern "C" void field_ro_local_record_at_00b98c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_2;
}

// File 0x00c278, text +0x00c0f8.
extern "C" uintptr_t field_ro_local_record_at_00c278(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    return value_0;
}

// File 0x00c8d0, text +0x00c750.
extern "C" uintptr_t field_ro_local_record_at_00c8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    return value_0;
}

// File 0x00cf3c, text +0x00cdbc.
extern "C" uintptr_t field_ro_local_record_at_00cf3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(&frame, 0));
    return value_0;
}

// File 0x00d27c, text +0x00d0fc.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_00d27c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x00d288, text +0x00d108.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_00d288(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x00d2f4, text +0x00d174.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_00d2f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    field<volatile uintptr_t>(&frame, 72) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00d6a4, text +0x00d524.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_00d6a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 112);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x00e6f8, text +0x00e578.
extern "C" void field_ro_local_record_at_00e6f8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_2);
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x00e978, text +0x00e7f8.
extern "C" uintptr_t field_ro_local_record_at_00e978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    return value_0;
}

// File 0x00fd58, text +0x00fbd8.
extern "C" void field_ro_local_record_at_00fd58(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_1;
}

// File 0x010198, text +0x010018.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_010198(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord1352 frame)
{
    field<volatile uintptr_t>(&frame, 1348) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1344);
    ScalarTriple result = {value_1, retained_1, value_2};
    return result;
}

// File 0x0101a8, text +0x010028.
extern "C" void field_ro_local_record_at_0101a8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord1348 frame)
{
    field<volatile uint8_t>(&frame, 1344) = static_cast<uint8_t>(retained_0);
}

// File 0x010320, text +0x0101a0.
extern "C" uintptr_t field_ro_local_record_at_010320(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    return value_0;
}

// File 0x010664, text +0x0104e4.
extern "C" uintptr_t field_ro_local_record_at_010664(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    return value_0;
}

// File 0x010d9c, text +0x010c1c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_010d9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x011014, text +0x010e94.
extern "C" void field_ro_local_record_at_011014(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_0;
}

// File 0x011038, text +0x010eb8.
extern "C" void field_ro_local_record_at_011038(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x011048, text +0x010ec8.
extern "C" void field_ro_local_record_at_011048(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_1;
}

// File 0x011068, text +0x010ee8.
extern "C" void field_ro_local_record_at_011068(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
}

// File 0x01165c, text +0x0114dc.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_01165c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord136 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 132);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0117b8, text +0x011638.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0117b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x012b48, text +0x0129c8.
extern "C" uintptr_t field_ro_local_record_at_012b48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 92));
    field<volatile uintptr_t>(&frame, 140) = value_0;
    return value_0;
}

// File 0x014088, text +0x013f08.
extern "C" void field_ro_local_record_at_014088(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord20 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_1);
    field<volatile uint8_t>(&frame, 16) = static_cast<uint8_t>(retained_2);
}

// File 0x014ba8, text +0x014a28.
extern "C" uintptr_t field_ro_local_record_at_014ba8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 128);
    return value_0;
}

// File 0x014be0, text +0x014a60.
extern "C" uintptr_t field_ro_local_record_at_014be0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    return value_0;
}

// File 0x016c5c, text +0x016adc.
extern "C" void field_ro_local_record_at_016c5c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_1;
}

// File 0x0179f4, text +0x017874.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0179f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018264, text +0x0180e4.
extern "C" uintptr_t field_ro_local_record_at_018264(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    return value_0;
}

// File 0x01a2bc, text +0x01a13c.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_01a2bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord252 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 248);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x01b628, text +0x01b4a8.
extern "C" uintptr_t field_ro_local_record_at_01b628(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord428 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 424));
    return value_0;
}

// File 0x01b740, text +0x01b5c0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b740(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b750, text +0x01b5d0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b750(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 72));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b758, text +0x01b5d8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b758(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 76));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b8e4, text +0x01b764.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b8e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01b8f0, text +0x01b770.
extern "C" uintptr_t field_ro_local_record_at_01b8f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame)
{
    field<volatile uintptr_t>(&frame, 160) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    return value_1;
}

// File 0x01b8fc, text +0x01b77c.
extern "C" uintptr_t field_ro_local_record_at_01b8fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord176 frame)
{
    field<volatile uintptr_t>(&frame, 164) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    field<volatile uintptr_t>(&frame, 168) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    field<volatile uintptr_t>(&frame, 172) = value_3;
    return value_3;
}

// File 0x01b920, text +0x01b7a0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b920(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b928, text +0x01b7a8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b928(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b930, text +0x01b7b0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b930(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01b938, text +0x01b7b8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01b938(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bad0, text +0x01b950.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01bad0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01bad8, text +0x01b958.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01bad8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01baf0, text +0x01b970.
extern "C" uintptr_t field_ro_local_record_at_01baf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    return value_0;
}

// File 0x01c9fc, text +0x01c87c.
extern "C" uintptr_t field_ro_local_record_at_01c9fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    return value_0;
}

// File 0x01d5fc, text +0x01d47c.
extern "C" uintptr_t field_ro_local_record_at_01d5fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    return value_0;
}

// File 0x01f08c, text +0x01ef0c.
extern "C" uintptr_t field_ro_local_record_at_01f08c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    return value_0;
}

// File 0x01f960, text +0x01f7e0.
extern "C" uintptr_t field_ro_local_record_at_01f960(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    return value_0;
}

// File 0x01f9b0, text +0x01f830.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01f9b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01f9b8, text +0x01f838.
extern "C" uintptr_t field_ro_local_record_at_01f9b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    return value_0;
}

// File 0x01fcec, text +0x01fb6c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01fcec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01ffc8, text +0x01fe48.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_01ffc8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x020504, text +0x020384.
extern "C" uintptr_t field_ro_local_record_at_020504(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 52));
    return value_0;
}

// File 0x021484, text +0x021304.
extern "C" uintptr_t field_ro_local_record_at_021484(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 108);
    return value_0;
}

// File 0x021620, text +0x0214a0.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_021620(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord152 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 140));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 148));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarQuad result = {value_0, retained_1, value_1, value_2};
    return result;
}

// File 0x022528, text +0x0223a8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_022528(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0232bc, text +0x02313c.
extern "C" uintptr_t field_ro_local_record_at_0232bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 88);
    return value_0;
}

// File 0x024d88, text +0x024c08.
extern "C" void field_ro_local_record_at_024d88(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    field<volatile uintptr_t>(&frame, 32) = retained_0;
}

// File 0x025b80, text +0x025a00.
extern "C" uintptr_t field_ro_local_record_at_025b80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 40);
    return value_0;
}

// File 0x025bc8, text +0x025a48.
extern "C" uintptr_t field_ro_local_record_at_025bc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 88));
    field<volatile uintptr_t>(&frame, 64) = value_0;
    return value_0;
}

// File 0x025be4, text +0x025a64.
extern "C" void field_ro_local_record_at_025be4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    field<volatile uintptr_t>(&frame, 112) = retained_0;
}

// File 0x0267b0, text +0x026630.
extern "C" void field_ro_local_record_at_0267b0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame)
{
    field<volatile uintptr_t>(&frame, 120) = retained_0;
}

// File 0x0267b8, text +0x026638.
extern "C" void field_ro_local_record_at_0267b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame)
{
    field<volatile uintptr_t>(&frame, 124) = retained_0;
}

// File 0x0267c0, text +0x026640.
extern "C" void field_ro_local_record_at_0267c0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    field<volatile uintptr_t>(&frame, 128) = retained_0;
}

// File 0x026808, text +0x026688.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_026808(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 116));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x026840, text +0x0266c0.
extern "C" uintptr_t field_ro_local_record_at_026840(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 132);
    return value_0;
}

// File 0x02687c, text +0x0266fc.
extern "C" uintptr_t field_ro_local_record_at_02687c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame)
{
    field<volatile uintptr_t>(&frame, 80) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 136);
    field<volatile uintptr_t>(&frame, 84) = value_1;
    return value_1;
}

// File 0x02688c, text +0x02670c.
extern "C" void field_ro_local_record_at_02688c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    field<volatile uintptr_t>(&frame, 88) = retained_0;
}

// File 0x027fa4, text +0x027e24.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_027fa4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x028114, text +0x027f94.
extern "C" uintptr_t field_ro_local_record_at_028114(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    return value_0;
}

// File 0x02825c, text +0x0280dc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02825c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0282b0, text +0x028130.
extern "C" void field_ro_local_record_at_0282b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x0282b8, text +0x028138.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0282b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    const uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 48));
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x0282c8, text +0x028148.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0282c8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x028340, text +0x0281c0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_028340(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x028784, text +0x028604.
extern "C" uintptr_t field_ro_local_record_at_028784(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    return value_0;
}

// File 0x028790, text +0x028610.
extern "C" void field_ro_local_record_at_028790(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_1;
}

// File 0x0288fc, text +0x02877c.
extern "C" void field_ro_local_record_at_0288fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_0;
}

// File 0x028e30, text +0x028cb0.
extern "C" uintptr_t field_ro_local_record_at_028e30(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    return value_0;
}

// File 0x028e3c, text +0x028cbc.
extern "C" void field_ro_local_record_at_028e3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 16) = retained_1;
}

// File 0x028e4c, text +0x028ccc.
extern "C" void field_ro_local_record_at_028e4c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
}

// File 0x02a688, text +0x02a508.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02a688(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02ad10, text +0x02ab90.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_02ad10(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02aea4, text +0x02ad24.
extern "C" uintptr_t field_ro_local_record_at_02aea4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 0));
    return value_0;
}

// File 0x02bdfc, text +0x02bc7c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_02bdfc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02c170, text +0x02bff0.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_02c170(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02e068, text +0x02dee8.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_02e068(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02e08c, text +0x02df0c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_02e08c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02e4c8, text +0x02e348.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_02e4c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord244 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 240);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x02e55c, text +0x02e3dc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e55c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord452 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 448);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e56c, text +0x02e3ec.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e56c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord2052 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 2048);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e588, text +0x02e408.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e588(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord1892 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1888);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e6f0, text +0x02e570.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e6f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord1028 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 1024);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e860, text +0x02e6e0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e860(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord388 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 384);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e898, text +0x02e718.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e898(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord964 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 960);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e8f4, text +0x02e774.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02e8f4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 240);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02eae0, text +0x02e960.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_02eae0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord540 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 536);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x02ec70, text +0x02eaf0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02ec70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord396 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 392);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02ed58, text +0x02ebd8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_02ed58(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    field<volatile uintptr_t>(&frame, 72) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02fe90, text +0x02fd10.
extern "C" void field_ro_local_record_at_02fe90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uintptr_t>(&frame, 60) = retained_0;
}

// File 0x0306ec, text +0x03056c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_0306ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x030710, text +0x030590.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_030710(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0310a0, text +0x030f20.
extern "C" uintptr_t field_ro_local_record_at_0310a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 20));
    field<volatile uintptr_t>(&frame, 8) = value_0;
    return value_0;
}

// File 0x031e6c, text +0x031cec.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_031e6c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03257c, text +0x0323fc.
extern "C" void field_ro_local_record_at_03257c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
}

// File 0x0329d8, text +0x032858.
extern "C" void field_ro_local_record_at_0329d8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_1;
}

// File 0x0342ac, text +0x03412c.
extern "C" uintptr_t field_ro_local_record_at_0342ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 136);
    return value_0;
}

// File 0x0343ec, text +0x03426c.
extern "C" uintptr_t field_ro_local_record_at_0343ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 168);
    return value_0;
}

// File 0x034e48, text +0x034cc8.
extern "C" void field_ro_local_record_at_034e48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uint8_t>(&frame, 44) = static_cast<uint8_t>(retained_0);
}

// File 0x034e50, text +0x034cd0.
extern "C" void field_ro_local_record_at_034e50(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    field<volatile uintptr_t>(&frame, 56) = retained_0;
}

// File 0x034e58, text +0x034cd8.
extern "C" uintptr_t field_ro_local_record_at_034e58(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(retained_0);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    return value_1;
}

// File 0x034e9c, text +0x034d1c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_034e9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 68);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x034f84, text +0x034e04.
extern "C" void field_ro_local_record_at_034f84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    field<volatile uint8_t>(&frame, 76) = static_cast<uint8_t>(retained_0);
}

// File 0x034fc4, text +0x034e44.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_034fc4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x035060, text +0x034ee0.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_035060(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0381ec, text +0x03806c.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0381ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x038224, text +0x0380a4.
extern "C" uintptr_t field_ro_local_record_at_038224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    return value_0;
}

// File 0x038230, text +0x0380b0.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_038230(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x038268, text +0x0380e8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_038268(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 40));
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    field<volatile uintptr_t>(&frame, 16) = value_1;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x038334, text +0x0381b4.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_038334(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 80);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x03ba20, text +0x03b8a0.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_03ba20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_2;
    const uintptr_t value_1 = retained_3;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x03e414, text +0x03e294.
extern "C" void field_ro_local_record_at_03e414(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    field<volatile uintptr_t>(&frame, 4) = retained_2;
}

// File 0x0404d0, text +0x040350.
extern "C" void field_ro_local_record_at_0404d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_2;
    field<volatile uintptr_t>(&frame, 0) = retained_3;
}

// File 0x0413ac, text +0x04122c.
extern "C" uintptr_t field_ro_local_record_at_0413ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 4);
    return value_0;
}

// File 0x043b00, text +0x043980.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_043b00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    field<volatile uintptr_t>(&frame, 4) = value_1;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x044148, text +0x043fc8.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_044148(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3, StackRecord44 frame)
{
    const uintptr_t value_0 = retained_3;
    field<volatile uintptr_t>(&frame, 40) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x044ef0, text +0x044d70.
extern "C" void field_ro_local_record_at_044ef0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uintptr_t>(&frame, 116) = retained_0;
}

// File 0x04d7c4, text +0x04d644.
extern "C" uintptr_t field_ro_local_record_at_04d7c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    field<volatile uintptr_t>(&frame, 48) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
    field<volatile uintptr_t>(&frame, 52) = value_3;
    return value_3;
}

// File 0x04d8f0, text +0x04d770.
extern "C" uintptr_t field_ro_local_record_at_04d8f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 24));
    field<volatile uintptr_t>(&frame, 52) = value_0;
    return value_0;
}

// File 0x04dd00, text +0x04db80.
extern "C" void field_ro_local_record_at_04dd00(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_0;
}

// File 0x04fa9c, text +0x04f91c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_04fa9c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x050978, text +0x0507f8.
extern "C" uintptr_t field_ro_local_record_at_050978(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 64));
    return value_0;
}

// File 0x050c10, text +0x050a90.
extern "C" uintptr_t field_ro_local_record_at_050c10(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    field<volatile uintptr_t>(&frame, 68) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    field<volatile uintptr_t>(&frame, 72) = value_3;
    return value_3;
}

// File 0x0519e0, text +0x051860.
extern "C" void field_ro_local_record_at_0519e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uint8_t>(&frame, 8) = static_cast<uint8_t>(retained_0);
}

// File 0x051b38, text +0x0519b8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_051b38(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x051ea4, text +0x051d24.
extern "C" void field_ro_local_record_at_051ea4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_1;
}

// File 0x051f74, text +0x051df4.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_051f74(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 4));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x051f7c, text +0x051dfc.
extern "C" uintptr_t field_ro_local_record_at_051f7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 148);
    return value_0;
}

// File 0x052128, text +0x051fa8.
extern "C" void field_ro_local_record_at_052128(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord92 frame)
{
    field<volatile uintptr_t>(&frame, 88) = retained_1;
}

// File 0x052130, text +0x051fb0.
extern "C" void field_ro_local_record_at_052130(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord96 frame)
{
    field<volatile uintptr_t>(&frame, 92) = retained_1;
}

// File 0x052138, text +0x051fb8.
extern "C" void field_ro_local_record_at_052138(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord100 frame)
{
    field<volatile uintptr_t>(&frame, 96) = retained_1;
}

// File 0x052140, text +0x051fc0.
extern "C" void field_ro_local_record_at_052140(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord104 frame)
{
    field<volatile uintptr_t>(&frame, 100) = retained_1;
}

// File 0x052148, text +0x051fc8.
extern "C" void field_ro_local_record_at_052148(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord108 frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_1;
}

// File 0x05262c, text +0x0524ac.
extern "C" void field_ro_local_record_at_05262c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x05263c, text +0x0524bc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_05263c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x052668, text +0x0524e8.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_052668(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord12 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_1;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x05268c, text +0x05250c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_05268c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05289c, text +0x05271c.
extern "C" uintptr_t field_ro_local_record_at_05289c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 44);
    return value_1;
}

// File 0x0528ac, text +0x05272c.
extern "C" void field_ro_local_record_at_0528ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_0;
}

// File 0x0528b4, text +0x052734.
extern "C" void field_ro_local_record_at_0528b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    field<volatile uintptr_t>(&frame, 76) = retained_0;
}

// File 0x0531e0, text +0x053060.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0531e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    field<volatile uintptr_t>(&frame, 32) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x053258, text +0x0530d8.
extern "C" uintptr_t field_ro_local_record_at_053258(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
    return value_0;
}

// File 0x054ce0, text +0x054b60.
extern "C" uintptr_t field_ro_local_record_at_054ce0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 112));
    return value_0;
}

// File 0x054f1c, text +0x054d9c.
extern "C" uintptr_t field_ro_local_record_at_054f1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 92);
    return value_0;
}

// File 0x055038, text +0x054eb8.
extern "C" uintptr_t field_ro_local_record_at_055038(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    return value_0;
}

// File 0x0551ac, text +0x05502c.
extern "C" uintptr_t field_ro_local_record_at_0551ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 96);
    return value_0;
}

// File 0x0551b8, text +0x055038.
extern "C" void field_ro_local_record_at_0551b8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_0;
}

// File 0x059618, text +0x059498.
extern "C" uintptr_t field_ro_local_record_at_059618(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord248 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    field<volatile uintptr_t>(&frame, 244) = value_0;
    return value_0;
}

// File 0x05ac84, text +0x05ab04.
extern "C" uintptr_t field_ro_local_record_at_05ac84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    field<volatile uintptr_t>(&frame, 64) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 56));
    return value_1;
}

// File 0x05ac90, text +0x05ab10.
extern "C" uintptr_t field_ro_local_record_at_05ac90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 68) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 60));
    field<volatile uintptr_t>(&frame, 72) = value_1;
    return value_1;
}

// File 0x05b290, text +0x05b110.
extern "C" uintptr_t field_ro_local_record_at_05b290(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    return value_0;
}

// File 0x05b404, text +0x05b284.
extern "C" uintptr_t field_ro_local_record_at_05b404(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 28));
    return value_0;
}

// File 0x05b420, text +0x05b2a0.
extern "C" uintptr_t field_ro_local_record_at_05b420(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    return value_0;
}

// File 0x05cb64, text +0x05c9e4.
extern "C" uintptr_t field_ro_local_record_at_05cb64(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 12));
    return value_1;
}

// File 0x05cb70, text +0x05c9f0.
extern "C" void field_ro_local_record_at_05cb70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    field<volatile uintptr_t>(&frame, 108) = retained_0;
}

// File 0x05cc74, text +0x05caf4.
extern "C" uintptr_t field_ro_local_record_at_05cc74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 100));
    field<volatile uintptr_t>(&frame, 148) = value_0;
    return value_0;
}

// File 0x05d170, text +0x05cff0.
extern "C" uintptr_t field_ro_local_record_at_05d170(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 144);
    return value_0;
}

// File 0x05d374, text +0x05d1f4.
extern "C" uintptr_t field_ro_local_record_at_05d374(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    return value_0;
}

// File 0x061140, text +0x060fc0.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_061140(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 32);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0612dc, text +0x06115c.
extern "C" void field_ro_local_record_at_0612dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 36) = retained_0;
}

// File 0x061cb8, text +0x061b38.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_061cb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x061ce4, text +0x061b64.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_061ce4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 28);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x061fa0, text +0x061e20.
extern "C" uintptr_t field_ro_local_record_at_061fa0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    return value_1;
}

// File 0x0639e4, text +0x063864.
extern "C" void field_ro_local_record_at_0639e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord28 frame)
{
    field<volatile uintptr_t>(&frame, 24) = retained_3;
}

// File 0x064a48, text +0x0648c8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_064a48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord108 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 104);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x064e48, text +0x064cc8.
extern "C" void field_ro_local_record_at_064e48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    field<volatile uintptr_t>(&frame, 4) = retained_0;
    field<volatile uintptr_t>(&frame, 0) = retained_1;
}

// File 0x066010, text +0x065e90.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_066010(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 60);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x068cdc, text +0x068b5c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_068cdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x068f40, text +0x068dc0.
extern "C" void field_ro_local_record_at_068f40(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    field<volatile uintptr_t>(&frame, 40) = retained_1;
}

// File 0x069898, text +0x069718.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_069898(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x069a70, text +0x0698f0.
extern "C" uintptr_t field_ro_local_record_at_069a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 92));
    return value_0;
}

// File 0x069a78, text +0x0698f8.
extern "C" uintptr_t field_ro_local_record_at_069a78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 96));
    return value_0;
}

// File 0x06a414, text +0x06a294.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_06a414(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord140 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 136);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x06c6c8, text +0x06c548.
extern "C" void field_ro_local_record_at_06c6c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_1);
}

// File 0x06ce4c, text +0x06cccc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_06ce4c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord56 frame)
{
    field<volatile uint8_t>(&frame, 52) = static_cast<uint8_t>(retained_2);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x06cf7c, text +0x06cdfc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_06cf7c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t, StackRecord64 frame)
{
    field<volatile uint8_t>(&frame, 60) = static_cast<uint8_t>(retained_2);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x06d5d8, text +0x06d458.
extern "C" uintptr_t field_ro_local_record_at_06d5d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 192);
    return value_0;
}

// File 0x06d628, text +0x06d4a8.
extern "C" uintptr_t field_ro_local_record_at_06d628(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 132));
    return value_0;
}

// File 0x06d63c, text +0x06d4bc.
extern "C" uintptr_t field_ro_local_record_at_06d63c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 136));
    return value_0;
}

// File 0x06d658, text +0x06d4d8.
extern "C" uintptr_t field_ro_local_record_at_06d658(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord268 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 264));
    return value_0;
}

// File 0x06d660, text +0x06d4e0.
extern "C" uintptr_t field_ro_local_record_at_06d660(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord276 frame)
{
    field<volatile uintptr_t>(&frame, 240) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 268));
    field<volatile uintptr_t>(&frame, 244) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 272));
    field<volatile uintptr_t>(&frame, 248) = value_3;
    return value_3;
}

// File 0x06d684, text +0x06d504.
extern "C" uintptr_t field_ro_local_record_at_06d684(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord276 frame)
{
    field<volatile uintptr_t>(&frame, 252) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 268));
    field<volatile uintptr_t>(&frame, 256) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 272));
    field<volatile uintptr_t>(&frame, 260) = value_3;
    return value_3;
}

// File 0x06fd38, text +0x06fbb8.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_06fd38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord96 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 92));
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 8);
    ScalarQuad result = {retained_0, retained_1, value_0, value_1};
    return result;
}

// File 0x06fe04, text +0x06fc84.
extern "C" uintptr_t field_ro_local_record_at_06fe04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 68));
    return value_0;
}

// File 0x06fe0c, text +0x06fc8c.
extern "C" uintptr_t field_ro_local_record_at_06fe0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 72));
    return value_0;
}

// File 0x06fe14, text +0x06fc94.
extern "C" uintptr_t field_ro_local_record_at_06fe14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 76));
    return value_0;
}

// File 0x0713a4, text +0x071224.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_0713a4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 16));
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 8));
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x072370, text +0x0721f0.
extern "C" void field_ro_local_record_at_072370(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    field<volatile uintptr_t>(&frame, 68) = retained_0;
}

// File 0x072970, text +0x0727f0.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_072970(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord228 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 224);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 56);
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x072adc, text +0x07295c.
extern "C" uintptr_t field_ro_local_record_at_072adc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord288 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 284));
    return value_0;
}

// File 0x072ae8, text +0x072968.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_072ae8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord296 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 292));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0741a0, text +0x074020.
extern "C" void field_ro_local_record_at_0741a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uint8_t>(&frame, 13) = static_cast<uint8_t>(retained_0);
}

// File 0x074cd0, text +0x074b50.
extern "C" void field_ro_local_record_at_074cd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_0;
}

// File 0x074dcc, text +0x074c4c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_074dcc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 0) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0758cc, text +0x07574c.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0758cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0768e8, text +0x076768.
extern "C" void field_ro_local_record_at_0768e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord20 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    field<volatile uintptr_t>(&frame, 8) = retained_1;
}

// File 0x077998, text +0x077818.
extern "C" uintptr_t field_ro_local_record_at_077998(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 44));
    field<volatile uintptr_t>(&frame, 12) = value_1;
    return value_1;
}

// File 0x07843c, text +0x0782bc.
extern "C" uintptr_t field_ro_local_record_at_07843c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    field<volatile uintptr_t>(&frame, 20) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 36));
    field<volatile uintptr_t>(&frame, 24) = value_1;
    return value_1;
}

// File 0x07985c, text +0x0796dc.
extern "C" void field_ro_local_record_at_07985c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord212 frame)
{
    field<volatile uintptr_t>(&frame, 208) = retained_0;
}

// File 0x079e58, text +0x079cd8.
extern "C" uintptr_t field_ro_local_record_at_079e58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord188 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 184);
    return value_0;
}

// File 0x07a058, text +0x079ed8.
extern "C" uintptr_t field_ro_local_record_at_07a058(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord184 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 180));
    field<volatile uintptr_t>(&frame, 116) = value_0;
    return value_0;
}

// File 0x07c230, text +0x07c0b0.
extern "C" uintptr_t field_ro_local_record_at_07c230(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 88));
    return value_0;
}

// File 0x07c2e8, text +0x07c168.
extern "C" uintptr_t field_ro_local_record_at_07c2e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    field<volatile uintptr_t>(&frame, 76) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 72);
    return value_1;
}

// File 0x07c2f8, text +0x07c178.
extern "C" void field_ro_local_record_at_07c2f8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord76 frame)
{
    field<volatile uintptr_t>(&frame, 72) = retained_1;
}

// File 0x07d090, text +0x07cf10.
extern "C" uintptr_t field_ro_local_record_at_07d090(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    field<volatile uintptr_t>(&frame, 52) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 48);
    return value_1;
}

// File 0x07d0a0, text +0x07cf20.
extern "C" void field_ro_local_record_at_07d0a0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord52 frame)
{
    field<volatile uintptr_t>(&frame, 48) = retained_1;
}

// File 0x07f828, text +0x07f6a8.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_07f828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord68 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 64);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x07fb08, text +0x07f988.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_07fb08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord204 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 200);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x081aa0, text +0x081920.
extern "C" uintptr_t field_ro_local_record_at_081aa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 240));
    return value_0;
}

// File 0x081aac, text +0x08192c.
extern "C" uintptr_t field_ro_local_record_at_081aac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord256 frame)
{
    field<volatile uintptr_t>(&frame, 16) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 244));
    field<volatile uintptr_t>(&frame, 20) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 248));
    field<volatile uintptr_t>(&frame, 24) = value_3;
    const uintptr_t value_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 252));
    field<volatile uintptr_t>(&frame, 28) = value_5;
    return value_5;
}

// File 0x081cac, text +0x081b2c.
extern "C" uintptr_t field_ro_local_record_at_081cac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord228 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 224));
    return value_0;
}

// File 0x081cb8, text +0x081b38.
extern "C" uintptr_t field_ro_local_record_at_081cb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord240 frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_0;
    const uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 228));
    field<volatile uintptr_t>(&frame, 108) = value_1;
    const uintptr_t value_3 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 232));
    field<volatile uintptr_t>(&frame, 112) = value_3;
    const uintptr_t value_5 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 236));
    field<volatile uintptr_t>(&frame, 116) = value_5;
    return value_5;
}

// File 0x0831b4, text +0x083034.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0831b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 24);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x0832d8, text +0x083158.
extern "C" __value_in_regs ScalarQuad field_ro_local_record_at_0832d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 20);
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 16);
    const uintptr_t value_2 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}

// File 0x0837a4, text +0x083624.
extern "C" void field_ro_local_record_at_0837a4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    field<volatile uintptr_t>(&frame, 12) = retained_0;
}

// File 0x0855d0, text +0x085450.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_0855d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord80 frame)
{
    const uintptr_t value_0 = retained_1 + retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 76);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x086568, text +0x0863e8.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_086568(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord180 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 176));
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x088294, text +0x088114.
extern "C" uintptr_t field_ro_local_record_at_088294(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord268 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 264);
    return value_0;
}

// File 0x0899b0, text +0x089830.
extern "C" void field_ro_local_record_at_0899b0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord120 frame)
{
    field<volatile uintptr_t>(&frame, 116) = retained_1;
}

// File 0x0899c8, text +0x089848.
extern "C" void field_ro_local_record_at_0899c8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord140 frame)
{
    field<volatile uintptr_t>(&frame, 136) = retained_1;
}

// File 0x0899d0, text +0x089850.
extern "C" void field_ro_local_record_at_0899d0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord144 frame)
{
    field<volatile uintptr_t>(&frame, 140) = retained_1;
}

// File 0x0899d8, text +0x089858.
extern "C" void field_ro_local_record_at_0899d8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord148 frame)
{
    field<volatile uintptr_t>(&frame, 144) = retained_1;
}

// File 0x0899e0, text +0x089860.
extern "C" void field_ro_local_record_at_0899e0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord152 frame)
{
    field<volatile uintptr_t>(&frame, 148) = retained_1;
}

// File 0x0899e8, text +0x089868.
extern "C" void field_ro_local_record_at_0899e8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord156 frame)
{
    field<volatile uintptr_t>(&frame, 152) = retained_1;
}

// File 0x089a64, text +0x0898e4.
extern "C" uintptr_t field_ro_local_record_at_089a64(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord216 frame)
{
    field<volatile uintptr_t>(&frame, 212) = retained_0;
    const uintptr_t value_1 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    return value_1;
}

// File 0x089ae8, text +0x089968.
extern "C" void field_ro_local_record_at_089ae8(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord32 frame)
{
    field<volatile uintptr_t>(&frame, 28) = retained_1;
}

// File 0x089b08, text +0x089988.
extern "C" void field_ro_local_record_at_089b08(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord48 frame)
{
    field<volatile uintptr_t>(&frame, 44) = retained_1;
}

// File 0x089b84, text +0x089a04.
extern "C" void field_ro_local_record_at_089b84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    field<volatile uintptr_t>(&frame, 104) = retained_0;
}

// File 0x08b26c, text +0x08b0ec.
extern "C" void field_ro_local_record_at_08b26c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3, StackRecord4 frame)
{
    field<volatile uintptr_t>(&frame, 0) = retained_3;
}

// File 0x08b700, text +0x08b580.
extern "C" uintptr_t field_ro_local_record_at_08b700(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    const uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uintptr_t>(&frame, 32));
    field<volatile uintptr_t>(&frame, 0) = value_0;
    return value_0;
}

// File 0x08dbac, text +0x08da2c.
extern "C" __value_in_regs ScalarTriple field_ro_local_record_at_08dbac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t, StackRecord16 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 12);
    field<volatile uintptr_t>(&frame, 12) = retained_1;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x08dd3c, text +0x08dbbc.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_08dd3c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 0);
    field<volatile uintptr_t>(&frame, 8) = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08e2d0, text +0x08e150.
extern "C" __value_in_regs ScalarPair field_ro_local_record_at_08e2d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    const uintptr_t value_0 = reinterpret_cast<uintptr_t>(reinterpret_cast<uint8_t *>(&frame) + 36);
    ScalarPair result = {retained_0, value_0};
    return result;
}
#endif
