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
__global_reg(3) uintptr_t context_6;

// File 0x007db4, text +0x007c34.
extern "C" void field_ro_compute_members_at_007db4()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
}

// File 0x007eac, text +0x007d2c.
extern "C" void field_ro_compute_members_at_007eac()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
}

// File 0x008148, text +0x007fc8.
extern "C" void field_ro_compute_members_at_008148()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 84) = static_cast<uint8_t>(context_6);
}

// File 0x00894c, text +0x0087cc.
extern "C" void field_ro_compute_members_at_00894c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12) = context_6;
}

// File 0x009ccc, text +0x009b4c.
extern "C" void field_ro_compute_members_at_009ccc()
{
    context_6 = context_5 + 6144u;
    context_6 = context_6 + 788u;
}

// File 0x00b6cc, text +0x00b54c.
extern "C" void field_ro_compute_members_at_00b6cc()
{
    context_6 = context_5 + 4u;
}

// File 0x00b8b0, text +0x00b730.
extern "C" void field_ro_compute_members_at_00b8b0()
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_6), 0) = static_cast<uint16_t>(context_5);
}

// File 0x00ba70, text +0x00b8f0.
extern "C" void field_ro_compute_members_at_00ba70(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 24);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
}

// File 0x00bc78, text +0x00baf8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00bc78(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 4u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x00d3e4, text +0x00d264.
extern "C" void field_ro_compute_members_at_00d3e4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 328) = context_6;
}

// File 0x00ee54, text +0x00ecd4.
extern "C" uintptr_t field_ro_compute_members_at_00ee54()
{
    uintptr_t value_0 = 1u;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_5), 0) = static_cast<uint16_t>(context_6);
    return value_0;
}

// File 0x0111ec, text +0x01106c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0111ec()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 760);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 108);
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x012030, text +0x011eb0.
extern "C" void field_ro_compute_members_at_012030()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
}

// File 0x014e90, text +0x014d10.
extern "C" void field_ro_compute_members_at_014e90()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = context_6;
}

// File 0x014eb0, text +0x014d30.
extern "C" void field_ro_compute_members_at_014eb0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = context_6;
}

// File 0x015748, text +0x0155c8.
extern "C" void field_ro_compute_members_at_015748()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
}

// File 0x017d24, text +0x017ba4.
extern "C" uintptr_t field_ro_compute_members_at_017d24(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 276) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 236);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 156);
    return value_1;
}

// File 0x018a8c, text +0x01890c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_018a8c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 248);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 236);
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x0190a0, text +0x018f20.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0190a0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(value_0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = context_5;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x019578, text +0x0193f8.
extern "C" void field_ro_compute_members_at_019578()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 0) = static_cast<uint8_t>(context_6);
}

// File 0x01cd8c, text +0x01cc0c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01cd8c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01e208, text +0x01e088.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01e208(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    context_5 = retained_0 + 16u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 20);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01fa44, text +0x01f8c4.
extern "C" void field_ro_compute_members_at_01fa44(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_6;
}

// File 0x020938, text +0x0207b8.
extern "C" uintptr_t field_ro_compute_members_at_020938()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = context_5;
    return value_0;
}

// File 0x0222f4, text +0x022174.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0222f4(uintptr_t retained_0)
{
    context_5 = retained_0 + 393216u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = value_1;
    uintptr_t value_3 = value_1;
    uintptr_t value_4 = value_1;
    context_6 = value_1;
    ScalarQuad result = {value_1, value_2, value_3, value_4};
    return result;
}

// File 0x022b1c, text +0x02299c.
extern "C" void field_ro_compute_members_at_022b1c(uintptr_t retained_0)
{
    context_5 = 0u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 860);
}

// File 0x023264, text +0x0230e4.
extern "C" void field_ro_compute_members_at_023264()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 108);
}

// File 0x0263d4, text +0x026254.
extern "C" void field_ro_compute_members_at_0263d4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = context_6;
}

// File 0x027950, text +0x0277d0.
extern "C" void field_ro_compute_members_at_027950(uintptr_t retained_0)
{
    context_6 = context_6 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 120) = context_5;
}

// File 0x029588, text +0x029408.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_029588(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x02d49c, text +0x02d31c.
extern "C" void field_ro_compute_members_at_02d49c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 884);
}

// File 0x02d658, text +0x02d4d8.
extern "C" uintptr_t field_ro_compute_members_at_02d658()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32);
    context_5 = 0u;
    return value_0;
}

// File 0x02e668, text +0x02e4e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e668()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02e810, text +0x02e690.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e810()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x035094, text +0x034f14.
extern "C" void field_ro_compute_members_at_035094(uintptr_t retained_0)
{
    context_6 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 56) = retained_0;
}

// File 0x0351d4, text +0x035054.
extern "C" uintptr_t field_ro_compute_members_at_0351d4()
{
    uintptr_t value_0 = ~0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_6;
    return value_0;
}

// File 0x035438, text +0x0352b8.
extern "C" uintptr_t field_ro_compute_members_at_035438(uintptr_t retained_0)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72);
    return value_1;
}

// File 0x0363f0, text +0x036270.
extern "C" void field_ro_compute_members_at_0363f0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = context_6;
}

// File 0x036a28, text +0x0368a8.
extern "C" void field_ro_compute_members_at_036a28()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 4) = context_6;
}

// File 0x036a2c, text +0x0368ac.
extern "C" uintptr_t field_ro_compute_members_at_036a2c()
{
    uintptr_t value_0 = context_5;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 8) = context_6;
    return value_0;
}

// File 0x03abd4, text +0x03aa54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03abd4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 36);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x03c80c, text +0x03c68c.
extern "C" uintptr_t field_ro_compute_members_at_03c80c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16) = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 20) = value_2;
    return value_2;
}

// File 0x03f8bc, text +0x03f73c.
extern "C" void field_ro_compute_members_at_03f8bc()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 16);
}

// File 0x044388, text +0x044208.
extern "C" void field_ro_compute_members_at_044388(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 12);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x04d1d8, text +0x04d058.
extern "C" uintptr_t field_ro_compute_members_at_04d1d8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 72) = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 232);
}

// File 0x04edd4, text +0x04ec54.
extern "C" void field_ro_compute_members_at_04edd4()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
}

// File 0x051dd0, text +0x051c50.
extern "C" void field_ro_compute_members_at_051dd0()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 608);
}

// File 0x052eb8, text +0x052d38.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_052eb8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 796);
    uintptr_t value_1 = value_0 + context_5;
    context_5 = context_5 + 1u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x055358, text +0x0551d8.
extern "C" uintptr_t field_ro_compute_members_at_055358(uintptr_t retained_0)
{
    context_5 = context_5 + 1u;
    return retained_0 + context_6;
}

// File 0x055c48, text +0x055ac8.
extern "C" uintptr_t field_ro_compute_members_at_055c48()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_5 = context_6;
    return value_0;
}

// File 0x05b7a8, text +0x05b628.
extern "C" uintptr_t field_ro_compute_members_at_05b7a8(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 216);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 1184);
    return value_1;
}

// File 0x05bfa0, text +0x05be20.
extern "C" void field_ro_compute_members_at_05bfa0(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 56);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 64);
}

// File 0x05e6dc, text +0x05e55c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05e6dc()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = value_0;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    uintptr_t value_3 = context_5;
    ScalarQuad result = {value_2, value_3, value_1, value_0};
    return result;
}

// File 0x05e748, text +0x05e5c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e748(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    uintptr_t value_1 = context_5 + 452u;
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x05e764, text +0x05e5e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05e764()
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = context_5 + 452u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x061438, text +0x0612b8.
extern "C" uintptr_t field_ro_compute_members_at_061438()
{
    uintptr_t value_0 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 256) = value_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
}

// File 0x0627a0, text +0x062620.
extern "C" void field_ro_compute_members_at_0627a0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 152) = static_cast<uint8_t>(context_6);
}

// File 0x06654c, text +0x0663cc.
extern "C" void field_ro_compute_members_at_06654c()
{
    context_6 = context_6 + context_5;
}

// File 0x06665c, text +0x0664dc.
extern "C" void field_ro_compute_members_at_06665c()
{
    context_6 = context_5 << 2u;
}

// File 0x067e58, text +0x067cd8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_067e58(uintptr_t retained_0)
{
    uintptr_t value_0 = context_5 + 29u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 25) = context_6;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x067e64, text +0x067ce4.
extern "C" uintptr_t field_ro_compute_members_at_067e64()
{
    uintptr_t value_0 = 1u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 37) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 38) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x0694e4, text +0x069364.
extern "C" void field_ro_compute_members_at_0694e4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 4) = static_cast<uint8_t>(context_6);
}

// File 0x06985c, text +0x0696dc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06985c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 16u;
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 56);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 28);
    ScalarPair result = {value_3, value_0};
    return result;
}

// File 0x06e7e0, text +0x06e660.
extern "C" void field_ro_compute_members_at_06e7e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0) = context_6;
}

// File 0x06fb68, text +0x06f9e8.
extern "C" void field_ro_compute_members_at_06fb68()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_5;
}

// File 0x06fc5c, text +0x06fadc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_06fc5c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 124);
    uintptr_t value_2 = context_6;
    uintptr_t value_3 = value_0 + 4096u;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x0722ac, text +0x07212c.
extern "C" uintptr_t field_ro_compute_members_at_0722ac()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 112);
    context_5 = 0u;
    return 5u;
}

// File 0x07264c, text +0x0724cc.
extern "C" uintptr_t field_ro_compute_members_at_07264c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 112);
    context_5 = context_5 + 1u;
    return 5u;
}

// File 0x073f34, text +0x073db4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_073f34()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 80);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32);
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x075af8, text +0x075978.
extern "C" void field_ro_compute_members_at_075af8()
{
    context_5 = context_5 + 1u;
    context_6 = context_6 + 4u;
}

// File 0x075b50, text +0x0759d0.
extern "C" void field_ro_compute_members_at_075b50()
{
    context_5 = context_5 + 1u;
    context_6 = context_6 + 20u;
}

// File 0x075c7c, text +0x075afc.
extern "C" uintptr_t field_ro_compute_members_at_075c7c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    context_5 = context_6 + 20u;
    return value_0;
}

// File 0x07cb74, text +0x07c9f4.
extern "C" void field_ro_compute_members_at_07cb74(uintptr_t retained_0)
{
    context_5 = 1u;
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
}

// File 0x07cc9c, text +0x07cb1c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07cc9c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 384);
    uintptr_t value_1 = context_5;
    uintptr_t value_2 = context_6 + 452u;
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x07d7e0, text +0x07d660.
extern "C" void field_ro_compute_members_at_07d7e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244) = context_6;
}

// File 0x07d82c, text +0x07d6ac.
extern "C" void field_ro_compute_members_at_07d82c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 240) = context_6;
}

// File 0x07d84c, text +0x07d6cc.
extern "C" void field_ro_compute_members_at_07d84c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 256) = static_cast<uint8_t>(context_6);
}

// File 0x07d878, text +0x07d6f8.
extern "C" void field_ro_compute_members_at_07d878()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 368) = context_6;
}

// File 0x07de8c, text +0x07dd0c.
extern "C" void field_ro_compute_members_at_07de8c()
{
    context_6 = context_5 + 8u;
}

// File 0x07fbf0, text +0x07fa70.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07fbf0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_2 = context_5;
    uintptr_t value_3 = 31u;
    ScalarQuad result = {value_2, value_1, value_0, value_3};
    return result;
}

// File 0x083c60, text +0x083ae0.
extern "C" void field_ro_compute_members_at_083c60()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 32) = static_cast<uint8_t>(context_6);
}

// File 0x0846f0, text +0x084570.
extern "C" void field_ro_compute_members_at_0846f0()
{
    context_6 = context_5 + 256u;
}

// File 0x086a1c, text +0x08689c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_086a1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    context_6 = retained_1;
    uintptr_t value_1 = retained_3 + 8u;
    context_5 = 0u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x088d80, text +0x088c00.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_088d80()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = context_5;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0892d0, text +0x089150.
extern "C" uintptr_t field_ro_compute_members_at_0892d0()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    return context_5;
}

// File 0x089d38, text +0x089bb8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_089d38()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 244);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_1, value_3, value_2};
    return result;
}

// File 0x089f00, text +0x089d80.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_089f00()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 256);
    uintptr_t value_2 = 0u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x08af60, text +0x08ade0.
extern "C" uintptr_t field_ro_compute_members_at_08af60(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 52) = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 232);
}

// File 0x08b910, text +0x08b790.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08b910(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08bdbc, text +0x08bc3c.
extern "C" void field_ro_compute_members_at_08bdbc()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
}

// File 0x08cdcc, text +0x08cc4c.
extern "C" uintptr_t field_ro_compute_members_at_08cdcc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1868);
    context_5 = context_6 + 1024u;
    context_5 = context_5 + 844u;
    return value_0;
}

// File 0x08dd9c, text +0x08dc1c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08dd9c()
{
    uintptr_t value_0 = context_5 + 16u;
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}
#endif
