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
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x006df8, text +0x006c78.
extern "C" void field_ro_compute_members_at_006df8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16) = context_7;
}

// File 0x0094e0, text +0x009360.
extern "C" uintptr_t field_ro_compute_members_at_0094e0()
{
    context_7 = context_6 + 64u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
}

// File 0x00aaa8, text +0x00a928.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00aaa8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 68);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 148);
    context_7 = value_1 & 255u;
    ScalarTriple result = {value_0, value_3, value_1};
    return result;
}

// File 0x00b2b8, text +0x00b138.
extern "C" void field_ro_compute_members_at_00b2b8(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
}

// File 0x00c148, text +0x00bfc8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00c148(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
    context_6 = retained_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00e5f8, text +0x00e478.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00e5f8(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 84);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 192);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00f384, text +0x00f204.
extern "C" void field_ro_compute_members_at_00f384()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 52);
}

// File 0x0112a0, text +0x011120.
extern "C" uintptr_t field_ro_compute_members_at_0112a0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 220);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 16);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 20);
    return context_6;
}

// File 0x017ff0, text +0x017e70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_017ff0()
{
    context_7 = 0u;
    uintptr_t value_1 = ~0u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_6), 284) = static_cast<uint8_t>(context_7);
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 288) = value_1;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 292) = value_1;
    uintptr_t value_5 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(context_6), 184));
    ScalarPair result = {value_5, value_1};
    return result;
}

// File 0x0181a4, text +0x018024.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0181a4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = context_7 + 212u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 188) = value_0;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0181d0, text +0x018050.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0181d0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20);
    context_6 = context_6 + 24u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 208) = value_0;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01f188, text +0x01f008.
extern "C" uintptr_t field_ro_compute_members_at_01f188(uintptr_t retained_0)
{
    context_6 = retained_0;
    uintptr_t value_1 = retained_0 + 8u;
    context_7 = 0u;
    return value_1;
}

// File 0x01f630, text +0x01f4b0.
extern "C" void field_ro_compute_members_at_01f630()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 56) = context_7;
}

// File 0x01fd0c, text +0x01fb8c.
extern "C" uintptr_t field_ro_compute_members_at_01fd0c()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    field<volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4) = context_6;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = context_6;
    return value_0;
}

// File 0x0207fc, text +0x02067c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0207fc(uintptr_t, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8);
    uintptr_t value_3 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12);
    ScalarQuad result = {value_3, retained_1, value_2, value_1};
    return result;
}

// File 0x029988, text +0x029808.
extern "C" uintptr_t field_ro_compute_members_at_029988()
{
    context_6 = context_7 + 1024u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1060);
    context_6 = context_6 + 36u;
    return value_1;
}

// File 0x0299d8, text +0x029858.
extern "C" uintptr_t field_ro_compute_members_at_0299d8()
{
    context_6 = context_7 + 1024u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1140);
    context_6 = context_6 + 116u;
    return value_1;
}

// File 0x029a28, text +0x0298a8.
extern "C" uintptr_t field_ro_compute_members_at_029a28()
{
    context_6 = context_7 + 1152u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1152);
}

// File 0x029a74, text +0x0298f4.
extern "C" uintptr_t field_ro_compute_members_at_029a74()
{
    context_6 = context_7 + 1168u;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 1168);
}

// File 0x029ac0, text +0x029940.
extern "C" uintptr_t field_ro_compute_members_at_029ac0()
{
    context_7 = context_6 + 1024u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1192);
    context_7 = context_7 + 168u;
    return value_1;
}

// File 0x029b24, text +0x0299a4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_029b24(uintptr_t retained_0)
{
    context_7 = context_6 + 1232u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 1232);
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x02f288, text +0x02f108.
extern "C" void field_ro_compute_members_at_02f288()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_7;
}

// File 0x035f0c, text +0x035d8c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_035f0c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 24);
    context_6 = 1u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03ac20, text +0x03aaa0.
extern "C" void field_ro_compute_members_at_03ac20()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 692) = context_7;
}

// File 0x03ac54, text +0x03aad4.
extern "C" void field_ro_compute_members_at_03ac54()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 704) = context_7;
}

// File 0x03beec, text +0x03bd6c.
extern "C" uintptr_t field_ro_compute_members_at_03beec()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    return context_7;
}

// File 0x03bf28, text +0x03bda8.
extern "C" uintptr_t field_ro_compute_members_at_03bf28()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 316);
}

// File 0x03d7a0, text +0x03d620.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03d7a0(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    context_6 = 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f4a8, text +0x03f328.
extern "C" void field_ro_compute_members_at_03f4a8()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 452) = context_7;
}

// File 0x03f4dc, text +0x03f35c.
extern "C" void field_ro_compute_members_at_03f4dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 460) = context_7;
}

// File 0x03fbb4, text +0x03fa34.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03fbb4()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = context_6;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x041240, text +0x0410c0.
extern "C" void field_ro_compute_members_at_041240(uintptr_t retained_0, uintptr_t retained_1)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 24);
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 0);
}

// File 0x045890, text +0x045710.
extern "C" void field_ro_compute_members_at_045890()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 252) = context_7;
}

// File 0x04ec44, text +0x04eac4.
extern "C" void field_ro_compute_members_at_04ec44()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52) = context_7;
}

// File 0x052284, text +0x052104.
extern "C" uintptr_t field_ro_compute_members_at_052284()
{
    uintptr_t value_0 = context_6;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 104);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 36);
    return context_6;
}

// File 0x05317c, text +0x052ffc.
extern "C" void field_ro_compute_members_at_05317c()
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24);
}

// File 0x05541c, text +0x05529c.
extern "C" uintptr_t field_ro_compute_members_at_05541c(uintptr_t retained_0)
{
    context_7 = context_7 + 1u;
    return retained_0 + context_6;
}

// File 0x05c0e0, text +0x05bf60.
extern "C" void field_ro_compute_members_at_05c0e0()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 12) = context_7;
}

// File 0x05c260, text +0x05c0e0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05c260(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 8);
    uintptr_t value_2 = 0u;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x05c390, text +0x05c210.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05c390(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 16);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4);
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x0659f4, text +0x065874.
extern "C" void field_ro_compute_members_at_0659f4()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = context_7;
}

// File 0x065a40, text +0x0658c0.
extern "C" void field_ro_compute_members_at_065a40()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 8) = context_7;
}

// File 0x06652c, text +0x0663ac.
extern "C" void field_ro_compute_members_at_06652c(uintptr_t retained_0)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 108);
    context_7 = context_7 + context_6;
}

// File 0x0667f4, text +0x066674.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0667f4(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0) = context_6;
    uintptr_t value_1 = retained_0 + 16u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x067968, text +0x0677e8.
extern "C" void field_ro_compute_members_at_067968()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 228) = context_7;
}

// File 0x0685f0, text +0x068470.
extern "C" void field_ro_compute_members_at_0685f0(uintptr_t retained_0)
{
    context_7 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<void *>(retained_0), 184));
    context_6 = context_6 + 63u;
}

// File 0x06a0dc, text +0x069f5c.
extern "C" uintptr_t field_ro_compute_members_at_06a0dc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 4);
    return value_0;
}

// File 0x06cd34, text +0x06cbb4.
extern "C" void field_ro_compute_members_at_06cd34()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_7), 4) = context_6;
}

// File 0x072ee8, text +0x072d68.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_072ee8()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 52);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 20);
    uintptr_t value_3 = context_7;
    ScalarTriple result = {value_0, value_3, value_2};
    return result;
}

// File 0x0732dc, text +0x07315c.
extern "C" uintptr_t field_ro_compute_members_at_0732dc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0) = context_7;
    uintptr_t value_1 = 16u;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 4) = context_7;
    return value_1;
}

// File 0x07339c, text +0x07321c.
extern "C" void field_ro_compute_members_at_07339c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 24) = retained_2;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 20) = context_7;
}

// File 0x07342c, text +0x0732ac.
extern "C" void field_ro_compute_members_at_07342c()
{
    context_7 = context_7 + 1u;
    context_6 = context_6 + 84u;
}

// File 0x075ce4, text +0x075b64.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_075ce4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = 20u;
    uintptr_t value_1 = context_6 + context_7;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x07722c, text +0x0770ac.
extern "C" void field_ro_compute_members_at_07722c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 32) = context_7;
}

// File 0x077770, text +0x0775f0.
extern "C" void field_ro_compute_members_at_077770()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_6), 36) = context_7;
}

// File 0x07c0b8, text +0x07bf38.
extern "C" void field_ro_compute_members_at_07c0b8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 16);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 88);
}

// File 0x07cbfc, text +0x07ca7c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07cbfc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = context_6 + 424u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x07da94, text +0x07d914.
extern "C" uintptr_t field_ro_compute_members_at_07da94(uintptr_t retained_0)
{
    context_7 = retained_0;
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 184);
}

// File 0x07ebe8, text +0x07ea68.
extern "C" void field_ro_compute_members_at_07ebe8()
{
    context_6 = context_6 + 868u;
    context_7 = context_7 + 872u;
}

// File 0x07f7c0, text +0x07f640.
extern "C" uintptr_t field_ro_compute_members_at_07f7c0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    context_7 = 0u;
    return value_0;
}

// File 0x08681c, text +0x08669c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08681c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = 0u;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 0);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 8);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 12);
    ScalarTriple result = {retained_0, value_2, value_1};
    return result;
}

// File 0x089cbc, text +0x089b3c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_089cbc()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 244);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_1, value_3, value_2};
    return result;
}

// File 0x089d1c, text +0x089b9c.
extern "C" void field_ro_compute_members_at_089d1c()
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 248);
}

// File 0x089de0, text +0x089c60.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_089de0()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_7), 0);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 244);
    uintptr_t value_2 = 31u;
    uintptr_t value_3 = 0u;
    ScalarQuad result = {value_0, value_1, value_3, value_2};
    return result;
}

// File 0x08a960, text +0x08a7e0.
extern "C" uintptr_t field_ro_compute_members_at_08a960()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 248);
    context_7 = context_6;
    return value_0;
}

// File 0x08b288, text +0x08b108.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_08b288()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = 31u;
    uintptr_t value_2 = 0u;
    uintptr_t value_3 = context_7;
    ScalarQuad result = {value_0, value_3, value_2, value_1};
    return result;
}

// File 0x08cb50, text +0x08c9d0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08cb50()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_6), 0);
    uintptr_t value_1 = context_7;
    uintptr_t value_2 = 1u;
    ScalarTriple result = {value_0, value_1, value_2};
    return result;
}

// File 0x08e28c, text +0x08e10c.
extern "C" uintptr_t field_ro_compute_members_at_08e28c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_6 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    return context_7;
}

// File 0x08e554, text +0x08e3d4.
extern "C" uintptr_t field_ro_compute_members_at_08e554(uintptr_t retained_0)
{
    context_7 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 248);
    return context_6;
}
#endif
