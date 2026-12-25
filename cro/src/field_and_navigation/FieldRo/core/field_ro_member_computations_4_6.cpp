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
__global_reg(3) uintptr_t context_6;

// File 0x006734, text +0x0065b4.
extern "C" void field_ro_compute_members_at_006734(uintptr_t, uintptr_t retained_1)
{
    context_4 = retained_1;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 284) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_1), 285) = static_cast<uint8_t>(context_6);
}

// File 0x006750, text +0x0065d0.
extern "C" uintptr_t field_ro_compute_members_at_006750()
{
    uintptr_t value_0 = 5u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 236) = static_cast<uint8_t>(context_6);
    return value_0;
}

// File 0x006c68, text +0x006ae8.
extern "C" void field_ro_compute_members_at_006c68()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 84) = static_cast<uint8_t>(context_6);
}

// File 0x007888, text +0x007708.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_007888()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x007b7c, text +0x0079fc.
extern "C" void field_ro_compute_members_at_007b7c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
}

// File 0x0088e8, text +0x008768.
extern "C" void field_ro_compute_members_at_0088e8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4) = context_6;
}

// File 0x0088fc, text +0x00877c.
extern "C" void field_ro_compute_members_at_0088fc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_6;
}

// File 0x008adc, text +0x00895c.
extern "C" void field_ro_compute_members_at_008adc(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 80) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44) = context_6;
}

// File 0x008d28, text +0x008ba8.
extern "C" uintptr_t field_ro_compute_members_at_008d28(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_6;
    return retained_0 + 1u;
}

// File 0x009088, text +0x008f08.
extern "C" void field_ro_compute_members_at_009088()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_6;
}

// File 0x0091f4, text +0x009074.
extern "C" uintptr_t field_ro_compute_members_at_0091f4()
{
    uintptr_t value_0 = ~0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 56) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 64) = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68) = value_0;
    return value_0;
}

// File 0x009300, text +0x009180.
extern "C" void field_ro_compute_members_at_009300()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 96) = context_6;
}

// File 0x009bb8, text +0x009a38.
extern "C" void field_ro_compute_members_at_009bb8(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 56) = static_cast<uint8_t>(retained_0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 132) = static_cast<uint8_t>(context_6);
}

// File 0x009c80, text +0x009b00.
extern "C" void field_ro_compute_members_at_009c80()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 56) = static_cast<uint8_t>(context_6);
}

// File 0x00a828, text +0x00a6a8.
extern "C" uintptr_t field_ro_compute_members_at_00a828(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 204);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28);
}

// File 0x00b7f4, text +0x00b674.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00b7f4(uintptr_t retained_0)
{
    uintptr_t value_0 = 2u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = retained_0;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_6), 0) = static_cast<uint16_t>(value_0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00b910, text +0x00b790.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00b910(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 184);
    uintptr_t value_2 = context_6;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x00db00, text +0x00d980.
extern "C" void field_ro_compute_members_at_00db00(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 16);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 204);
}

// File 0x00edb8, text +0x00ec38.
extern "C" uintptr_t field_ro_compute_members_at_00edb8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 224);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
}

// File 0x00f298, text +0x00f118.
extern "C" uintptr_t field_ro_compute_members_at_00f298()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    return value_0;
}

// File 0x011154, text +0x010fd4.
extern "C" uintptr_t field_ro_compute_members_at_011154()
{
    context_4 = 0u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
}

// File 0x0112c0, text +0x011140.
extern "C" void field_ro_compute_members_at_0112c0()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
}

// File 0x011c08, text +0x011a88.
extern "C" uintptr_t field_ro_compute_members_at_011c08()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    context_4 = 0u;
    return value_0;
}

// File 0x0133bc, text +0x01323c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0133bc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 32);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
    uintptr_t value_5 = value_3 + 452u;
    ScalarPair result = {value_5, value_4};
    return result;
}

// File 0x014040, text +0x013ec0.
extern "C" uintptr_t field_ro_compute_members_at_014040(uintptr_t retained_0)
{
    context_4 = retained_0 + 32u;
    return context_6;
}

// File 0x014914, text +0x014794.
extern "C" void field_ro_compute_members_at_014914()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 84) = context_6;
}

// File 0x0150f4, text +0x014f74.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0150f4(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_1;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    ScalarPair result = {value_1, value_3};
    return result;
}

// File 0x01691c, text +0x01679c.
extern "C" void field_ro_compute_members_at_01691c()
{
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 0) = static_cast<uint16_t>(context_6);
}

// File 0x016eac, text +0x016d2c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_016eac()
{
    uintptr_t value_0 = context_4 + 100u;
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x016ee8, text +0x016d68.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_016ee8()
{
    uintptr_t value_0 = context_4 + 96u;
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0171a0, text +0x017020.
extern "C" void field_ro_compute_members_at_0171a0(uintptr_t retained_0)
{
    context_6 = 0u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_6;
    context_4 = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44) = context_6;
}

// File 0x0171c8, text +0x017048.
extern "C" uintptr_t field_ro_compute_members_at_0171c8()
{
    uintptr_t value_0 = 4u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 60) = context_6;
    return value_0;
}

// File 0x017674, text +0x0174f4.
extern "C" void field_ro_compute_members_at_017674()
{
    context_6 = context_4 + 12u;
}

// File 0x017890, text +0x017710.
extern "C" void field_ro_compute_members_at_017890(uintptr_t retained_0)
{
    context_4 = retained_0;
    context_6 = retained_0 + 1024u;
}

// File 0x018660, text +0x0184e0.
extern "C" uintptr_t field_ro_compute_members_at_018660(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 1) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 0) = static_cast<uint8_t>(context_6);
    uintptr_t value_2 = context_4 + 256u;
    return value_2 + 63u;
}

// File 0x018b00, text +0x018980.
extern "C" uintptr_t field_ro_compute_members_at_018b00()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = context_4;
    return value_0;
}

// File 0x018ccc, text +0x018b4c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_018ccc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x019364, text +0x0191e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_019364()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 184));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0196cc, text +0x01954c.
extern "C" uintptr_t field_ro_compute_members_at_0196cc()
{
    uintptr_t value_0 = context_4 + 256u;
    uintptr_t value_1 = value_0 + 63u;
    context_6 = value_1;
    return value_1;
}

// File 0x01b284, text +0x01b104.
extern "C" uintptr_t field_ro_compute_members_at_01b284()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    return value_0;
}

// File 0x01b3f0, text +0x01b270.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01b3f0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 140);
    uintptr_t value_1 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<void *>(context_4), 152));
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x01b4b0, text +0x01b330.
extern "C" void field_ro_compute_members_at_01b4b0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0) = context_6;
}

// File 0x01c6e4, text +0x01c564.
extern "C" void field_ro_compute_members_at_01c6e4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 112) = context_6;
}

// File 0x01c7fc, text +0x01c67c.
extern "C" void field_ro_compute_members_at_01c7fc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56) = context_6;
}

// File 0x01cefc, text +0x01cd7c.
extern "C" uintptr_t field_ro_compute_members_at_01cefc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    context_4 = context_4 + 1u;
    return value_0;
}

// File 0x01dbe4, text +0x01da64.
extern "C" void field_ro_compute_members_at_01dbe4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 236) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 260) = retained_0;
}

// File 0x01e118, text +0x01df98.
extern "C" uintptr_t field_ro_compute_members_at_01e118()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 140);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 20);
    return value_0;
}

// File 0x020298, text +0x020118.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_020298()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 29));
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x0205ec, text +0x02046c.
extern "C" uintptr_t field_ro_compute_members_at_0205ec()
{
    uintptr_t value_0 = context_4 + 12u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_6;
    return value_0;
}

// File 0x02202c, text +0x021eac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02202c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 48);
    uintptr_t value_2 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(context_4), 24));
    ScalarPair result = {value_0, value_2};
    return result;
}

// File 0x022ffc, text +0x022e7c.
extern "C" uintptr_t field_ro_compute_members_at_022ffc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 860);
    return value_0;
}

// File 0x023888, text +0x023708.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_023888(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 84);
    uintptr_t value_4 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<void *>(value_2), 124));
    ScalarPair result = {value_3, value_4};
    return result;
}

// File 0x023be0, text +0x023a60.
extern "C" void field_ro_compute_members_at_023be0()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 684);
}

// File 0x0248e0, text +0x024760.
extern "C" void field_ro_compute_members_at_0248e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 220) = context_6;
}

// File 0x02491c, text +0x02479c.
extern "C" void field_ro_compute_members_at_02491c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 216) = context_6;
}

// File 0x0258c4, text +0x025744.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0258c4()
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = context_4 + 288u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x025bf8, text +0x025a78.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_025bf8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = context_4 + 168u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x025cbc, text +0x025b3c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_025cbc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = context_4 + 176u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x026030, text +0x025eb0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_026030()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0287f0, text +0x028670.
extern "C" uintptr_t field_ro_compute_members_at_0287f0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 928);
    context_4 = context_4 + 1u;
    return value_0;
}

// File 0x028e9c, text +0x028d1c.
extern "C" uintptr_t field_ro_compute_members_at_028e9c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 536);
    context_4 = context_4 + 1u;
    return value_0;
}

// File 0x02c330, text +0x02c1b0.
extern "C" void field_ro_compute_members_at_02c330()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100) = context_6;
}

// File 0x02d2c0, text +0x02d140.
extern "C" void field_ro_compute_members_at_02d2c0(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 540) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 536) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 544) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_6;
}

// File 0x02e70c, text +0x02e58c.
extern "C" void field_ro_compute_members_at_02e70c()
{
    context_6 = context_4 + 3072u;
    context_6 = context_6 + 228u;
}

// File 0x02efd4, text +0x02ee54.
extern "C" void field_ro_compute_members_at_02efd4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_6;
}

// File 0x02f204, text +0x02f084.
extern "C" void field_ro_compute_members_at_02f204()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_6;
}

// File 0x02f224, text +0x02f0a4.
extern "C" void field_ro_compute_members_at_02f224()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_6;
}

// File 0x030a60, text +0x0308e0.
extern "C" void field_ro_compute_members_at_030a60()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 240) = context_6;
}

// File 0x030a9c, text +0x03091c.
extern "C" void field_ro_compute_members_at_030a9c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 244) = context_6;
}

// File 0x030ac4, text +0x030944.
extern "C" void field_ro_compute_members_at_030ac4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 224) = context_6;
}

// File 0x030ae0, text +0x030960.
extern "C" void field_ro_compute_members_at_030ae0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 228) = context_6;
}

// File 0x0323c8, text +0x032248.
extern "C" void field_ro_compute_members_at_0323c8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92) = context_6;
}

// File 0x032994, text +0x032814.
extern "C" void field_ro_compute_members_at_032994()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 236) = static_cast<uint8_t>(context_6);
}

// File 0x032dc8, text +0x032c48.
extern "C" void field_ro_compute_members_at_032dc8()
{
    context_6 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 104) = static_cast<uint8_t>(context_6);
}

// File 0x032e80, text +0x032d00.
extern "C" void field_ro_compute_members_at_032e80()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_6;
}

// File 0x033c1c, text +0x033a9c.
extern "C" void field_ro_compute_members_at_033c1c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 36) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 40) = context_6;
    context_4 = retained_0 - 184u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 44) = context_6;
}

// File 0x033d08, text +0x033b88.
extern "C" uintptr_t field_ro_compute_members_at_033d08()
{
    uintptr_t value_0 = context_4 + 148u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 76) = context_6;
    return value_0;
}

// File 0x035450, text +0x0352d0.
extern "C" void field_ro_compute_members_at_035450()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 40);
}

// File 0x0363dc, text +0x03625c.
extern "C" uintptr_t field_ro_compute_members_at_0363dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_6;
    uintptr_t value_2 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 16) = context_6;
    return value_2;
}

// File 0x03644c, text +0x0362cc.
extern "C" void field_ro_compute_members_at_03644c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12) = context_6;
}

// File 0x037e58, text +0x037cd8.
extern "C" void field_ro_compute_members_at_037e58()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 52) = context_6;
}

// File 0x038710, text +0x038590.
extern "C" void field_ro_compute_members_at_038710(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 32) = static_cast<uint8_t>(context_6);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 76) = context_6;
}

// File 0x038864, text +0x0386e4.
extern "C" void field_ro_compute_members_at_038864()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72) = context_6;
}

// File 0x0394e0, text +0x039360.
extern "C" void field_ro_compute_members_at_0394e0()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 20) = static_cast<uint8_t>(context_6);
}

// File 0x03a5a0, text +0x03a420.
extern "C" uintptr_t field_ro_compute_members_at_03a5a0()
{
    uintptr_t value_0 = 7u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 712) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 13) = static_cast<uint8_t>(value_0);
    return value_0;
}

// File 0x03adf0, text +0x03ac70.
extern "C" void field_ro_compute_members_at_03adf0(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 12);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x03aef8, text +0x03ad78.
extern "C" void field_ro_compute_members_at_03aef8(uintptr_t retained_0)
{
    context_4 = retained_0;
    context_6 = retained_0 + 416u;
}

// File 0x03b1dc, text +0x03b05c.
extern "C" uintptr_t field_ro_compute_members_at_03b1dc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 36) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 260) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 268) = context_6;
    uintptr_t value_3 = 14u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 264) = context_6;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 13) = static_cast<uint8_t>(value_3);
    return value_3;
}

// File 0x03b9f0, text +0x03b870.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03b9f0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = context_4 + 16u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03bf50, text +0x03bdd0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03bf50()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 316);
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x03ebbc, text +0x03ea3c.
extern "C" uintptr_t field_ro_compute_members_at_03ebbc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 544) = context_6;
    context_4 = retained_0;
    return context_6;
}

// File 0x03ec24, text +0x03eaa4.
extern "C" void field_ro_compute_members_at_03ec24()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 540) = static_cast<uint8_t>(context_6);
}

// File 0x03f218, text +0x03f098.
extern "C" void field_ro_compute_members_at_03f218()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 492) = context_6;
}

// File 0x03f2b8, text +0x03f138.
extern "C" void field_ro_compute_members_at_03f2b8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 501) = static_cast<uint8_t>(context_6);
}

// File 0x03f304, text +0x03f184.
extern "C" void field_ro_compute_members_at_03f304()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 500) = static_cast<uint8_t>(context_6);
}

// File 0x0407f0, text +0x040670.
extern "C" void field_ro_compute_members_at_0407f0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 12);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x046014, text +0x045e94.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_046014(uintptr_t retained_0)
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = context_4 + 20u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x04fcbc, text +0x04fb3c.
extern "C" uintptr_t field_ro_compute_members_at_04fcbc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 248);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 12);
    return value_0;
}

// File 0x053188, text +0x053008.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_053188()
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 176);
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0543bc, text +0x05423c.
extern "C" void field_ro_compute_members_at_0543bc(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 8);
    context_4 = 0u;
}

// File 0x0544d4, text +0x054354.
extern "C" void field_ro_compute_members_at_0544d4()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 4) = static_cast<uint8_t>(context_6);
}

// File 0x055c3c, text +0x055abc.
extern "C" void field_ro_compute_members_at_055c3c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
}

// File 0x0566f0, text +0x056570.
extern "C" void field_ro_compute_members_at_0566f0()
{
    context_6 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 44));
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 45) = static_cast<uint8_t>(context_6);
}

// File 0x05888c, text +0x05870c.
extern "C" uintptr_t field_ro_compute_members_at_05888c()
{
    uintptr_t value_0 = 1u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = value_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 28) = context_6;
    field<volatile uint16_t>(reinterpret_cast<void *>(context_4), 36) = static_cast<uint16_t>(context_6);
    return value_0;
}

// File 0x05b4b8, text +0x05b338.
extern "C" void field_ro_compute_members_at_05b4b8()
{
    context_6 = context_4 + 104u;
}

// File 0x05b58c, text +0x05b40c.
extern "C" void field_ro_compute_members_at_05b58c()
{
    context_6 = context_4 + 76u;
}

// File 0x05c2a8, text +0x05c128.
extern "C" uintptr_t field_ro_compute_members_at_05c2a8()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 532);
}

// File 0x05e1c8, text +0x05e048.
extern "C" void field_ro_compute_members_at_05e1c8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 16) = static_cast<uint8_t>(context_6);
}

// File 0x0614e8, text +0x061368.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0614e8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    ScalarTriple result = {value_2, value_0, value_1};
    return result;
}

// File 0x0617ec, text +0x06166c.
extern "C" void field_ro_compute_members_at_0617ec()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 212) = context_6;
}

// File 0x0619b4, text +0x061834.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0619b4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 896);
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x061c94, text +0x061b14.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_061c94()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 204);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 32);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x061d10, text +0x061b90.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_061d10()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 204);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 28);
    uintptr_t value_3 = context_6;
    ScalarTriple result = {value_3, value_1, value_2};
    return result;
}

// File 0x061dfc, text +0x061c7c.
extern "C" void field_ro_compute_members_at_061dfc(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 44) = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 52) = static_cast<uint8_t>(context_6);
}

// File 0x062ce4, text +0x062b64.
extern "C" void field_ro_compute_members_at_062ce4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 20) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 24) = context_6;
}

// File 0x062e98, text +0x062d18.
extern "C" uintptr_t field_ro_compute_members_at_062e98(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 124) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 120) = retained_0;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 128) = context_6;
    uintptr_t value_3 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 144) = context_6;
    return value_3;
}

// File 0x0646a8, text +0x064528.
extern "C" uintptr_t field_ro_compute_members_at_0646a8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
}

// File 0x0659c4, text +0x065844.
extern "C" uintptr_t field_ro_compute_members_at_0659c4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
}

// File 0x0659f8, text +0x065878.
extern "C" void field_ro_compute_members_at_0659f8()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
}

// File 0x065a44, text +0x0658c4.
extern "C" void field_ro_compute_members_at_065a44()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4);
}

// File 0x065e30, text +0x065cb0.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_065e30(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 120u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 224) = retained_0;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x066804, text +0x066684.
extern "C" uintptr_t field_ro_compute_members_at_066804()
{
    uintptr_t value_0 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40) = context_6;
    return value_0;
}

// File 0x067e34, text +0x067cb4.
extern "C" void field_ro_compute_members_at_067e34(uintptr_t retained_0)
{
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 316) = static_cast<uint8_t>(context_6);
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 317) = static_cast<uint8_t>(context_6);
    context_4 = 0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(retained_0), 318) = static_cast<uint8_t>(context_6);
}

// File 0x06852c, text +0x0683ac.
extern "C" void field_ro_compute_members_at_06852c()
{
    context_6 = context_4 + 256u;
}

// File 0x068d94, text +0x068c14.
extern "C" uintptr_t field_ro_compute_members_at_068d94()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 780);
    return context_6;
}

// File 0x06939c, text +0x06921c.
extern "C" uintptr_t field_ro_compute_members_at_06939c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 64);
    context_4 = 0u;
    return value_0;
}

// File 0x06daf8, text +0x06d978.
extern "C" uintptr_t field_ro_compute_members_at_06daf8()
{
    context_4 = context_4 + 1u;
    return context_6;
}

// File 0x07183c, text +0x0716bc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_07183c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 44);
    uintptr_t value_1 = context_4;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_6;
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x071d28, text +0x071ba8.
extern "C" void field_ro_compute_members_at_071d28()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
}

// File 0x07382c, text +0x0736ac.
extern "C" uintptr_t field_ro_compute_members_at_07382c()
{
    uintptr_t value_0 = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32) = context_6;
    return value_0;
}

// File 0x0760e4, text +0x075f64.
extern "C" void field_ro_compute_members_at_0760e4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_4;
}

// File 0x077658, text +0x0774d8.
extern "C" void field_ro_compute_members_at_077658()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 28) = static_cast<uint8_t>(context_6);
}

// File 0x078de8, text +0x078c68.
extern "C" uintptr_t field_ro_compute_members_at_078de8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    context_4 = retained_2;
    context_6 = retained_3;
    return retained_0 + 8u;
}

// File 0x078f80, text +0x078e00.
extern "C" void field_ro_compute_members_at_078f80()
{
    context_6 = context_4 + 8u;
}

// File 0x079740, text +0x0795c0.
extern "C" void field_ro_compute_members_at_079740()
{
    context_6 = context_4 + 260u;
}

// File 0x079778, text +0x0795f8.
extern "C" void field_ro_compute_members_at_079778()
{
    context_6 = context_4 + 276u;
}

// File 0x07bcb4, text +0x07bb34.
extern "C" uintptr_t field_ro_compute_members_at_07bcb4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 108);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    return value_0;
}

// File 0x07da4c, text +0x07d8cc.
extern "C" uintptr_t field_ro_compute_members_at_07da4c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 108);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    return context_4;
}

// File 0x07ed64, text +0x07ebe4.
extern "C" uintptr_t field_ro_compute_members_at_07ed64()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 1184);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    return value_0;
}

// File 0x080278, text +0x0800f8.
extern "C" void field_ro_compute_members_at_080278()
{
    context_6 = context_4 + 32u;
}

// File 0x0803ac, text +0x08022c.
extern "C" void field_ro_compute_members_at_0803ac()
{
    context_6 = context_4 + 4u;
}

// File 0x080938, text +0x0807b8.
extern "C" uintptr_t field_ro_compute_members_at_080938()
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40);
}

// File 0x081ddc, text +0x081c5c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_081ddc()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_3), 0);
    ScalarQuad result = {value_3, value_4, value_2, value_1};
    return result;
}

// File 0x082398, text +0x082218.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_082398()
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<void *>(context_4), 82));
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x082df4, text +0x082c74.
extern "C" void field_ro_compute_members_at_082df4()
{
    context_6 = context_4 + 28u;
}

// File 0x082e30, text +0x082cb0.
extern "C" void field_ro_compute_members_at_082e30()
{
    context_6 = context_4 + 40u;
}

// File 0x088e20, text +0x088ca0.
extern "C" uintptr_t field_ro_compute_members_at_088e20(uintptr_t retained_0)
{
    context_4 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
}

// File 0x0892c4, text +0x089144.
extern "C" void field_ro_compute_members_at_0892c4()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
}

// File 0x08a980, text +0x08a800.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08a980(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
    uintptr_t value_2 = 31u;
    ScalarQuad result = {value_0, value_1, retained_2, value_2};
    return result;
}

// File 0x08b5cc, text +0x08b44c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08b5cc(uintptr_t retained_0)
{
    uintptr_t value_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_4), 1));
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x08cec8, text +0x08cd48.
extern "C" uintptr_t field_ro_compute_members_at_08cec8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1868);
    context_4 = context_6 + 1024u;
    context_4 = context_4 + 844u;
    return value_0;
}

// File 0x08d1c8, text +0x08d048.
extern "C" void field_ro_compute_members_at_08d1c8()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_4), 88) = static_cast<uint8_t>(context_6);
}
#endif
