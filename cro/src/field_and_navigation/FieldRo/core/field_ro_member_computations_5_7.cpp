#ifdef NON_MATCHING
// Member accesses, address calculations and scalar results retain the
// surrounding routine's live inputs. The return records describe the
// values consumed by the following instructions.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;

// File 0x002fbc, text +0x002e3c.
extern "C" uintptr_t field_ro_compute_members_at_002fbc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 28);
    context_5 = context_5 + 1u;
    return value_0;
}

// File 0x007988, text +0x007808.
extern "C" uintptr_t field_ro_compute_members_at_007988()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
    context_5 = context_5 + 1u;
    return value_0;
}

// File 0x00bc90, text +0x00bb10.
extern "C" uintptr_t field_ro_compute_members_at_00bc90(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20);
}

// File 0x00e168, text +0x00dfe8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00e168(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
    uintptr_t value_2 = 0u;
    ScalarTriple result = {retained_0, value_1, value_2};
    return result;
}

// File 0x01087c, text +0x0106fc.
extern "C" uintptr_t field_ro_compute_members_at_01087c()
{
    uintptr_t value_0 = 11u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52);
    return value_0;
}

// File 0x011008, text +0x010e88.
extern "C" uintptr_t field_ro_compute_members_at_011008()
{
    uintptr_t value_0 = 11u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 148);
    return value_0;
}

// File 0x018570, text +0x0183f0.
extern "C" void field_ro_compute_members_at_018570()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 184) = static_cast<uint8_t>(context_7);
}

// File 0x0187e8, text +0x018668.
extern "C" void field_ro_compute_members_at_0187e8()
{
    context_7 = context_5 + 256u;
}

// File 0x018b5c, text +0x0189dc.
extern "C" void field_ro_compute_members_at_018b5c()
{
    context_7 = context_5 + 236u;
}

// File 0x01bc14, text +0x01ba94.
extern "C" uintptr_t field_ro_compute_members_at_01bc14(uintptr_t retained_0)
{
    context_5 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
}

// File 0x01d43c, text +0x01d2bc.
extern "C" void field_ro_compute_members_at_01d43c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 328) = context_7;
}

// File 0x01e624, text +0x01e4a4.
extern "C" void field_ro_compute_members_at_01e624()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 88) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 92) = context_7;
}

// File 0x01e640, text +0x01e4c0.
extern "C" void field_ro_compute_members_at_01e640()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72) = context_7;
}

// File 0x01e658, text +0x01e4d8.
extern "C" void field_ro_compute_members_at_01e658()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 100) = context_7;
}

// File 0x01e66c, text +0x01e4ec.
extern "C" void field_ro_compute_members_at_01e66c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96) = context_7;
}

// File 0x01e690, text +0x01e510.
extern "C" void field_ro_compute_members_at_01e690()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 120) = context_7;
}

// File 0x01e6a4, text +0x01e524.
extern "C" void field_ro_compute_members_at_01e6a4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 116) = context_7;
}

// File 0x01e6e0, text +0x01e560.
extern "C" void field_ro_compute_members_at_01e6e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68) = context_7;
}

// File 0x01fc84, text +0x01fb04.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01fc84()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 104);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 108);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 96);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x01fe60, text +0x01fce0.
extern "C" void field_ro_compute_members_at_01fe60()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_7;
}

// File 0x021b40, text +0x0219c0.
extern "C" uintptr_t field_ro_compute_members_at_021b40()
{
    context_7 = 0u;
    return context_5 + 4u;
}

// File 0x021f04, text +0x021d84.
extern "C" void field_ro_compute_members_at_021f04()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 197) = static_cast<uint8_t>(context_7);
}

// File 0x028420, text +0x0282a0.
extern "C" void field_ro_compute_members_at_028420()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 932) = context_7;
}

// File 0x02d5f8, text +0x02d478.
extern "C" void field_ro_compute_members_at_02d5f8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 108) = context_5;
}

// File 0x02f2a8, text +0x02f128.
extern "C" void field_ro_compute_members_at_02f2a8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = context_7;
}

// File 0x02f2bc, text +0x02f13c.
extern "C" void field_ro_compute_members_at_02f2bc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = context_7;
}

// File 0x02f2d8, text +0x02f158.
extern "C" void field_ro_compute_members_at_02f2d8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = context_7;
}

// File 0x02f2dc, text +0x02f15c.
extern "C" void field_ro_compute_members_at_02f2dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 64) = context_7;
}

// File 0x02fc58, text +0x02fad8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02fc58()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 316);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0333a4, text +0x033224.
extern "C" uintptr_t field_ro_compute_members_at_0333a4()
{
    uintptr_t value_0 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 120) = static_cast<uint8_t>(context_7);
    return value_0;
}

// File 0x0334d4, text +0x033354.
extern "C" void field_ro_compute_members_at_0334d4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 80) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 76) = context_7;
}

// File 0x035ff0, text +0x035e70.
extern "C" void field_ro_compute_members_at_035ff0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_7;
}

// File 0x035ffc, text +0x035e7c.
extern "C" uintptr_t field_ro_compute_members_at_035ffc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = context_5;
    return value_0;
}

// File 0x036878, text +0x0366f8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_036878(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = retained_0 << 2u;
    ScalarPair result = {value_2, value_1};
    return result;
}

// File 0x03ac7c, text +0x03aafc.
extern "C" void field_ro_compute_members_at_03ac7c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 688) = context_7;
}

// File 0x03ac90, text +0x03ab10.
extern "C" void field_ro_compute_members_at_03ac90()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = context_7;
}

// File 0x03b2d8, text +0x03b158.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03b2d8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 260) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03ed94, text +0x03ec14.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03ed94(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 452) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f504, text +0x03f384.
extern "C" void field_ro_compute_members_at_03f504()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 448) = context_7;
}

// File 0x03fbd0, text +0x03fa50.
extern "C" uintptr_t field_ro_compute_members_at_03fbd0(uintptr_t retained_0)
{
    context_5 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
}

// File 0x042ad0, text +0x042950.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_042ad0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 256) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04585c, text +0x0456dc.
extern "C" void field_ro_compute_members_at_04585c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248) = context_7;
}

// File 0x0458b8, text +0x045738.
extern "C" void field_ro_compute_members_at_0458b8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 240) = context_7;
}

// File 0x0467f8, text +0x046678.
extern "C" void field_ro_compute_members_at_0467f8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = context_5;
}

// File 0x04d9e0, text +0x04d860.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04d9e0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 28) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 16);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04f8a0, text +0x04f720.
extern "C" void field_ro_compute_members_at_04f8a0()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
}

// File 0x050310, text +0x050190.
extern "C" void field_ro_compute_members_at_050310()
{
    context_7 = context_5 + 8u;
}

// File 0x0515ac, text +0x05142c.
extern "C" void field_ro_compute_members_at_0515ac()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 24);
}

// File 0x05494c, text +0x0547cc.
extern "C" void field_ro_compute_members_at_05494c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 76) = context_7;
}

// File 0x054a18, text +0x054898.
extern "C" void field_ro_compute_members_at_054a18()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 80) = context_7;
}

// File 0x054a34, text +0x0548b4.
extern "C" void field_ro_compute_members_at_054a34()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 60) = context_7;
}

// File 0x054a50, text +0x0548d0.
extern "C" void field_ro_compute_members_at_054a50()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56) = context_7;
}

// File 0x054a7c, text +0x0548fc.
extern "C" void field_ro_compute_members_at_054a7c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 84) = context_7;
}

// File 0x0556ac, text +0x05552c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0556ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = retained_1 - 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = value_1;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x059ff8, text +0x059e78.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_059ff8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 692) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05c04c, text +0x05becc.
extern "C" void field_ro_compute_members_at_05c04c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 48) = context_7;
}

// File 0x05c068, text +0x05bee8.
extern "C" void field_ro_compute_members_at_05c068()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = context_7;
}

// File 0x05c084, text +0x05bf04.
extern "C" void field_ro_compute_members_at_05c084()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = context_7;
}

// File 0x05c0a0, text +0x05bf20.
extern "C" void field_ro_compute_members_at_05c0a0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_7;
}

// File 0x05e800, text +0x05e680.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05e800(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_7;
    uintptr_t value_1 = context_5 + 452u;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x065490, text +0x065310.
extern "C" void field_ro_compute_members_at_065490()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
}

// File 0x0659b8, text +0x065838.
extern "C" void field_ro_compute_members_at_0659b8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 28) = static_cast<uint8_t>(context_7);
}

// File 0x066680, text +0x066500.
extern "C" void field_ro_compute_members_at_066680()
{
    context_7 = context_5 << 4u;
}

// File 0x06bd98, text +0x06bc18.
extern "C" uintptr_t field_ro_compute_members_at_06bd98()
{
    uintptr_t value_0 = 120u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x06bdc8, text +0x06bc48.
extern "C" uintptr_t field_ro_compute_members_at_06bdc8()
{
    uintptr_t value_0 = 76u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x06be20, text +0x06bca0.
extern "C" uintptr_t field_ro_compute_members_at_06be20()
{
    uintptr_t value_0 = 64u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x06c300, text +0x06c180.
extern "C" uintptr_t field_ro_compute_members_at_06c300()
{
    uintptr_t value_0 = 60u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x06c6ec, text +0x06c56c.
extern "C" uintptr_t field_ro_compute_members_at_06c6ec()
{
    uintptr_t value_0 = 52u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x06c7b8, text +0x06c638.
extern "C" uintptr_t field_ro_compute_members_at_06c7b8()
{
    uintptr_t value_0 = 316u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 180);
    return value_0;
}

// File 0x071c8c, text +0x071b0c.
extern "C" void field_ro_compute_members_at_071c8c(uintptr_t retained_0)
{
    context_5 = context_5 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
}

// File 0x07484c, text +0x0746cc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07484c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 80);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x0796f4, text +0x079574.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0796f4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x07a320, text +0x07a1a0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07a320(uintptr_t retained_0)
{
    uintptr_t value_0 = 2u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_2), 24);
    uintptr_t value_5 = context_5;
    ScalarTriple result = {value_5, value_0, value_4};
    return result;
}

// File 0x07e730, text +0x07e5b0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07e730()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x083cf8, text +0x083b78.
extern "C" void field_ro_compute_members_at_083cf8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 40) = static_cast<uint8_t>(context_7);
}

// File 0x084b3c, text +0x0849bc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_084b3c()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_5), 184));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    uintptr_t value_2 = 31u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x089dc4, text +0x089c44.
extern "C" void field_ro_compute_members_at_089dc4()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
}

// File 0x08a0b4, text +0x089f34.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08a0b4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 240);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_1, value_3, value_2};
    return result;
}

// File 0x08bf68, text +0x08bde8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08bf68(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_5 = 1u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {retained_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08dc68, text +0x08dae8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08dc68(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5;
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = retained_0 + 1u;
    ScalarQuad result = {retained_0, value_2, value_1, value_0};
    return result;
}
#endif
