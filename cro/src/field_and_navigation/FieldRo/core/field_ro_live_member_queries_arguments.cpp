#ifdef NON_MATCHING
// Member and indexed record reads retain the surrounding routine's live
// values. Only compiler-matched field accesses are placed. Unknown word
// fields retain their original unsigned pointer-sized representation.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct MemberPair { uintptr_t first,second; };
struct MemberTriple { uintptr_t first,second,third; };
struct MemberQuad { uintptr_t first,second,third,fourth; };
}

// File 0x0024e8, text +0x002368.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0024e8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0024f0, text +0x002370.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0024f0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 12);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x002740, text +0x0025c0.
extern "C" uintptr_t field_ro_read_members_at_002740(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    return member_0;
}

// File 0x002f08, text +0x002d88.
extern "C" uintptr_t field_ro_read_members_at_002f08(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 28);
    return member_0;
}

// File 0x002f70, text +0x002df0.
extern "C" uintptr_t field_ro_read_members_at_002f70(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 44));
    return member_0;
}

// File 0x002fb0, text +0x002e30.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_002fb0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0031a0, text +0x003020.
extern "C" uintptr_t field_ro_read_members_at_0031a0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 16);
    return member_0;
}

// File 0x003c5c, text +0x003adc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_003c5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x003c6c, text +0x003aec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_003c6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 8);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x003c8c, text +0x003b0c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_003c8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x003c98, text +0x003b18.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_003c98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x003ca0, text +0x003b20.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_003ca0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0047dc, text +0x00465c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0047dc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 76);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x005548, text +0x0053c8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_005548(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 112);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x005568, text +0x0053e8.
extern "C" uintptr_t field_ro_read_members_at_005568(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 340);
    return member_0;
}

// File 0x00559c, text +0x00541c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00559c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 532);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0055e4, text +0x005464.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0055e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 516);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x005780, text +0x005600.
extern "C" uintptr_t field_ro_read_members_at_005780(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    return member_0;
}

// File 0x005790, text +0x005610.
extern "C" uintptr_t field_ro_read_members_at_005790(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    return member_0;
}

// File 0x005798, text +0x005618.
extern "C" uintptr_t field_ro_read_members_at_005798(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    return member_0;
}

// File 0x00597c, text +0x0057fc.
extern "C" uintptr_t field_ro_read_members_at_00597c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(retained_0), 28));
    return member_0;
}

// File 0x006234, text +0x0060b4.
extern "C" uintptr_t field_ro_read_members_at_006234(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    return member_0;
}

// File 0x006368, text +0x0061e8.
extern "C" uintptr_t field_ro_read_members_at_006368(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    return member_0;
}

// File 0x006520, text +0x0063a0.
extern "C" uintptr_t field_ro_read_members_at_006520(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 237));
    return member_0;
}

// File 0x0067b0, text +0x006630.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0067b0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 16);
    MemberTriple result = {member_0, retained_1, member_2};
    return result;
}

// File 0x006848, text +0x0066c8.
extern "C" uintptr_t field_ro_read_members_at_006848(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    return member_0;
}

// File 0x006910, text +0x006790.
extern "C" uintptr_t field_ro_read_members_at_006910(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 496);
    return member_0;
}

// File 0x00698c, text +0x00680c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00698c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0069a0, text +0x006820.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0069a0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0069a8, text +0x006828.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0069a8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x006a0c, text +0x00688c.
extern "C" uintptr_t field_ro_read_members_at_006a0c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    return member_0;
}

// File 0x006e30, text +0x006cb0.
extern "C" uintptr_t field_ro_read_members_at_006e30(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 56);
    return member_0;
}

// File 0x006e9c, text +0x006d1c.
extern "C" uintptr_t field_ro_read_members_at_006e9c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 316);
    return member_0;
}

// File 0x006eb8, text +0x006d38.
extern "C" uintptr_t field_ro_read_members_at_006eb8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 256);
    return member_0;
}

// File 0x006ecc, text +0x006d4c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_006ecc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 120);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x006f1c, text +0x006d9c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_006f1c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x006f98, text +0x006e18.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_006f98(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 316);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x007890, text +0x007710.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007890(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 316);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0078b0, text +0x007730.
extern "C" uintptr_t field_ro_read_members_at_0078b0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 256);
    return member_0;
}

// File 0x007b40, text +0x0079c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_007b40(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x007cc0, text +0x007b40.
extern "C" uintptr_t field_ro_read_members_at_007cc0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 60);
    return member_0;
}

// File 0x007ce4, text +0x007b64.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_007ce4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x007e20, text +0x007ca0.
extern "C" uintptr_t field_ro_read_members_at_007e20(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    return member_0;
}

// File 0x007f7c, text +0x007dfc.
extern "C" uintptr_t field_ro_read_members_at_007f7c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 84));
    return member_0;
}

// File 0x0081c4, text +0x008044.
extern "C" uintptr_t field_ro_read_members_at_0081c4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    return member_0;
}

// File 0x0084a0, text +0x008320.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0084a0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008570, text +0x0083f0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_008570(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x008824, text +0x0086a4.
extern "C" uintptr_t field_ro_read_members_at_008824(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    return member_0;
}

// File 0x0089bc, text +0x00883c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0089bc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x008a9c, text +0x00891c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_008a9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_0 + retained_2)), 0));
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_0 + retained_1)), 0));
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x008ac0, text +0x008940.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008ac0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_2 + retained_1)), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008af4, text +0x008974.
extern "C" uintptr_t field_ro_read_members_at_008af4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 80));
    return member_0;
}

// File 0x008ba8, text +0x008a28.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008ba8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_1 + retained_2)), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008bc0, text +0x008a40.
extern "C" uintptr_t field_ro_read_members_at_008bc0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    return member_0;
}

// File 0x008d6c, text +0x008bec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008d6c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 80));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008d78, text +0x008bf8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008d78(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008dac, text +0x008c2c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008dac(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 285));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x008fdc, text +0x008e5c.
extern "C" uintptr_t field_ro_read_members_at_008fdc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    return member_0;
}

// File 0x0090fc, text +0x008f7c.
extern "C" uintptr_t field_ro_read_members_at_0090fc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 176);
    return member_0;
}

// File 0x009248, text +0x0090c8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009248(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 64);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00927c, text +0x0090fc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00927c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 8);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x009344, text +0x0091c4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009344(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 60);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x009b14, text +0x009994.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009b14(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 56));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x009b34, text +0x0099b4.
extern "C" uintptr_t field_ro_read_members_at_009b34(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 76);
    return member_0;
}

// File 0x009b60, text +0x0099e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009b60(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 132));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x009d68, text +0x009be8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009d68(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x009da0, text +0x009c20.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_009da0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 16);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x009de4, text +0x009c64.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_009de4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00a624, text +0x00a4a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00a624(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 44u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x00a6d4, text +0x00a554.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00a6d4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00a730, text +0x00a5b0.
extern "C" uintptr_t field_ro_read_members_at_00a730(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    return member_0;
}

// File 0x00a818, text +0x00a698.
extern "C" uintptr_t field_ro_read_members_at_00a818(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    return member_0;
}

// File 0x00a858, text +0x00a6d8.
extern "C" uintptr_t field_ro_read_members_at_00a858(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    return member_0;
}

// File 0x00ac0c, text +0x00aa8c.
extern "C" uintptr_t field_ro_read_members_at_00ac0c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 88);
    return member_0;
}

// File 0x00adc4, text +0x00ac44.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00adc4(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 36u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x00af38, text +0x00adb8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00af38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 198));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00af44, text +0x00adc4.
extern "C" uintptr_t field_ro_read_members_at_00af44(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 36);
    return member_0;
}

// File 0x00af4c, text +0x00adcc.
extern "C" uintptr_t field_ro_read_members_at_00af4c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 204);
    return member_0;
}

// File 0x00af58, text +0x00add8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00af58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 412);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00af70, text +0x00adf0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00af70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 416);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00af88, text +0x00ae08.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00af88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 420);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00b6b0, text +0x00b530.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00b6b0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberTriple result = {member_0, retained_1, member_1};
    return result;
}

// File 0x00b7e8, text +0x00b668.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00b7e8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 224);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00b968, text +0x00b7e8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00b968(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00b988, text +0x00b808.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00b988(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00b9c4, text +0x00b844.
extern "C" uintptr_t field_ro_read_members_at_00b9c4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    return member_0;
}

// File 0x00b9f8, text +0x00b878.
extern "C" uintptr_t field_ro_read_members_at_00b9f8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    return member_0;
}

// File 0x00bd4c, text +0x00bbcc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00bd4c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x00c158, text +0x00bfd8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00c158(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00c3ac, text +0x00c22c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00c3ac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    MemberTriple result = {member_2, member_0, member_1};
    return result;
}

// File 0x00c7b4, text +0x00c634.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00c7b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 72);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00c8b0, text +0x00c730.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00c8b0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00cbf8, text +0x00ca78.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00cbf8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x00d0d4, text +0x00cf54.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00d0d4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    MemberQuad result = {retained_0, retained_1, member_1, member_0};
    return result;
}

// File 0x00d20c, text +0x00d08c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00d20c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00d230, text +0x00d0b0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00d230(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00d458, text +0x00d2d8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00d458(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 148);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x00d46c, text +0x00d2ec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00d46c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_0 + 44u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberTriple result = {member_base_0, retained_1, member_0};
    return result;
}

// File 0x00d5ac, text +0x00d42c.
extern "C" uintptr_t field_ro_read_members_at_00d5ac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 148);
    return member_0;
}

// File 0x00d944, text +0x00d7c4.
extern "C" uintptr_t field_ro_read_members_at_00d944(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
    return member_0;
}

// File 0x00e4d8, text +0x00e358.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00e4d8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberTriple result = {member_0, retained_1, member_1};
    return result;
}

// File 0x00ef34, text +0x00edb4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00ef34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    MemberQuad result = {retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x00f034, text +0x00eeb4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00f034(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x00f364, text +0x00f1e4.
extern "C" uintptr_t field_ro_read_members_at_00f364(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 308);
    return member_0;
}

// File 0x00f6a4, text +0x00f524.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00f6a4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00fa44, text +0x00f8c4.
extern "C" uintptr_t field_ro_read_members_at_00fa44(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 124);
    return member_0;
}

// File 0x00fb1c, text +0x00f99c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00fb1c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00fb24, text +0x00f9a4.
extern "C" uintptr_t field_ro_read_members_at_00fb24(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    return member_0;
}

// File 0x00fcc8, text +0x00fb48.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00fcc8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0100ec, text +0x00ff6c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0100ec(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 0));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x010128, text +0x00ffa8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_010128(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 148);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x010660, text +0x0104e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_010660(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0112f0, text +0x011170.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0112f0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x012580, text +0x012400.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_012580(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x0132dc, text +0x01315c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0132dc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x013a48, text +0x0138c8.
extern "C" uintptr_t field_ro_read_members_at_013a48(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 588);
    return member_0;
}

// File 0x013ae8, text +0x013968.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_013ae8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 16);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x013af0, text +0x013970.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_013af0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x014344, text +0x0141c4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_014344(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 24);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberQuad result = {member_1, retained_1, member_0, member_2};
    return result;
}

// File 0x014354, text +0x0141d4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_014354(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_1 + 4u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberTriple result = {retained_0, member_base_0, member_0};
    return result;
}

// File 0x01481c, text +0x01469c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01481c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x014d8c, text +0x014c0c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_014d8c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 124));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x014fac, text +0x014e2c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_014fac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x0151d4, text +0x015054.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0151d4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0156ec, text +0x01556c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0156ec(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x015a24, text +0x0158a4.
extern "C" uintptr_t field_ro_read_members_at_015a24(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 380);
    return member_0;
}

// File 0x015a2c, text +0x0158ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_015a2c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x015ef4, text +0x015d74.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_015ef4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 144);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x016220, text +0x0160a0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_016220(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberQuad result = {member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x016528, text +0x0163a8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_016528(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_1 + 4u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 4);
    MemberQuad result = {retained_0, member_base_0, member_1, member_0};
    return result;
}

// File 0x016590, text +0x016410.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_016590(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberQuad result = {member_0, retained_1, retained_2, member_1};
    return result;
}

// File 0x016610, text +0x016490.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_016610(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_0 + 36u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberTriple result = {member_base_0, retained_1, member_0};
    return result;
}

// File 0x01661c, text +0x01649c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01661c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 4);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x016628, text +0x0164a8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016628(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 292);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0169e8, text +0x016868.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0169e8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x016a84, text +0x016904.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016a84(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x017324, text +0x0171a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_017324(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 16);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x017340, text +0x0171c0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_017340(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 20);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x017738, text +0x0175b8.
extern "C" uintptr_t field_ro_read_members_at_017738(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 84);
    return member_0;
}

// File 0x01784c, text +0x0176cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01784c(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 88u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 4);
    MemberTriple result = {member_base_0, member_1, member_0};
    return result;
}

// File 0x017898, text +0x017718.
extern "C" uintptr_t field_ro_read_members_at_017898(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1112);
    return member_0;
}

// File 0x017ca0, text +0x017b20.
extern "C" uintptr_t field_ro_read_members_at_017ca0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    return member_0;
}

// File 0x017cb4, text +0x017b34.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_017cb4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x017cbc, text +0x017b3c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_017cbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 24);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x017cc4, text +0x017b44.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_017cc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 28);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x017ccc, text +0x017b4c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_017ccc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x017cd4, text +0x017b54.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_017cd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x018014, text +0x017e94.
extern "C" uintptr_t field_ro_read_members_at_018014(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    return member_0;
}

// File 0x018494, text +0x018314.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_018494(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 164);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 172));
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 348);
    MemberTriple result = {member_2, member_1, member_0};
    return result;
}

// File 0x0187d8, text +0x018658.
extern "C" uintptr_t field_ro_read_members_at_0187d8(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 184));
    return member_0;
}

// File 0x018a44, text +0x0188c4.
extern "C" uintptr_t field_ro_read_members_at_018a44(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 232));
    return member_0;
}

// File 0x018a70, text +0x0188f0.
extern "C" uintptr_t field_ro_read_members_at_018a70(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    return member_0;
}

// File 0x01908c, text +0x018f0c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01908c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0190e4, text +0x018f64.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0190e4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 68);
    MemberQuad result = {member_0, member_1, retained_2, member_2};
    return result;
}

// File 0x0192bc, text +0x01913c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0192bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0192f8, text +0x019178.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0192f8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 16);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0193b0, text +0x019230.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0193b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 140);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0194e8, text +0x019368.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0194e8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x0197f0, text +0x019670.
extern "C" uintptr_t field_ro_read_members_at_0197f0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 1));
    return member_0;
}

// File 0x019840, text +0x0196c0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_019840(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 68);
    MemberQuad result = {member_0, retained_1, member_1, member_2};
    return result;
}

// File 0x019968, text +0x0197e8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_019968(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 72);
    MemberQuad result = {member_0, retained_1, member_1, member_2};
    return result;
}

// File 0x01a598, text +0x01a418.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01a598(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01a654, text +0x01a4d4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01a654(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    MemberQuad result = {member_0, retained_1, retained_2, member_1};
    return result;
}

// File 0x01a788, text +0x01a608.
extern "C" uintptr_t field_ro_read_members_at_01a788(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 140);
    return member_0;
}

// File 0x01a790, text +0x01a610.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01a790(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberQuad result = {retained_0, member_0, retained_2, member_1};
    return result;
}

// File 0x01a8a0, text +0x01a720.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01a8a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01a9fc, text +0x01a87c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01a9fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01ab94, text +0x01aa14.
extern "C" uintptr_t field_ro_read_members_at_01ab94(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 140);
    return member_0;
}

// File 0x01b488, text +0x01b308.
extern "C" uintptr_t field_ro_read_members_at_01b488(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 240);
    return member_0;
}

// File 0x01b5c4, text +0x01b444.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b5c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + (retained_1 << 2))), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01c058, text +0x01bed8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01c058(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 84);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01c0bc, text +0x01bf3c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01c0bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x01c0d4, text +0x01bf54.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01c0d4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01c440, text +0x01c2c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01c440(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01c4fc, text +0x01c37c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01c4fc(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 64u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x01c6b8, text +0x01c538.
extern "C" uintptr_t field_ro_read_members_at_01c6b8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 112);
    return member_0;
}

// File 0x01cd50, text +0x01cbd0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01cd50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + retained_3)), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x01cf9c, text +0x01ce1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01cf9c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 228);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01d84c, text +0x01d6cc.
extern "C" uintptr_t field_ro_read_members_at_01d84c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 264));
    return member_0;
}

// File 0x01d878, text +0x01d6f8.
extern "C" uintptr_t field_ro_read_members_at_01d878(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 248);
    return member_0;
}

// File 0x01daac, text +0x01d92c.
extern "C" uintptr_t field_ro_read_members_at_01daac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 228);
    return member_0;
}

// File 0x01dbbc, text +0x01da3c.
extern "C" uintptr_t field_ro_read_members_at_01dbbc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 8);
    return member_0;
}

// File 0x01dbcc, text +0x01da4c.
extern "C" uintptr_t field_ro_read_members_at_01dbcc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 12);
    return member_0;
}

// File 0x01dbe0, text +0x01da60.
extern "C" uintptr_t field_ro_read_members_at_01dbe0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 0);
    return member_0;
}

// File 0x01e324, text +0x01e1a4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01e324(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>((retained_0 + retained_1)), 0));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x01e3f8, text +0x01e278.
extern "C" uintptr_t field_ro_read_members_at_01e3f8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 156);
    return member_0;
}

// File 0x01e8f4, text +0x01e774.
extern "C" uintptr_t field_ro_read_members_at_01e8f4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 216);
    return member_0;
}

// File 0x01ec58, text +0x01ead8.
extern "C" uintptr_t field_ro_read_members_at_01ec58(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    return member_0;
}

// File 0x01ed50, text +0x01ebd0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01ed50(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 52));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01eed0, text +0x01ed50.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01eed0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 868);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x01f154, text +0x01efd4.
extern "C" uintptr_t field_ro_read_members_at_01f154(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 868);
    return member_0;
}

// File 0x01f450, text +0x01f2d0.
extern "C" uintptr_t field_ro_read_members_at_01f450(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 144);
    return member_0;
}

// File 0x01fa7c, text +0x01f8fc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01fa7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x01fc00, text +0x01fa80.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01fc00(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 269));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01fd70, text +0x01fbf0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01fd70(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 15));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x020364, text +0x0201e4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_020364(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + retained_1)), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0203e8, text +0x020268.
extern "C" uintptr_t field_ro_read_members_at_0203e8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + retained_1)), 0);
    return member_0;
}

// File 0x020534, text +0x0203b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_020534(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 8));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0207f0, text +0x020670.
extern "C" uintptr_t field_ro_read_members_at_0207f0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 13));
    return member_0;
}

// File 0x0209ac, text +0x02082c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0209ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0209c4, text +0x020844.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0209c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 8);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0209cc, text +0x02084c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0209cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 4);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x020a00, text +0x020880.
extern "C" uintptr_t field_ro_read_members_at_020a00(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 8);
    return member_0;
}

// File 0x0212c4, text +0x021144.
extern "C" uintptr_t field_ro_read_members_at_0212c4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 28));
    return member_0;
}

// File 0x021a44, text +0x0218c4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 12));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021a4c, text +0x0218cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a4c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 14));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021a7c, text +0x0218fc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a7c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021a84, text +0x021904.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a84(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 48);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021a8c, text +0x02190c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a8c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 52);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021a94, text +0x021914.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021a94(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 56);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x021b34, text +0x0219b4.
extern "C" uintptr_t field_ro_read_members_at_021b34(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 0));
    return member_0;
}

// File 0x0220b0, text +0x021f30.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0220b0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 848);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0220e0, text +0x021f60.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0220e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 892);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x022250, text +0x0220d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_022250(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x0228b8, text +0x022738.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0228b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1108);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x022f88, text +0x022e08.
extern "C" uintptr_t field_ro_read_members_at_022f88(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 888);
    return member_0;
}

// File 0x022fb4, text +0x022e34.
extern "C" uintptr_t field_ro_read_members_at_022fb4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 848);
    return member_0;
}

// File 0x023f6c, text +0x023dec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_023f6c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 8));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x023f74, text +0x023df4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_023f74(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 10));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x023fcc, text +0x023e4c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_023fcc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 60);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x023fd4, text +0x023e54.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_023fd4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 64);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x024444, text +0x0242c4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_024444(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 16);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x025260, text +0x0250e0.
extern "C" uintptr_t field_ro_read_members_at_025260(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 44));
    return member_0;
}

// File 0x025e1c, text +0x025c9c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_025e1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 44);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x026004, text +0x025e84.
extern "C" uintptr_t field_ro_read_members_at_026004(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 16);
    return member_0;
}

// File 0x026458, text +0x0262d8.
extern "C" uintptr_t field_ro_read_members_at_026458(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    return member_0;
}

// File 0x026460, text +0x0262e0.
extern "C" uintptr_t field_ro_read_members_at_026460(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 24);
    return member_0;
}

// File 0x0265f8, text +0x026478.
extern "C" uintptr_t field_ro_read_members_at_0265f8(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 0));
    return member_0;
}

// File 0x026634, text +0x0264b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_026634(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 16));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x026664, text +0x0264e4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_026664(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_base_0 = (retained_0 + 32u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 8);
    MemberQuad result = {member_base_0, member_0, retained_2, member_1};
    return result;
}

// File 0x026c10, text +0x026a90.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_026c10(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 1272);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x026c28, text +0x026aa8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_026c28(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x026c38, text +0x026ab8.
extern "C" uintptr_t field_ro_read_members_at_026c38(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1272);
    return member_0;
}

// File 0x026dcc, text +0x026c4c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_026dcc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 104);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x026f5c, text +0x026ddc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_026f5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x027094, text +0x026f14.
extern "C" uintptr_t field_ro_read_members_at_027094(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 796);
    return member_0;
}

// File 0x027188, text +0x027008.
extern "C" uintptr_t field_ro_read_members_at_027188(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 50));
    return member_0;
}

// File 0x0271f4, text +0x027074.
extern "C" uintptr_t field_ro_read_members_at_0271f4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 928);
    return member_0;
}

// File 0x0272ec, text +0x02716c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0272ec(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 56);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x027668, text +0x0274e8.
extern "C" uintptr_t field_ro_read_members_at_027668(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 700);
    return member_0;
}

// File 0x0278cc, text +0x02774c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0278cc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x027b24, text +0x0279a4.
extern "C" uintptr_t field_ro_read_members_at_027b24(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 536);
    return member_0;
}

// File 0x027df8, text +0x027c78.
extern "C" uintptr_t field_ro_read_members_at_027df8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 104);
    return member_0;
}

// File 0x027ffc, text +0x027e7c.
extern "C" uintptr_t field_ro_read_members_at_027ffc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    return member_0;
}

// File 0x0280b8, text +0x027f38.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0280b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x028134, text +0x027fb4.
extern "C" uintptr_t field_ro_read_members_at_028134(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 17));
    return member_0;
}

// File 0x02945c, text +0x0292dc.
extern "C" uintptr_t field_ro_read_members_at_02945c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 12));
    return member_0;
}

// File 0x02a17c, text +0x029ffc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02a17c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02a944, text +0x02a7c4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02a944(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x02a9dc, text +0x02a85c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02a9dc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 48);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02ad94, text +0x02ac14.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02ad94(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 264);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02b088, text +0x02af08.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_02b088(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 88);
    MemberQuad result = {retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x02b0a0, text +0x02af20.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02b0a0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 96);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02b938, text +0x02b7b8.
extern "C" uintptr_t field_ro_read_members_at_02b938(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 28));
    return member_0;
}

// File 0x02bb90, text +0x02ba10.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02bb90(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 116);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x02d308, text +0x02d188.
extern "C" uintptr_t field_ro_read_members_at_02d308(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 136);
    return member_0;
}

// File 0x02d3e0, text +0x02d260.
extern "C" uintptr_t field_ro_read_members_at_02d3e0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 880);
    return member_0;
}

// File 0x02dbac, text +0x02da2c.
extern "C" uintptr_t field_ro_read_members_at_02dbac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 92);
    return member_0;
}

// File 0x02f090, text +0x02ef10.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02f090(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02f144, text +0x02efc4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_02f144(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 12);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x02f350, text +0x02f1d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02f350(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 40));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02f948, text +0x02f7c8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_02f948(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 14));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x02f980, text +0x02f800.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_02f980(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 48);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x02ff88, text +0x02fe08.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02ff88(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 224);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02ffc0, text +0x02fe40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02ffc0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1184);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0300e4, text +0x02ff64.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0300e4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 248);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 252);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    MemberTriple result = {member_0, member_1, member_2};
    return result;
}

// File 0x030910, text +0x030790.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_030910(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 76);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 76);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x031058, text +0x030ed8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_031058(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x031200, text +0x031080.
extern "C" uintptr_t field_ro_read_members_at_031200(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 16));
    return member_0;
}

// File 0x03129c, text +0x03111c.
extern "C" uintptr_t field_ro_read_members_at_03129c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 836);
    return member_0;
}

// File 0x0313a4, text +0x031224.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0313a4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 36));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0314cc, text +0x03134c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0314cc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 164);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 168);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x031b8c, text +0x031a0c.
extern "C" uintptr_t field_ro_read_members_at_031b8c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 100);
    return member_0;
}

// File 0x032128, text +0x031fa8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_032128(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 5));
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 6));
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x032764, text +0x0325e4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_032764(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 252);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0329d4, text +0x032854.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0329d4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x032f70, text +0x032df0.
extern "C" uintptr_t field_ro_read_members_at_032f70(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1184);
    return member_0;
}

// File 0x033318, text +0x033198.
extern "C" uintptr_t field_ro_read_members_at_033318(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 244);
    return member_0;
}

// File 0x0333c4, text +0x033244.
extern "C" uintptr_t field_ro_read_members_at_0333c4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 220);
    return member_0;
}

// File 0x033f18, text +0x033d98.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_033f18(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x033fec, text +0x033e6c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_033fec(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x034060, text +0x033ee0.
extern "C" uintptr_t field_ro_read_members_at_034060(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 40));
    return member_0;
}

// File 0x034074, text +0x033ef4.
extern "C" uintptr_t field_ro_read_members_at_034074(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (retained_0 << 2))), 0);
    return member_0;
}

// File 0x03413c, text +0x033fbc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03413c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 8);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x034144, text +0x033fc4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_034144(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 12);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0345cc, text +0x03444c.
extern "C" uintptr_t field_ro_read_members_at_0345cc(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 145));
    return member_0;
}

// File 0x034710, text +0x034590.
extern "C" uintptr_t field_ro_read_members_at_034710(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 144));
    return member_0;
}

// File 0x034db0, text +0x034c30.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_034db0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x034e4c, text +0x034ccc.
extern "C" uintptr_t field_ro_read_members_at_034e4c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 24);
    return member_0;
}

// File 0x03509c, text +0x034f1c.
extern "C" uintptr_t field_ro_read_members_at_03509c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
    return member_0;
}

// File 0x0350ac, text +0x034f2c.
extern "C" uintptr_t field_ro_read_members_at_0350ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    return member_0;
}

// File 0x0355e4, text +0x035464.
extern "C" uintptr_t field_ro_read_members_at_0355e4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 16));
    return member_0;
}

// File 0x0355fc, text +0x03547c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0355fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 812);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x035620, text +0x0354a0.
extern "C" uintptr_t field_ro_read_members_at_035620(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 820);
    return member_0;
}

// File 0x0359a0, text +0x035820.
extern "C" uintptr_t field_ro_read_members_at_0359a0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 4));
    return member_0;
}

// File 0x035f40, text +0x035dc0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_035f40(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    MemberTriple result = {member_2, retained_1, member_1};
    return result;
}

// File 0x035fa8, text +0x035e28.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_035fa8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_3 + retained_2)), 0));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x036100, text +0x035f80.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_036100(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x037210, text +0x037090.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_037210(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 28);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0375dc, text +0x03745c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0375dc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 64));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x037f7c, text +0x037dfc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_037f7c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 912);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x037f84, text +0x037e04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_037f84(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 32);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x037fe4, text +0x037e64.
extern "C" uintptr_t field_ro_read_members_at_037fe4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 952);
    return member_0;
}

// File 0x038034, text +0x037eb4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_038034(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x0381a0, text +0x038020.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0381a0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 44));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x03860c, text +0x03848c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03860c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 136);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0388e0, text +0x038760.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0388e0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 33));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x03892c, text +0x0387ac.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03892c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 0));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x038938, text +0x0387b8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_038938(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 4));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x038cd4, text +0x038b54.
extern "C" uintptr_t field_ro_read_members_at_038cd4(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 20);
    return member_0;
}

// File 0x039004, text +0x038e84.
extern "C" uintptr_t field_ro_read_members_at_039004(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 336);
    return member_0;
}

// File 0x0391a8, text +0x039028.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0391a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0391b0, text +0x039030.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0391b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 124);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0391b8, text +0x039038.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0391b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 164);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0391c0, text +0x039040.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0391c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 168);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x03928c, text +0x03910c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03928c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 108);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x03be68, text +0x03bce8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03be68(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 8u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x03bfb8, text +0x03be38.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03bfb8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x03c4b8, text +0x03c338.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03c4b8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 16);
    MemberTriple result = {member_0, retained_1, member_2};
    return result;
}

// File 0x03c6b0, text +0x03c530.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03c6b0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 48));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x03d138, text +0x03cfb8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03d138(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x03d678, text +0x03d4f8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03d678(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 24);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x03ef28, text +0x03eda8.
extern "C" uintptr_t field_ro_read_members_at_03ef28(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 484);
    return member_0;
}

// File 0x040fd8, text +0x040e58.
extern "C" uintptr_t field_ro_read_members_at_040fd8(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 72));
    return member_0;
}

// File 0x0410c4, text +0x040f44.
extern "C" uintptr_t field_ro_read_members_at_0410c4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 75));
    return member_0;
}

// File 0x043420, text +0x0432a0.
extern "C" uintptr_t field_ro_read_members_at_043420(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 36));
    return member_0;
}

// File 0x043464, text +0x0432e4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_043464(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x043560, text +0x0433e0.
extern "C" uintptr_t field_ro_read_members_at_043560(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 36));
    return member_0;
}

// File 0x043bec, text +0x043a6c.
extern "C" uintptr_t field_ro_read_members_at_043bec(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 64);
    return member_0;
}

// File 0x0443f8, text +0x044278.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0443f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 248);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x044404, text +0x044284.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_044404(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    MemberTriple result = {member_2, member_1, member_0};
    return result;
}

// File 0x046b64, text +0x0469e4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_046b64(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 304);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0474e4, text +0x047364.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0474e4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x048f18, text +0x048d98.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_048f18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 68));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x048f44, text +0x048dc4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_048f44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 68));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x04c0d8, text +0x04bf58.
extern "C" uintptr_t field_ro_read_members_at_04c0d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 0);
    return member_0;
}

// File 0x04c1e8, text +0x04c068.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04c1e8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04c2dc, text +0x04c15c.
extern "C" uintptr_t field_ro_read_members_at_04c2dc(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 5));
    return member_0;
}

// File 0x04c3a0, text +0x04c220.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_04c3a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x04cb78, text +0x04c9f8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_04cb78(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 228);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x04cbcc, text +0x04ca4c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_04cbcc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 212);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberQuad result = {member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x04d0c0, text +0x04cf40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04d0c0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 40);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04d720, text +0x04d5a0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04d720(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 86));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04dee4, text +0x04dd64.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04dee4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 1));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04e730, text +0x04e5b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04e730(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 552);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04ed64, text +0x04ebe4.
extern "C" uintptr_t field_ro_read_members_at_04ed64(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 87));
    return member_0;
}

// File 0x04ef78, text +0x04edf8.
extern "C" uintptr_t field_ro_read_members_at_04ef78(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 196);
    return member_0;
}

// File 0x04f010, text +0x04ee90.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04f010(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 76);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04f018, text +0x04ee98.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04f018(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 80);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x05020c, text +0x05008c.
extern "C" uintptr_t field_ro_read_members_at_05020c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 828);
    return member_0;
}

// File 0x05022c, text +0x0500ac.
extern "C" uintptr_t field_ro_read_members_at_05022c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 896);
    return member_0;
}

// File 0x050680, text +0x050500.
extern "C" uintptr_t field_ro_read_members_at_050680(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 32));
    return member_0;
}

// File 0x050a40, text +0x0508c0.
extern "C" uintptr_t field_ro_read_members_at_050a40(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 780);
    return member_0;
}

// File 0x050d60, text +0x050be0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_050d60(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 212);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0518ac, text +0x05172c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0518ac(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 40));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0518b8, text +0x051738.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0518b8(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 32));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x052144, text +0x051fc4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_052144(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x053424, text +0x0532a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_053424(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 60);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05388c, text +0x05370c.
extern "C" uintptr_t field_ro_read_members_at_05388c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + (retained_2 << 2))), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_1 << 2))), 0);
    return member_1;
}

// File 0x053a94, text +0x053914.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_053a94(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 5));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x053e14, text +0x053c94.
extern "C" uintptr_t field_ro_read_members_at_053e14(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 96);
    return member_0;
}

// File 0x054310, text +0x054190.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_054310(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x054550, text +0x0543d0.
extern "C" uintptr_t field_ro_read_members_at_054550(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 36));
    return member_0;
}

// File 0x05465c, text +0x0544dc.
extern "C" uintptr_t field_ro_read_members_at_05465c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_2), 12));
    return member_0;
}

// File 0x05516c, text +0x054fec.
extern "C" uintptr_t field_ro_read_members_at_05516c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 0));
    return member_0;
}

// File 0x0558a4, text +0x055724.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0558a4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x055a20, text +0x0558a0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_055a20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x055df8, text +0x055c78.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_055df8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x055fe0, text +0x055e60.
extern "C" uintptr_t field_ro_read_members_at_055fe0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_3), 4));
    return member_0;
}

// File 0x056024, text +0x055ea4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_056024(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 4));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0562a0, text +0x056120.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0562a0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 45));
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x056380, text +0x056200.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_056380(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 180);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0572b0, text +0x057130.
extern "C" uintptr_t field_ro_read_members_at_0572b0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 292));
    return member_0;
}

// File 0x058234, text +0x0580b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_058234(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 320);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0582c0, text +0x058140.
extern "C" uintptr_t field_ro_read_members_at_0582c0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + (retained_1 << 2))), 0);
    return member_0;
}

// File 0x058438, text +0x0582b8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_058438(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 4));
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 6));
    MemberQuad result = {member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x0592cc, text +0x05914c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0592cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 148);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0592dc, text +0x05915c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0592dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 152);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0592ec, text +0x05916c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0592ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 156);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0592fc, text +0x05917c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0592fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 160);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x059320, text +0x0591a0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_059320(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 176);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x059330, text +0x0591b0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_059330(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 172);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x059340, text +0x0591c0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_059340(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 168);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x059350, text +0x0591d0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_059350(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 164);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x059ddc, text +0x059c5c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_059ddc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x05b124, text +0x05afa4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05b124(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x05b1d4, text +0x05b054.
extern "C" uintptr_t field_ro_read_members_at_05b1d4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 24));
    return member_0;
}

// File 0x05bea0, text +0x05bd20.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05bea0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 4));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05becc, text +0x05bd4c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05becc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 64);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x05bf1c, text +0x05bd9c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05bf1c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 12));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05c6e8, text +0x05c568.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05c6e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + (retained_2 << 2))), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05cd44, text +0x05cbc4.
extern "C" uintptr_t field_ro_read_members_at_05cd44(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 8));
    return member_0;
}

// File 0x05cdcc, text +0x05cc4c.
extern "C" uintptr_t field_ro_read_members_at_05cdcc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 4);
    return member_0;
}

// File 0x05cde4, text +0x05cc64.
extern "C" uintptr_t field_ro_read_members_at_05cde4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    return member_0;
}

// File 0x05d858, text +0x05d6d8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05d858(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 56);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x05db64, text +0x05d9e4.
extern "C" uintptr_t field_ro_read_members_at_05db64(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 232);
    return member_0;
}

// File 0x05dbbc, text +0x05da3c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05dbbc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 6));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05dc04, text +0x05da84.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05dc04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_2), 24));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x05dc10, text +0x05da90.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05dc10(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_2), 76));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05e188, text +0x05e008.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05e188(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x05e2dc, text +0x05e15c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e2dc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 8));
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x05e954, text +0x05e7d4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e954(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 28);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x05ecfc, text +0x05eb7c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05ecfc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x05f444, text +0x05f2c4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05f444(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x05fe40, text +0x05fcc0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05fe40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 4);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05fe4c, text +0x05fccc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05fe4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_2), 10));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x05fe58, text +0x05fcd8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05fe58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_2), 8));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05fe8c, text +0x05fd0c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05fe8c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 10));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x061280, text +0x061100.
extern "C" uintptr_t field_ro_read_members_at_061280(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1192);
    return member_0;
}

// File 0x0613e0, text +0x061260.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0613e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 48));
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x061f3c, text +0x061dbc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_061f3c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 176);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x062ee0, text +0x062d60.
extern "C" uintptr_t field_ro_read_members_at_062ee0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 20));
    return member_0;
}

// File 0x0639ac, text +0x06382c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0639ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 924);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0639d8, text +0x063858.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0639d8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberQuad result = {retained_0, retained_1, member_1, member_0};
    return result;
}

// File 0x0639fc, text +0x06387c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0639fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x063ef8, text +0x063d78.
extern "C" uintptr_t field_ro_read_members_at_063ef8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 192);
    return member_0;
}

// File 0x06409c, text +0x063f1c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06409c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0641c8, text +0x064048.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0641c8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x064770, text +0x0645f0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_064770(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + retained_2)), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x06614c, text +0x065fcc.
extern "C" uintptr_t field_ro_read_members_at_06614c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 0));
    return member_0;
}

// File 0x0661a4, text +0x066024.
extern "C" uintptr_t field_ro_read_members_at_0661a4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 2));
    return member_0;
}

// File 0x0661c0, text +0x066040.
extern "C" uintptr_t field_ro_read_members_at_0661c0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 4));
    return member_0;
}

// File 0x0661d8, text +0x066058.
extern "C" uintptr_t field_ro_read_members_at_0661d8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 6));
    return member_0;
}

// File 0x0664c4, text +0x066344.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0664c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 128);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0668a0, text +0x066720.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0668a0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x066c14, text +0x066a94.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_066c14(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_2)), 0);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x067220, text +0x0670a0.
extern "C" uintptr_t field_ro_read_members_at_067220(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 228);
    return member_0;
}

// File 0x067a44, text +0x0678c4.
extern "C" uintptr_t field_ro_read_members_at_067a44(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 272);
    return member_0;
}

// File 0x0683e4, text +0x068264.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0683e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x068a44, text +0x0688c4.
extern "C" uintptr_t field_ro_read_members_at_068a44(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 140);
    return member_0;
}

// File 0x068a4c, text +0x0688cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_068a4c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x068a94, text +0x068914.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_068a94(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 140);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 72);
    MemberQuad result = {member_0, member_1, retained_2, member_2};
    return result;
}

// File 0x069890, text +0x069710.
extern "C" uintptr_t field_ro_read_members_at_069890(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 164);
    return member_0;
}

// File 0x06a064, text +0x069ee4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06a064(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 76);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x06a7f4, text +0x06a674.
extern "C" uintptr_t field_ro_read_members_at_06a7f4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 856);
    return member_0;
}

// File 0x06aa94, text +0x06a914.
extern "C" uintptr_t field_ro_read_members_at_06aa94(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1180);
    return member_0;
}

// File 0x06b2a4, text +0x06b124.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06b2a4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 68));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x06dc38, text +0x06dab8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06dc38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x06df88, text +0x06de08.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06df88(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x06e02c, text +0x06deac.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06e02c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberQuad result = {member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x06e0e8, text +0x06df68.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e0e8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 124));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 84);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x06e304, text +0x06e184.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06e304(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x06e340, text +0x06e1c0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06e340(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + retained_3)), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x06e3b0, text +0x06e230.
extern "C" uintptr_t field_ro_read_members_at_06e3b0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + retained_0)), 0);
    return member_0;
}

// File 0x06e9a8, text +0x06e828.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e9a8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 92);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x06fc44, text +0x06fac4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06fc44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 124);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x070754, text +0x0705d4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_070754(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x070d50, text +0x070bd0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_070d50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_2 + retained_3)), 0));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x071354, text +0x0711d4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_071354(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_1 + retained_0)), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x071cb8, text +0x071b38.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_071cb8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 36));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0722a0, text +0x072120.
extern "C" uintptr_t field_ro_read_members_at_0722a0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 45));
    return member_0;
}

// File 0x072328, text +0x0721a8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_072328(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_0 + 124u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberTriple result = {member_base_0, retained_1, member_0};
    return result;
}

// File 0x0728f0, text +0x072770.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0728f0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 0));
    uintptr_t member_base_1 = (retained_0 + 1u);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(member_base_1), 0));
    MemberQuad result = {member_base_1, retained_1, member_0, member_1};
    return result;
}

// File 0x0729bc, text +0x07283c.
extern "C" uintptr_t field_ro_read_members_at_0729bc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 808);
    return member_0;
}

// File 0x072f34, text +0x072db4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_072f34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 68);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x072f50, text +0x072dd0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_072f50(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 68);
    MemberQuad result = {member_0, member_1, retained_2, member_2};
    return result;
}

// File 0x072f6c, text +0x072dec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_072f6c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 28);
    MemberTriple result = {member_0, member_1, member_2};
    return result;
}

// File 0x0731fc, text +0x07307c.
extern "C" uintptr_t field_ro_read_members_at_0731fc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
    return member_0;
}

// File 0x074948, text +0x0747c8.
extern "C" uintptr_t field_ro_read_members_at_074948(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 48);
    return member_0;
}

// File 0x074978, text +0x0747f8.
extern "C" uintptr_t field_ro_read_members_at_074978(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 60);
    return member_0;
}

// File 0x074c0c, text +0x074a8c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074c0c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 2));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x074ff4, text +0x074e74.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074ff4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x0750b4, text +0x074f34.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0750b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + (retained_1 << 2))), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_0 << 2))), 0);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x075224, text +0x0750a4.
extern "C" uintptr_t field_ro_read_members_at_075224(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_2 + (retained_0 << 2))), 0);
    return member_0;
}

// File 0x07546c, text +0x0752ec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07546c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (retained_2 << 2))), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0762bc, text +0x07613c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0762bc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x076dac, text +0x076c2c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_076dac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_2), 0));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x076dbc, text +0x076c3c.
extern "C" uintptr_t field_ro_read_members_at_076dbc(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(retained_0), 2));
    return member_0;
}

// File 0x076dc4, text +0x076c44.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_076dc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_2), 4));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x076dd4, text +0x076c54.
extern "C" uintptr_t field_ro_read_members_at_076dd4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(retained_0), 6));
    return member_0;
}

// File 0x076f88, text +0x076e08.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_076f88(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 45));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x07729c, text +0x07711c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07729c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x077d54, text +0x077bd4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_077d54(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 84);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x078b3c, text +0x0789bc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_078b3c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 12));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x07902c, text +0x078eac.
extern "C" uintptr_t field_ro_read_members_at_07902c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 260);
    return member_0;
}

// File 0x0798bc, text +0x07973c.
extern "C" uintptr_t field_ro_read_members_at_0798bc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 132);
    return member_0;
}

// File 0x07a668, text +0x07a4e8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07a668(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 192);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07a9b4, text +0x07a834.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07a9b4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 764);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07ac9c, text +0x07ab1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07ac9c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 8));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07afe0, text +0x07ae60.
extern "C" uintptr_t field_ro_read_members_at_07afe0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 184);
    return member_0;
}

// File 0x07c0a4, text +0x07bf24.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07c0a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x07c4b8, text +0x07c338.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07c4b8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 60);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07cd74, text +0x07cbf4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07cd74(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1148);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07cd80, text +0x07cc00.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07cd80(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1140);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x07dbac, text +0x07da2c.
extern "C" uintptr_t field_ro_read_members_at_07dbac(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 46));
    return member_0;
}

// File 0x07dd58, text +0x07dbd8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07dd58(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 340u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x07e084, text +0x07df04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07e084(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 6));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07e3fc, text +0x07e27c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07e3fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_1), 6));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07e610, text +0x07e490.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07e610(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 120));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x07ec7c, text +0x07eafc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07ec7c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 44);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07ef70, text +0x07edf0.
extern "C" uintptr_t field_ro_read_members_at_07ef70(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 60));
    return member_0;
}

// File 0x07f008, text +0x07ee88.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07f008(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x07f0e8, text +0x07ef68.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07f0e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_2 + (retained_0 << 2))), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07f8ac, text +0x07f72c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07f8ac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1184);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 248);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    MemberPair result = {member_1, member_2};
    return result;
}

// File 0x07fc04, text +0x07fa84.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07fc04(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 252);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07ff48, text +0x07fdc8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07ff48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07ff54, text +0x07fdd4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07ff54(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_2 + (retained_0 << 2))), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x080008, text +0x07fe88.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_080008(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 8));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x080488, text +0x080308.
extern "C" uintptr_t field_ro_read_members_at_080488(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_0), 0));
    return member_0;
}

// File 0x0811e4, text +0x081064.
extern "C" uintptr_t field_ro_read_members_at_0811e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 772);
    return member_0;
}

// File 0x08218c, text +0x08200c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08218c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_0), 64));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x082228, text +0x0820a8.
extern "C" uintptr_t field_ro_read_members_at_082228(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_0), 48));
    return member_0;
}

// File 0x08227c, text +0x0820fc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08227c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_1), 32));
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x082288, text +0x082108.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_082288(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 76);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0822a8, text +0x082128.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0822a8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_1), 32));
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x0823f4, text +0x082274.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0823f4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_0), 82));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x082440, text +0x0822c0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_082440(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_2), 48));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x082cd8, text +0x082b58.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_082cd8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 1184);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 252);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 248);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2), 0);
    MemberTriple result = {member_2, member_1, member_3};
    return result;
}

// File 0x08447c, text +0x0842fc.
extern "C" uintptr_t field_ro_read_members_at_08447c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 168);
    return member_0;
}

// File 0x084484, text +0x084304.
extern "C" uintptr_t field_ro_read_members_at_084484(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 51));
    return member_0;
}

// File 0x084718, text +0x084598.
extern "C" uintptr_t field_ro_read_members_at_084718(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 2));
    return member_0;
}

// File 0x084740, text +0x0845c0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_084740(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 140);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x084e88, text +0x084d08.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_084e88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x085024, text +0x084ea4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_085024(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_1 + retained_3)), 0));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0852b4, text +0x085134.
extern "C" uintptr_t field_ro_read_members_at_0852b4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 188);
    return member_0;
}

// File 0x085a68, text +0x0858e8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_085a68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberQuad result = {member_2, member_1, retained_2, member_0};
    return result;
}

// File 0x086750, text +0x0865d0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_086750(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    MemberTriple result = {retained_0, member_1, member_2};
    return result;
}

// File 0x087560, text +0x0873e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_087560(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x087580, text +0x087400.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_087580(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x08792c, text +0x0877ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08792c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 512);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x087940, text +0x0877c0.
extern "C" uintptr_t field_ro_read_members_at_087940(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 520);
    return member_0;
}

// File 0x0879ec, text +0x08786c.
extern "C" uintptr_t field_ro_read_members_at_0879ec(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 120);
    return member_0;
}

// File 0x088124, text +0x087fa4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_088124(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    MemberQuad result = {member_0, retained_1, retained_2, member_2};
    return result;
}

// File 0x088140, text +0x087fc0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_088140(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_base_1 = (member_0 + 684u);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_1), 0);
    MemberQuad result = {member_1, retained_1, retained_2, member_base_1};
    return result;
}

// File 0x0887fc, text +0x08867c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0887fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 64);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x088af0, text +0x088970.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_088af0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 896);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x088afc, text +0x08897c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_088afc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1), 44));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x088d10, text +0x088b90.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_088d10(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x088d88, text +0x088c08.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_088d88(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0890a0, text +0x088f20.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0890a0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 76);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0899ac, text +0x08982c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0899ac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 88);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0899d4, text +0x089854.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0899d4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 116);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0899e4, text +0x089864.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0899e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 124);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0899ec, text +0x08986c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0899ec(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 128);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x08a594, text +0x08a414.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08a594(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 248);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 240);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x08a7bc, text +0x08a63c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08a7bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_3 + (retained_0 << 2))), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x08a98c, text +0x08a80c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08a98c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 252);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x08aa24, text +0x08a8a4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08aa24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + member_1)), 0);
    MemberQuad result = {retained_0, member_1, retained_2, member_2};
    return result;
}

// File 0x08afa8, text +0x08ae28.
extern "C" uintptr_t field_ro_read_members_at_08afa8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 908);
    return member_0;
}

// File 0x08b054, text +0x08aed4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08b054(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 72);
    MemberQuad result = {member_0, member_1, retained_2, member_2};
    return result;
}

// File 0x08b084, text +0x08af04.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08b084(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 72);
    MemberQuad result = {member_0, retained_1, member_1, member_2};
    return result;
}

// File 0x08b760, text +0x08b5e0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08b760(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 552);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x08c530, text +0x08c3b0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08c530(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 252);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x08c8f8, text +0x08c778.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08c8f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 80);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x08cf6c, text +0x08cdec.
extern "C" uintptr_t field_ro_read_members_at_08cf6c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 200);
    return member_0;
}

// File 0x08d3b8, text +0x08d238.
extern "C" uintptr_t field_ro_read_members_at_08d3b8(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 86));
    return member_0;
}

// File 0x08db48, text +0x08d9c8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08db48(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 248);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x08e77c, text +0x08e5fc.
extern "C" uintptr_t field_ro_read_members_at_08e77c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0 - 160u), 0);
    return member_0;
}

// File 0x08e7f8, text +0x08e678.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08e7f8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 76);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 76);
    MemberTriple result = {retained_0, member_1, member_0};
    return result;
}

// File 0x08e8c0, text +0x08e740.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08e8c0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0 - 28u), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x08ee88, text +0x08ed08.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08ee88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    MemberQuad result = {member_0, retained_1, retained_2, member_2};
    return result;
}

// File 0x091f54, text +0x091dd4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_091f54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 0));
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x091f60, text +0x091de0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_091f60(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_0 + 1u);
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(member_base_0), 0));
    MemberTriple result = {member_base_0, retained_1, member_0};
    return result;
}

// File 0x0921ac, text +0x09202c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0921ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 0));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0bcab0, text +0x0bc930.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0bcab0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_base_0 = (retained_0 + 1u);
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(member_base_0), 0));
    MemberQuad result = {member_base_0, retained_1, retained_2, member_0};
    return result;
}
#endif
