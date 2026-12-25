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
__global_reg(1) uintptr_t context_4;
__global_reg(4) uintptr_t context_7;

// File 0x006d88, text +0x006c08.
extern "C" void field_ro_compute_members_at_006d88()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 60) = static_cast<uint8_t>(context_7);
}

// File 0x006d9c, text +0x006c1c.
extern "C" void field_ro_compute_members_at_006d9c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 84) = static_cast<uint8_t>(context_7);
}

// File 0x00848c, text +0x00830c.
extern "C" void field_ro_compute_members_at_00848c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_7;
}

// File 0x008a60, text +0x0088e0.
extern "C" void field_ro_compute_members_at_008a60()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 12) = static_cast<uint8_t>(context_7);
}

// File 0x00947c, text +0x0092fc.
extern "C" void field_ro_compute_members_at_00947c()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 56) = static_cast<uint8_t>(context_7);
}

// File 0x00b040, text +0x00aec0.
extern "C" void field_ro_compute_members_at_00b040(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 32) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36) = context_4;
}

// File 0x00c31c, text +0x00c19c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00c31c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 216);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72);
    ScalarPair result = {retained_0, value_2};
    return result;
}

// File 0x00c5f0, text +0x00c470.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00c5f0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 & 255u;
    uintptr_t value_1 = 1u;
    uintptr_t value_2 = context_4;
    ScalarQuad result = {retained_0, value_0, value_1, value_2};
    return result;
}

// File 0x00d5b8, text +0x00d438.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00d5b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 52);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00f860, text +0x00f6e0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00f860(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    context_4 = value_1 & 255u;
    ScalarTriple result = {value_3, retained_1, value_1};
    return result;
}

// File 0x01088c, text +0x01070c.
extern "C" uintptr_t field_ro_compute_members_at_01088c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
    context_4 = value_0 + 8u;
    return value_0;
}

// File 0x011070, text +0x010ef0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011070(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 36);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x014ffc, text +0x014e7c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_014ffc()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_7 - 4u;
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x01500c, text +0x014e8c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01500c()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_7 - 3u;
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x01501c, text +0x014e9c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01501c()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_7 - 2u;
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x01502c, text +0x014eac.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01502c()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_7 - 1u;
    uintptr_t value_2 = context_4;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x016f24, text +0x016da4.
extern "C" void field_ro_compute_members_at_016f24(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 105) = static_cast<uint8_t>(context_7);
}

// File 0x018c90, text +0x018b10.
extern "C" void field_ro_compute_members_at_018c90()
{
    context_7 = context_4 + 256u;
}

// File 0x01a3d4, text +0x01a254.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01a3d4()
{
    uintptr_t value_0 = context_4 + 256u;
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = value_0 + 63u;
    ScalarTriple result = {value_3, value_2, value_1};
    return result;
}

// File 0x01d8b0, text +0x01d730.
extern "C" void field_ro_compute_members_at_01d8b0()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
}

// File 0x0208a8, text +0x020728.
extern "C" uintptr_t field_ro_compute_members_at_0208a8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
}

// File 0x022f7c, text +0x022dfc.
extern "C" void field_ro_compute_members_at_022f7c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_7;
}

// File 0x02589c, text +0x02571c.
extern "C" void field_ro_compute_members_at_02589c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 3296) = context_7;
}

// File 0x0258e4, text +0x025764.
extern "C" void field_ro_compute_members_at_0258e4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_7;
}

// File 0x025a84, text +0x025904.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_025a84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = retained_0;
    context_7 = retained_2;
    uintptr_t value_2 = retained_0 + 76u;
    ScalarTriple result = {retained_0, retained_1, value_2};
    return result;
}

// File 0x0260ec, text +0x025f6c.
extern "C" void field_ro_compute_members_at_0260ec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 108) = context_4;
}

// File 0x02765c, text +0x0274dc.
extern "C" void field_ro_compute_members_at_02765c()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    context_4 = 0u;
}

// File 0x028530, text +0x0283b0.
extern "C" uintptr_t field_ro_compute_members_at_028530()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
}

// File 0x02a734, text +0x02a5b4.
extern "C" void field_ro_compute_members_at_02a734()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
}

// File 0x02aa54, text +0x02a8d4.
extern "C" void field_ro_compute_members_at_02aa54()
{
    context_4 = 0u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 296);
}

// File 0x02bc44, text +0x02bac4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_02bc44(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 72u;
    uintptr_t value_1 = context_7 + 268u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x0349d4, text +0x034854.
extern "C" void field_ro_compute_members_at_0349d4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 146) = static_cast<uint8_t>(context_7);
}

// File 0x035f7c, text +0x035dfc.
extern "C" void field_ro_compute_members_at_035f7c()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 24);
}

// File 0x035f84, text +0x035e04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_035f84()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0365cc, text +0x03644c.
extern "C" void field_ro_compute_members_at_0365cc()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(context_7);
}

// File 0x038440, text +0x0382c0.
extern "C" void field_ro_compute_members_at_038440()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_7;
}

// File 0x03844c, text +0x0382cc.
extern "C" void field_ro_compute_members_at_03844c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_7;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 24) = static_cast<uint8_t>(context_7);
}

// File 0x038468, text +0x0382e8.
extern "C" void field_ro_compute_members_at_038468()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = context_7;
}

// File 0x0384b0, text +0x038330.
extern "C" void field_ro_compute_members_at_0384b0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 132) = context_7;
}

// File 0x0384cc, text +0x03834c.
extern "C" void field_ro_compute_members_at_0384cc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 180) = context_7;
}

// File 0x0385c4, text +0x038444.
extern "C" void field_ro_compute_members_at_0385c4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140) = context_7;
}

// File 0x0394e8, text +0x039368.
extern "C" void field_ro_compute_members_at_0394e8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_7;
}

// File 0x039908, text +0x039788.
extern "C" void field_ro_compute_members_at_039908()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 216) = context_7;
}

// File 0x039d88, text +0x039c08.
extern "C" void field_ro_compute_members_at_039d88()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 184) = context_7;
}

// File 0x039dec, text +0x039c6c.
extern "C" void field_ro_compute_members_at_039dec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 296) = context_7;
}

// File 0x039f04, text +0x039d84.
extern "C" void field_ro_compute_members_at_039f04()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 264) = context_7;
}

// File 0x039f40, text +0x039dc0.
extern "C" void field_ro_compute_members_at_039f40()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_7;
}

// File 0x03f8e4, text +0x03f764.
extern "C" void field_ro_compute_members_at_03f8e4()
{
    context_7 = context_4 + 56u;
}

// File 0x03ff70, text +0x03fdf0.
extern "C" void field_ro_compute_members_at_03ff70()
{
    context_7 = context_4 + 68u;
}

// File 0x04f618, text +0x04f498.
extern "C" void field_ro_compute_members_at_04f618()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 85) = static_cast<uint8_t>(context_7);
}

// File 0x0502c0, text +0x050140.
extern "C" void field_ro_compute_members_at_0502c0()
{
    context_7 = context_4 & 255u;
}

// File 0x05341c, text +0x05329c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05341c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0539c0, text +0x053840.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0539c0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    uintptr_t value_1 = context_4 + 20u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x054708, text +0x054588.
extern "C" void field_ro_compute_members_at_054708()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_7;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 37) = static_cast<uint8_t>(context_7);
}

// File 0x054a70, text +0x0548f0.
extern "C" void field_ro_compute_members_at_054a70()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_7;
}

// File 0x056440, text +0x0562c0.
extern "C" void field_ro_compute_members_at_056440(uintptr_t retained_0)
{
    context_7 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 45) = static_cast<uint8_t>(context_7);
}

// File 0x05a690, text +0x05a510.
extern "C" void field_ro_compute_members_at_05a690()
{
    context_7 = context_4 + 12u;
}

// File 0x05d360, text +0x05d1e0.
extern "C" void field_ro_compute_members_at_05d360(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = retained_3;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 96) = static_cast<uint8_t>(retained_0);
}

// File 0x05e770, text +0x05e5f0.
extern "C" void field_ro_compute_members_at_05e770()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_7;
}

// File 0x062e44, text +0x062cc4.
extern "C" void field_ro_compute_members_at_062e44()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
}

// File 0x062e60, text +0x062ce0.
extern "C" void field_ro_compute_members_at_062e60()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 116);
}

// File 0x065a14, text +0x065894.
extern "C" void field_ro_compute_members_at_065a14()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_7;
}

// File 0x065a2c, text +0x0658ac.
extern "C" uintptr_t field_ro_compute_members_at_065a2c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_7;
    uintptr_t value_2 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_7;
    return value_2;
}

// File 0x066cd0, text +0x066b50.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_066cd0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    uintptr_t value_1 = context_4 + 16u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x06856c, text +0x0683ec.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_06856c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x069e28, text +0x069ca8.
extern "C" void field_ro_compute_members_at_069e28()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 248);
}

// File 0x06abb0, text +0x06aa30.
extern "C" uintptr_t field_ro_compute_members_at_06abb0()
{
    uintptr_t value_0 = 10u;
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    return value_0;
}

// File 0x070ed4, text +0x070d54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_070ed4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 36);
    uintptr_t value_1 = context_4 + 32u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x071bf4, text +0x071a74.
extern "C" void field_ro_compute_members_at_071bf4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
}

// File 0x071c20, text +0x071aa0.
extern "C" void field_ro_compute_members_at_071c20(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 96) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
}

// File 0x0723bc, text +0x07223c.
extern "C" void field_ro_compute_members_at_0723bc()
{
    context_7 = context_4 + 64u;
}

// File 0x074a34, text +0x0748b4.
extern "C" void field_ro_compute_members_at_074a34()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 84) = context_4;
}

// File 0x074bd0, text +0x074a50.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_074bd0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 64);
    context_4 = 0u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0760a8, text +0x075f28.
extern "C" void field_ro_compute_members_at_0760a8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
    context_4 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_7;
}

// File 0x076258, text +0x0760d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_076258(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x076590, text +0x076410.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_076590()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_7), 0));
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x0771d8, text +0x077058.
extern "C" void field_ro_compute_members_at_0771d8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 45) = static_cast<uint8_t>(context_7);
}

// File 0x078148, text +0x077fc8.
extern "C" void field_ro_compute_members_at_078148()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_7);
}

// File 0x07b81c, text +0x07b69c.
extern "C" void field_ro_compute_members_at_07b81c()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
}

// File 0x07bbd8, text +0x07ba58.
extern "C" void field_ro_compute_members_at_07bbd8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 364) = context_7;
}

// File 0x07bbf8, text +0x07ba78.
extern "C" void field_ro_compute_members_at_07bbf8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 380) = context_7;
}

// File 0x07bc4c, text +0x07bacc.
extern "C" void field_ro_compute_members_at_07bc4c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 220) = context_7;
}

// File 0x07bc84, text +0x07bb04.
extern "C" void field_ro_compute_members_at_07bc84()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 292) = context_7;
}

// File 0x07bcb0, text +0x07bb30.
extern "C" void field_ro_compute_members_at_07bcb0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 252) = context_7;
}

// File 0x07bd70, text +0x07bbf0.
extern "C" void field_ro_compute_members_at_07bd70()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 188) = context_7;
}

// File 0x07bd98, text +0x07bc18.
extern "C" void field_ro_compute_members_at_07bd98()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 248) = context_7;
}

// File 0x07bdb4, text +0x07bc34.
extern "C" void field_ro_compute_members_at_07bdb4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 196) = context_7;
}

// File 0x07bdd0, text +0x07bc50.
extern "C" void field_ro_compute_members_at_07bdd0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 192) = context_7;
}

// File 0x07bdd4, text +0x07bc54.
extern "C" void field_ro_compute_members_at_07bdd4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 288) = context_7;
}

// File 0x07bf24, text +0x07bda4.
extern "C" void field_ro_compute_members_at_07bf24()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 376) = context_7;
}

// File 0x07bf8c, text +0x07be0c.
extern "C" void field_ro_compute_members_at_07bf8c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 200) = context_7;
}

// File 0x07bfac, text +0x07be2c.
extern "C" void field_ro_compute_members_at_07bfac()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 136) = context_7;
}

// File 0x07bfc8, text +0x07be48.
extern "C" void field_ro_compute_members_at_07bfc8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 224) = context_7;
}

// File 0x07bfe4, text +0x07be64.
extern "C" void field_ro_compute_members_at_07bfe4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 148) = context_7;
}

// File 0x07c008, text +0x07be88.
extern "C" void field_ro_compute_members_at_07c008()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 152) = context_7;
}

// File 0x07c080, text +0x07bf00.
extern "C" uintptr_t field_ro_compute_members_at_07c080()
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 180) = context_7;
    return value_0;
}

// File 0x081b00, text +0x081980.
extern "C" void field_ro_compute_members_at_081b00()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 64) = context_7;
}

// File 0x083460, text +0x0832e0.
extern "C" void field_ro_compute_members_at_083460()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
}

// File 0x083d88, text +0x083c08.
extern "C" void field_ro_compute_members_at_083d88()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_7;
}

// File 0x086708, text +0x086588.
extern "C" uintptr_t field_ro_compute_members_at_086708()
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_7;
    return value_0;
}

// File 0x08cbec, text +0x08ca6c.
extern "C" void field_ro_compute_members_at_08cbec()
{
    context_7 = context_4 + 1024u;
    context_7 = context_7 + 844u;
}
#endif
