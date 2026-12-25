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
__global_reg(4) uintptr_t context_7;

// File 0x002758, text +0x0025d8.
extern "C" uintptr_t field_ro_compute_members_at_002758()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_7), 44));
}

// File 0x002764, text +0x0025e4.
extern "C" uintptr_t field_ro_compute_members_at_002764()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
}

// File 0x003220, text +0x0030a0.
extern "C" uintptr_t field_ro_compute_members_at_003220()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
}

// File 0x0035bc, text +0x00343c.
extern "C" void field_ro_compute_members_at_0035bc()
{
    context_7 = context_7 + 1u;
}

// File 0x004360, text +0x0041e0.
extern "C" void field_ro_compute_members_at_004360()
{
    context_7 = context_7 + 52u;
}

// File 0x006e44, text +0x006cc4.
extern "C" uintptr_t field_ro_compute_members_at_006e44()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 20);
}

// File 0x006fd8, text +0x006e58.
extern "C" uintptr_t field_ro_compute_members_at_006fd8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
}

// File 0x006ff8, text +0x006e78.
extern "C" uintptr_t field_ro_compute_members_at_006ff8()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 56);
}

// File 0x00706c, text +0x006eec.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00706c(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = retained_0 + 16u;
    uintptr_t value_2 = retained_0 + 32u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 28);
    ScalarQuad result = {value_3, value_0, value_1, value_2};
    return result;
}

// File 0x0070f0, text +0x006f70.
extern "C" uintptr_t field_ro_compute_members_at_0070f0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 28);
}

// File 0x0074e4, text +0x007364.
extern "C" uintptr_t field_ro_compute_members_at_0074e4()
{
    return static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_7), 85));
}

// File 0x008394, text +0x008214.
extern "C" void field_ro_compute_members_at_008394(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_7;
}

// File 0x0083a0, text +0x008220.
extern "C" void field_ro_compute_members_at_0083a0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_7;
}

// File 0x00b7c0, text +0x00b640.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00b7c0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00bccc, text +0x00bb4c.
extern "C" void field_ro_compute_members_at_00bccc(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
}

// File 0x00c12c, text +0x00bfac.
extern "C" uintptr_t field_ro_compute_members_at_00c12c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    return value_0;
}

// File 0x00c80c, text +0x00c68c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00c80c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_2 = retained_1 + 4u;
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x00dd28, text +0x00dba8.
extern "C" void field_ro_compute_members_at_00dd28(uintptr_t, uintptr_t retained_1)
{
    context_7 = retained_1 + 8u;
}

// File 0x00f944, text +0x00f7c4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00f944(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x00fd28, text +0x00fba8.
extern "C" void field_ro_compute_members_at_00fd28(uintptr_t, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
}

// File 0x0103c0, text +0x010240.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0103c0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x011244, text +0x0110c4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_011244(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
    uintptr_t value_1 = retained_3;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01157c, text +0x0113fc.
extern "C" void field_ro_compute_members_at_01157c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 148);
}

// File 0x011cb8, text +0x011b38.
extern "C" uintptr_t field_ro_compute_members_at_011cb8()
{
    return static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_7), 0));
}

// File 0x011cc0, text +0x011b40.
extern "C" void field_ro_compute_members_at_011cc0(uintptr_t retained_0)
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_7), 0) = static_cast<uint16_t>(retained_0);
}

// File 0x01344c, text +0x0132cc.
extern "C" void field_ro_compute_members_at_01344c(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 32) = retained_0;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_7), 0) = static_cast<uint16_t>(retained_0);
}

// File 0x0149d0, text +0x014850.
extern "C" uintptr_t field_ro_compute_members_at_0149d0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
}

// File 0x014afc, text +0x01497c.
extern "C" void field_ro_compute_members_at_014afc(uintptr_t, uintptr_t retained_1)
{
    context_7 = retained_1 + 20u;
}

// File 0x0172bc, text +0x01713c.
extern "C" void field_ro_compute_members_at_0172bc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_7;
}

// File 0x017a60, text +0x0178e0.
extern "C" uintptr_t field_ro_compute_members_at_017a60(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 88) = context_7;
    uintptr_t value_1 = retained_0 + 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 92) = context_7;
    return value_1;
}

// File 0x018c0c, text +0x018a8c.
extern "C" void field_ro_compute_members_at_018c0c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 12) = retained_1;
}

// File 0x018c98, text +0x018b18.
extern "C" void field_ro_compute_members_at_018c98()
{
    context_7 = context_7 + 63u;
}

// File 0x019a64, text +0x0198e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_019a64(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 2u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01a3ac, text +0x01a22c.
extern "C" void field_ro_compute_members_at_01a3ac(uintptr_t retained_0)
{
    context_7 = retained_0 & 255u;
}

// File 0x01b2f8, text +0x01b178.
extern "C" void field_ro_compute_members_at_01b2f8(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = retained_1;
}

// File 0x01b338, text +0x01b1b8.
extern "C" void field_ro_compute_members_at_01b338(uintptr_t retained_0)
{
    context_7 = retained_0 + 48u;
}

// File 0x01b364, text +0x01b1e4.
extern "C" void field_ro_compute_members_at_01b364(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4) = retained_0;
}

// File 0x01b36c, text +0x01b1ec.
extern "C" void field_ro_compute_members_at_01b36c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8) = retained_0;
}

// File 0x01b374, text +0x01b1f4.
extern "C" void field_ro_compute_members_at_01b374(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 12) = retained_0;
}

// File 0x01bbf8, text +0x01ba78.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01bbf8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 32);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01d958, text +0x01d7d8.
extern "C" uintptr_t field_ro_compute_members_at_01d958()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
}

// File 0x01d998, text +0x01d818.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d998()
{
    uintptr_t value_0 = 60u;
    uintptr_t value_1 = context_7 + 356u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01d9b8, text +0x01d838.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01d9b8()
{
    uintptr_t value_0 = 80u;
    uintptr_t value_1 = context_7 + 356u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x01dbf8, text +0x01da78.
extern "C" void field_ro_compute_members_at_01dbf8(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
}

// File 0x01e7c4, text +0x01e644.
extern "C" void field_ro_compute_members_at_01e7c4(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 28) = static_cast<uint8_t>(context_7);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 32) = static_cast<uint8_t>(context_7);
}

// File 0x023028, text +0x022ea8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_023028(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 20);
    uintptr_t value_3 = context_7;
    ScalarPair result = {value_3, value_2};
    return result;
}

// File 0x025664, text +0x0254e4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_025664(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = 0u;
    uintptr_t value_1 = 312u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 132) = context_7;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x02738c, text +0x02720c.
extern "C" void field_ro_compute_members_at_02738c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 864) = context_7;
}

// File 0x02761c, text +0x02749c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02761c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 36);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x0276e8, text +0x027568.
extern "C" uintptr_t field_ro_compute_members_at_0276e8(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
}

// File 0x0276f8, text +0x027578.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0276f8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x027728, text +0x0275a8.
extern "C" void field_ro_compute_members_at_027728()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 44);
}

// File 0x027cac, text +0x027b2c.
extern "C" void field_ro_compute_members_at_027cac(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 408) = context_7;
}

// File 0x027fd8, text +0x027e58.
extern "C" void field_ro_compute_members_at_027fd8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1152) = context_7;
}

// File 0x028288, text +0x028108.
extern "C" void field_ro_compute_members_at_028288(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 996) = retained_0;
}

// File 0x02a728, text +0x02a5a8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02a728(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02bc10, text +0x02ba90.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_02bc10(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x02bd54, text +0x02bbd4.
extern "C" uintptr_t field_ro_compute_members_at_02bd54()
{
    return context_7 + 268u;
}

// File 0x02bfe4, text +0x02be64.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_02bfe4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, retained_1, value_1, value_2};
    return result;
}

// File 0x02c25c, text +0x02c0dc.
extern "C" uintptr_t field_ro_compute_members_at_02c25c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    return value_1;
}

// File 0x02c270, text +0x02c0f0.
extern "C" uintptr_t field_ro_compute_members_at_02c270()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 216);
}

// File 0x02d090, text +0x02cf10.
extern "C" uintptr_t field_ro_compute_members_at_02d090(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 148u;
    context_7 = 8u;
    return value_0;
}

// File 0x02fc78, text +0x02faf8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02fc78(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 256);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x033488, text +0x033308.
extern "C" void field_ro_compute_members_at_033488(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 4) = retained_3;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 0) = context_7;
}

// File 0x037fec, text +0x037e6c.
extern "C" void field_ro_compute_members_at_037fec(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 16) = retained_0;
}

// File 0x039e44, text +0x039cc4.
extern "C" void field_ro_compute_members_at_039e44(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 72) = static_cast<uint8_t>(context_7);
}

// File 0x039e60, text +0x039ce0.
extern "C" void field_ro_compute_members_at_039e60(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 84) = context_7;
}

// File 0x039fd0, text +0x039e50.
extern "C" void field_ro_compute_members_at_039fd0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16) = context_7;
}

// File 0x039fe8, text +0x039e68.
extern "C" void field_ro_compute_members_at_039fe8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 48) = context_7;
}

// File 0x03a000, text +0x039e80.
extern "C" void field_ro_compute_members_at_03a000(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80) = context_7;
}

// File 0x03bf04, text +0x03bd84.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03bf04(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    uintptr_t value_1 = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03d7ec, text +0x03d66c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03d7ec(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_7), 44));
    context_7 = 1u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03fbc0, text +0x03fa40.
extern "C" void field_ro_compute_members_at_03fbc0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = retained_0;
}

// File 0x041250, text +0x0410d0.
extern "C" uintptr_t field_ro_compute_members_at_041250()
{
    return context_7 + 8u;
}

// File 0x042f34, text +0x042db4.
extern "C" void field_ro_compute_members_at_042f34(uintptr_t, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
}

// File 0x04c538, text +0x04c3b8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_04c538()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarTriple result = {value_0, value_2, value_1};
    return result;
}

// File 0x04cbe4, text +0x04ca64.
extern "C" uintptr_t field_ro_compute_members_at_04cbe4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_3), 140);
    return retained_0 + 424u;
}

// File 0x04d990, text +0x04d810.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04d990(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 10240u;
    uintptr_t value_1 = value_0 + 344u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04d9a4, text +0x04d824.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04d9a4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 8192u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04dbc0, text +0x04da40.
extern "C" uintptr_t field_ro_compute_members_at_04dbc0()
{
    uintptr_t value_0 = context_7 + 13312u;
    return value_0 + 968u;
}

// File 0x04dda4, text +0x04dc24.
extern "C" uintptr_t field_ro_compute_members_at_04dda4()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 3720);
}

// File 0x04ddd4, text +0x04dc54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04ddd4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 6144u;
    uintptr_t value_1 = value_0 + 216u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x04de8c, text +0x04dd0c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04de8c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 7168u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04df9c, text +0x04de1c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04df9c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 2136);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x04dfe0, text +0x04de60.
extern "C" uintptr_t field_ro_compute_members_at_04dfe0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 3192);
}

// File 0x04eb5c, text +0x04e9dc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04eb5c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = 0u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x04f0d8, text +0x04ef58.
extern "C" void field_ro_compute_members_at_04f0d8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44) = context_7;
}

// File 0x050928, text +0x0507a8.
extern "C" void field_ro_compute_members_at_050928()
{
    context_7 = context_7 + 2u;
}

// File 0x051524, text +0x0513a4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_051524(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_7 - 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0524a0, text +0x052320.
extern "C" void field_ro_compute_members_at_0524a0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1140) = context_7;
}

// File 0x0526e0, text +0x052560.
extern "C" void field_ro_compute_members_at_0526e0(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 80);
}

// File 0x052aa8, text +0x052928.
extern "C" void field_ro_compute_members_at_052aa8(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 1060) = context_7;
}

// File 0x052ddc, text +0x052c5c.
extern "C" void field_ro_compute_members_at_052ddc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 604) = context_7;
}

// File 0x053434, text +0x0532b4.
extern "C" void field_ro_compute_members_at_053434(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 184) = context_7;
}

// File 0x0539d4, text +0x053854.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0539d4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x055254, text +0x0550d4.
extern "C" void field_ro_compute_members_at_055254(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12) = context_7;
}

// File 0x05568c, text +0x05550c.
extern "C" void field_ro_compute_members_at_05568c(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4) = context_7;
}

// File 0x05bfbc, text +0x05be3c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05bfbc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 68);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0603c0, text +0x060240.
extern "C" uintptr_t field_ro_compute_members_at_0603c0()
{
    return context_7 - 30u;
}

// File 0x060420, text +0x0602a0.
extern "C" uintptr_t field_ro_compute_members_at_060420()
{
    return context_7 - 67u;
}

// File 0x061518, text +0x061398.
extern "C" void field_ro_compute_members_at_061518(uintptr_t, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 256) = context_7;
}

// File 0x0637b0, text +0x063630.
extern "C" void field_ro_compute_members_at_0637b0(uintptr_t retained_0, uintptr_t retained_1)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = context_7;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = retained_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = context_7;
}

// File 0x066704, text +0x066584.
extern "C" void field_ro_compute_members_at_066704(uintptr_t retained_0)
{
    context_7 = retained_0 + 1u;
}

// File 0x0667ac, text +0x06662c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0667ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x066c44, text +0x066ac4.
extern "C" uintptr_t field_ro_compute_members_at_066c44()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 16);
}

// File 0x066cdc, text +0x066b5c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_066cdc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_7 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x067dd4, text +0x067c54.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_067dd4(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 272u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 228) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0682fc, text +0x06817c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0682fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0688e0, text +0x068760.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0688e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 140);
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x068c54, text +0x068ad4.
extern "C" uintptr_t field_ro_compute_members_at_068c54()
{
    return context_7 + 1u;
}

// File 0x069e34, text +0x069cb4.
extern "C" uintptr_t field_ro_compute_members_at_069e34()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
}

// File 0x06b100, text +0x06af80.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06b100(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06b530, text +0x06b3b0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06b530(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 >> 16u;
    uintptr_t value_1 = context_7 >> 16u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x06fc54, text +0x06fad4.
extern "C" void field_ro_compute_members_at_06fc54(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 360) = context_7;
}

// File 0x071c08, text +0x071a88.
extern "C" void field_ro_compute_members_at_071c08(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8) = context_7;
}

// File 0x071d8c, text +0x071c0c.
extern "C" void field_ro_compute_members_at_071d8c(uintptr_t retained_0)
{
    context_7 = retained_0 + 4u;
}

// File 0x073c00, text +0x073a80.
extern "C" uintptr_t field_ro_compute_members_at_073c00()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 48);
}

// File 0x074944, text +0x0747c4.
extern "C" void field_ro_compute_members_at_074944(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 56) = retained_0;
}

// File 0x07494c, text +0x0747cc.
extern "C" void field_ro_compute_members_at_07494c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 108) = retained_0;
}

// File 0x074954, text +0x0747d4.
extern "C" void field_ro_compute_members_at_074954(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 88) = retained_0;
}

// File 0x07495c, text +0x0747dc.
extern "C" void field_ro_compute_members_at_07495c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 92) = retained_0;
}

// File 0x074964, text +0x0747e4.
extern "C" void field_ro_compute_members_at_074964(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 96) = retained_0;
}

// File 0x07496c, text +0x0747ec.
extern "C" void field_ro_compute_members_at_07496c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 100) = retained_0;
}

// File 0x074974, text +0x0747f4.
extern "C" void field_ro_compute_members_at_074974(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 104) = retained_0;
}

// File 0x074b1c, text +0x07499c.
extern "C" uintptr_t field_ro_compute_members_at_074b1c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 60);
}

// File 0x074b50, text +0x0749d0.
extern "C" void field_ro_compute_members_at_074b50(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 80) = retained_0;
}

// File 0x074cec, text +0x074b6c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_074cec(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 64);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x074d20, text +0x074ba0.
extern "C" uintptr_t field_ro_compute_members_at_074d20()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 64);
}

// File 0x074d60, text +0x074be0.
extern "C" void field_ro_compute_members_at_074d60(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 72) = retained_0;
}

// File 0x074e54, text +0x074cd4.
extern "C" uintptr_t field_ro_compute_members_at_074e54()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 76);
}

// File 0x07769c, text +0x07751c.
extern "C" void field_ro_compute_members_at_07769c(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_7);
}

// File 0x07a0e8, text +0x079f68.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07a0e8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0) = context_7;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07a0fc, text +0x079f7c.
extern "C" void field_ro_compute_members_at_07a0fc(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 8) = static_cast<uint8_t>(context_7);
}

// File 0x07a10c, text +0x079f8c.
extern "C" uintptr_t field_ro_compute_members_at_07a10c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 32) = static_cast<uint8_t>(context_7);
    return value_0;
}

// File 0x07ad28, text +0x07aba8.
extern "C" void field_ro_compute_members_at_07ad28(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 96);
}

// File 0x07eb40, text +0x07e9c0.
extern "C" uintptr_t field_ro_compute_members_at_07eb40()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    return value_0 - 1u;
}

// File 0x07ff3c, text +0x07fdbc.
extern "C" uintptr_t field_ro_compute_members_at_07ff3c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1184);
}

// File 0x07ffb0, text +0x07fe30.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07ffb0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1184);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {value_0, retained_1, value_2, value_1};
    return result;
}

// File 0x07ffdc, text +0x07fe5c.
extern "C" uintptr_t field_ro_compute_members_at_07ffdc(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 192);
    return value_0;
}

// File 0x081690, text +0x081510.
extern "C" void field_ro_compute_members_at_081690(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 32) = context_7;
}

// File 0x086a4c, text +0x0868cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_086a4c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 8);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0889ac, text +0x08882c.
extern "C" uintptr_t field_ro_compute_members_at_0889ac(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 204);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 232);
}

// File 0x08a04c, text +0x089ecc.
extern "C" void field_ro_compute_members_at_08a04c(uintptr_t, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 248);
}

// File 0x08a310, text +0x08a190.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08a310(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = 31u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x08a974, text +0x08a7f4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08a974(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 252);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08b54c, text +0x08b3cc.
extern "C" uintptr_t field_ro_compute_members_at_08b54c()
{
    return context_7 + 13312u;
}

// File 0x08baf0, text +0x08b970.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08baf0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08c9ec, text +0x08c86c.
extern "C" void field_ro_compute_members_at_08c9ec(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
}

// File 0x08ca18, text +0x08c898.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08ca18(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    ScalarQuad result = {retained_0, value_0, value_2, value_1};
    return result;
}

// File 0x08cc0c, text +0x08ca8c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08cc0c(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = retained_0;
    uintptr_t value_2 = value_0;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x08e344, text +0x08e1c4.
extern "C" uintptr_t field_ro_compute_members_at_08e344()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 224);
}
#endif
