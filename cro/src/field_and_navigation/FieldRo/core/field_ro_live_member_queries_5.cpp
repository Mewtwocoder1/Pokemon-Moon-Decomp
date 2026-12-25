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
__global_reg(2) uintptr_t context_5;

// File 0x004650, text +0x0044d0.
extern "C" uintptr_t field_ro_read_members_at_004650()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 44));
    return member_0;
}

// File 0x0057dc, text +0x00565c.
extern "C" uintptr_t field_ro_read_members_at_0057dc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 508);
    return member_0;
}

// File 0x005e9c, text +0x005d1c.
extern "C" uintptr_t field_ro_read_members_at_005e9c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    return member_0;
}

// File 0x006cd4, text +0x006b54.
extern "C" uintptr_t field_ro_read_members_at_006cd4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + (context_5 << 2))), 0);
    return member_0;
}

// File 0x006dc0, text +0x006c40.
extern "C" uintptr_t field_ro_read_members_at_006dc0()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 60));
    return member_0;
}

// File 0x006df0, text +0x006c70.
extern "C" uintptr_t field_ro_read_members_at_006df0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    return member_0;
}

// File 0x006e6c, text +0x006cec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_006e6c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 316);
    MemberPair result = {member_1, member_2};
    return result;
}

// File 0x006e94, text +0x006d14.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_006e94(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x006f90, text +0x006e10.
extern "C" uintptr_t field_ro_read_members_at_006f90()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    return member_0;
}

// File 0x007a34, text +0x0078b4.
extern "C" uintptr_t field_ro_read_members_at_007a34(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (context_5 << 2))), 0);
    return member_0;
}

// File 0x007af0, text +0x007970.
extern "C" void field_ro_read_members_at_007af0(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
}

// File 0x007afc, text +0x00797c.
extern "C" void field_ro_read_members_at_007afc(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
}

// File 0x007b58, text +0x0079d8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007b58(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x007d08, text +0x007b88.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007d08(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + (context_5 << 2))), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x007f00, text +0x007d80.
extern "C" uintptr_t field_ro_read_members_at_007f00()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 52);
    return member_0;
}

// File 0x007f88, text +0x007e08.
extern "C" uintptr_t field_ro_read_members_at_007f88()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 44);
    return member_0;
}

// File 0x008114, text +0x007f94.
extern "C" uintptr_t field_ro_read_members_at_008114()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 48);
    return member_0;
}

// File 0x008990, text +0x008810.
extern "C" uintptr_t field_ro_read_members_at_008990(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    return member_0;
}

// File 0x009218, text +0x009098.
extern "C" void field_ro_read_members_at_009218()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
}

// File 0x0095a0, text +0x009420.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0095a0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x009630, text +0x0094b0.
extern "C" void field_ro_read_members_at_009630(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
}

// File 0x009cbc, text +0x009b3c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009cbc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 32);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x00a494, text +0x00a314.
extern "C" uintptr_t field_ro_read_members_at_00a494(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 148);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 44);
    return member_0;
}

// File 0x00ab18, text +0x00a998.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00ab18(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00abf8, text +0x00aa78.
extern "C" void field_ro_read_members_at_00abf8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 148);
}

// File 0x00ac18, text +0x00aa98.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00ac18(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00adcc, text +0x00ac4c.
extern "C" void field_ro_read_members_at_00adcc(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
}

// File 0x00aef4, text +0x00ad74.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00aef4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 184);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00afc4, text +0x00ae44.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00afc4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    uintptr_t member_4 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 148);
    MemberQuad result = {member_4, retained_1, member_1, member_2};
    return result;
}

// File 0x00b1fc, text +0x00b07c.
extern "C" uintptr_t field_ro_read_members_at_00b1fc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    return member_0;
}

// File 0x00b91c, text +0x00b79c.
extern "C" void field_ro_read_members_at_00b91c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 76);
}

// File 0x00bc70, text +0x00baf0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00bc70(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberTriple result = {member_0, retained_1, member_1};
    return result;
}

// File 0x00bca0, text +0x00bb20.
extern "C" uintptr_t field_ro_read_members_at_00bca0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    return member_0;
}

// File 0x00bfc0, text +0x00be40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00bfc0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_base_0 = (retained_1 + 44u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 8);
    MemberPair result = {member_0, member_base_0};
    return result;
}

// File 0x00bffc, text +0x00be7c.
extern "C" uintptr_t field_ro_read_members_at_00bffc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 84);
    return member_0;
}

// File 0x00c018, text +0x00be98.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00c018(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 84);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00c150, text +0x00bfd0.
extern "C" uintptr_t field_ro_read_members_at_00c150()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    return member_0;
}

// File 0x00c458, text +0x00c2d8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00c458(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00c884, text +0x00c704.
extern "C" void field_ro_read_members_at_00c884(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 248);
}

// File 0x00cc08, text +0x00ca88.
extern "C" uintptr_t field_ro_read_members_at_00cc08()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    return member_0;
}

// File 0x00cd18, text +0x00cb98.
extern "C" uintptr_t field_ro_read_members_at_00cd18()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
    return member_0;
}

// File 0x00cf6c, text +0x00cdec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00cf6c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x00d148, text +0x00cfc8.
extern "C" void field_ro_read_members_at_00d148(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
}

// File 0x00d37c, text +0x00d1fc.
extern "C" uintptr_t field_ro_read_members_at_00d37c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 332);
    return member_0;
}

// File 0x00d3c8, text +0x00d248.
extern "C" uintptr_t field_ro_read_members_at_00d3c8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 312);
    return member_0;
}

// File 0x00d3d4, text +0x00d254.
extern "C" uintptr_t field_ro_read_members_at_00d3d4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 248);
    return member_0;
}

// File 0x00d47c, text +0x00d2fc.
extern "C" void field_ro_read_members_at_00d47c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 216);
}

// File 0x00d7fc, text +0x00d67c.
extern "C" void field_ro_read_members_at_00d7fc(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 204);
}

// File 0x00d930, text +0x00d7b0.
extern "C" uintptr_t field_ro_read_members_at_00d930()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 68);
    return member_0;
}

// File 0x00e090, text +0x00df10.
extern "C" void field_ro_read_members_at_00e090(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
}

// File 0x00e25c, text +0x00e0dc.
extern "C" uintptr_t field_ro_read_members_at_00e25c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 148);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2), 4);
    return member_3;
}

// File 0x00ed44, text +0x00ebc4.
extern "C" uintptr_t field_ro_read_members_at_00ed44()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 0));
    return member_0;
}

// File 0x00eed4, text +0x00ed54.
extern "C" uintptr_t field_ro_read_members_at_00eed4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    return member_0;
}

// File 0x00ef54, text +0x00edd4.
extern "C" void field_ro_read_members_at_00ef54(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
}

// File 0x00f428, text +0x00f2a8.
extern "C" void field_ro_read_members_at_00f428(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 12);
}

// File 0x00f878, text +0x00f6f8.
extern "C" void field_ro_read_members_at_00f878(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
}

// File 0x00fcd4, text +0x00fb54.
extern "C" void field_ro_read_members_at_00fcd4(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 184);
}

// File 0x010348, text +0x0101c8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_010348()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x0104ec, text +0x01036c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0104ec(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x010874, text +0x0106f4.
extern "C" uintptr_t field_ro_read_members_at_010874(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 148);
    return member_0;
}

// File 0x011000, text +0x010e80.
extern "C" uintptr_t field_ro_read_members_at_011000(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 68);
    return member_0;
}

// File 0x011408, text +0x011288.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_011408(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 68);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 148);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x011d10, text +0x011b90.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_011d10(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 384);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x012594, text +0x012414.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_012594(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 204);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x013300, text +0x013180.
extern "C" uintptr_t field_ro_read_members_at_013300(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 32);
    return member_0;
}

// File 0x013898, text +0x013718.
extern "C" void field_ro_read_members_at_013898(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 220);
}

// File 0x013c44, text +0x013ac4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_013c44(uintptr_t retained_0)
{
    uintptr_t member_base_0 = (retained_0 + 44u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 0);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0), 8);
    MemberPair result = {member_base_0, member_0};
    return result;
}

// File 0x014138, text +0x013fb8.
extern "C" uintptr_t field_ro_read_members_at_014138(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 184);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 76);
    return member_1;
}

// File 0x0149f8, text +0x014878.
extern "C" uintptr_t field_ro_read_members_at_0149f8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 20);
    return member_0;
}

// File 0x014e7c, text +0x014cfc.
extern "C" uintptr_t field_ro_read_members_at_014e7c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    return member_0;
}

// File 0x014fec, text +0x014e6c.
extern "C" void field_ro_read_members_at_014fec(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (retained_0 << 2))), 0);
}

// File 0x015aac, text +0x01592c.
extern "C" uintptr_t field_ro_read_members_at_015aac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 204);
    return member_1;
}

// File 0x0169f0, text +0x016870.
extern "C" void field_ro_read_members_at_0169f0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 204);
}

// File 0x016e30, text +0x016cb0.
extern "C" void field_ro_read_members_at_016e30(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
}

// File 0x0171f0, text +0x017070.
extern "C" uintptr_t field_ro_read_members_at_0171f0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 224);
    return member_0;
}

// File 0x017b28, text +0x0179a8.
extern "C" uintptr_t field_ro_read_members_at_017b28()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1112);
    return member_0;
}

// File 0x017b60, text +0x0179e0.
extern "C" uintptr_t field_ro_read_members_at_017b60()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 40);
    return member_0;
}

// File 0x01818c, text +0x01800c.
extern "C" uintptr_t field_ro_read_members_at_01818c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 140);
    return member_0;
}

// File 0x018530, text +0x0183b0.
extern "C" uintptr_t field_ro_read_members_at_018530()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 176);
    return member_0;
}

// File 0x018580, text +0x018400.
extern "C" uintptr_t field_ro_read_members_at_018580()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 184));
    return member_0;
}

// File 0x01898c, text +0x01880c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01898c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 168);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0189c8, text +0x018848.
extern "C" uintptr_t field_ro_read_members_at_0189c8()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 318));
    return member_0;
}

// File 0x0189f4, text +0x018874.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0189f4(uintptr_t, uintptr_t retained_1)
{
    context_5 = (context_5 + 140u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
    MemberTriple result = {member_0, retained_1, member_1};
    return result;
}

// File 0x018b58, text +0x0189d8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_018b58(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x018f34, text +0x018db4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_018f34(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 268);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2), 16);
    MemberTriple result = {member_1, retained_1, member_3};
    return result;
}

// File 0x019254, text +0x0190d4.
extern "C" uintptr_t field_ro_read_members_at_019254()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 8));
    return member_0;
}

// File 0x019aac, text +0x01992c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_019aac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_5), 12));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01a608, text +0x01a488.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01a608(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 20);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01a6fc, text +0x01a57c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01a6fc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_5), 12));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberQuad result = {retained_0, member_1, retained_2, member_0};
    return result;
}

// File 0x01a98c, text +0x01a80c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01a98c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 184));
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x01b290, text +0x01b110.
extern "C" void field_ro_read_members_at_01b290(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
}

// File 0x01b504, text +0x01b384.
extern "C" uintptr_t field_ro_read_members_at_01b504()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 240);
    return member_0;
}

// File 0x01c510, text +0x01c390.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01c510(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 104));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01c568, text +0x01c3e8.
extern "C" uintptr_t field_ro_read_members_at_01c568()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 100);
    return member_0;
}

// File 0x01cd30, text +0x01cbb0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01cd30(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01cd84, text +0x01cc04.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01cd84(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01cea0, text +0x01cd20.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01cea0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01d3d8, text +0x01d258.
extern "C" uintptr_t field_ro_read_members_at_01d3d8(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 204);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 12);
    return member_1;
}

// File 0x01d858, text +0x01d6d8.
extern "C" uintptr_t field_ro_read_members_at_01d858()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 256);
    return member_0;
}

// File 0x01dc30, text +0x01dab0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01dc30(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01e65c, text +0x01e4dc.
extern "C" uintptr_t field_ro_read_members_at_01e65c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 96);
    return member_0;
}

// File 0x01e67c, text +0x01e4fc.
extern "C" uintptr_t field_ro_read_members_at_01e67c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 120);
    return member_0;
}

// File 0x01e694, text +0x01e514.
extern "C" uintptr_t field_ro_read_members_at_01e694()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 116);
    return member_0;
}

// File 0x01f09c, text +0x01ef1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01f09c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 44);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x01f1b8, text +0x01f038.
extern "C" uintptr_t field_ro_read_members_at_01f1b8()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 24));
    return member_0;
}

// File 0x01f6dc, text +0x01f55c.
extern "C" uintptr_t field_ro_read_members_at_01f6dc()
{
    context_5 = (context_5 + 96u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    return member_1;
}

// File 0x01f6f0, text +0x01f570.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01f6f0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x01fc64, text +0x01fae4.
extern "C" uintptr_t field_ro_read_members_at_01fc64()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 116));
    return member_0;
}

// File 0x01fd18, text +0x01fb98.
extern "C" uintptr_t field_ro_read_members_at_01fd18()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 112);
    return member_0;
}

// File 0x02148c, text +0x02130c.
extern "C" uintptr_t field_ro_read_members_at_02148c()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 14));
    return member_0;
}

// File 0x021b68, text +0x0219e8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_021b68()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 48);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 148);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2), 264);
    MemberPair result = {member_1, member_3};
    return result;
}

// File 0x021bdc, text +0x021a5c.
extern "C" uintptr_t field_ro_read_members_at_021bdc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    return member_0;
}

// File 0x021c50, text +0x021ad0.
extern "C" uintptr_t field_ro_read_members_at_021c50()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 0));
    return member_0;
}

// File 0x021cd0, text +0x021b50.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_021cd0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 60);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x021e8c, text +0x021d0c.
extern "C" uintptr_t field_ro_read_members_at_021e8c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 52);
    return member_0;
}

// File 0x021ef4, text +0x021d74.
extern "C" uintptr_t field_ro_read_members_at_021ef4()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 197));
    return member_0;
}

// File 0x0223e0, text +0x022260.
extern "C" uintptr_t field_ro_read_members_at_0223e0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1184);
    return member_0;
}

// File 0x02247c, text +0x0222fc.
extern "C" uintptr_t field_ro_read_members_at_02247c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1864);
    return member_0;
}

// File 0x022814, text +0x022694.
extern "C" uintptr_t field_ro_read_members_at_022814()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 216);
    return member_0;
}

// File 0x022c2c, text +0x022aac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_022c2c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 20);
    MemberPair result = {member_1, member_2};
    return result;
}

// File 0x023738, text +0x0235b8.
extern "C" void field_ro_read_members_at_023738()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
}

// File 0x0245d4, text +0x024454.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0245d4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x024bf0, text +0x024a70.
extern "C" uintptr_t field_ro_read_members_at_024bf0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 84);
    return member_0;
}

// File 0x025ae0, text +0x025960.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_025ae0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x025b10, text +0x025990.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_025b10(uintptr_t retained_0)
{
    context_5 = (context_5 + 4u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x026494, text +0x026314.
extern "C" uintptr_t field_ro_read_members_at_026494()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    return member_0;
}

// File 0x0264a4, text +0x026324.
extern "C" uintptr_t field_ro_read_members_at_0264a4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 64);
    return member_0;
}

// File 0x0264bc, text +0x02633c.
extern "C" uintptr_t field_ro_read_members_at_0264bc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 88);
    return member_0;
}

// File 0x0264c4, text +0x026344.
extern "C" uintptr_t field_ro_read_members_at_0264c4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 92);
    return member_0;
}

// File 0x026628, text +0x0264a8.
extern "C" uintptr_t field_ro_read_members_at_026628()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 184);
    return member_0;
}

// File 0x0266fc, text +0x02657c.
extern "C" uintptr_t field_ro_read_members_at_0266fc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1124);
    return member_0;
}

// File 0x026a18, text +0x026898.
extern "C" uintptr_t field_ro_read_members_at_026a18()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 408);
    return member_0;
}

// File 0x026b90, text +0x026a10.
extern "C" uintptr_t field_ro_read_members_at_026b90()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 864);
    return member_0;
}

// File 0x026f30, text +0x026db0.
extern "C" uintptr_t field_ro_read_members_at_026f30()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1140);
    return member_0;
}

// File 0x026fac, text +0x026e2c.
extern "C" void field_ro_read_members_at_026fac(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1152);
}

// File 0x027130, text +0x026fb0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_027130(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 796);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x02753c, text +0x0273bc.
extern "C" uintptr_t field_ro_read_members_at_02753c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 700);
    return member_0;
}

// File 0x027de8, text +0x027c68.
extern "C" void field_ro_read_members_at_027de8(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1168);
}

// File 0x027e08, text +0x027c88.
extern "C" uintptr_t field_ro_read_members_at_027e08()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 16));
    return member_0;
}

// File 0x027fa0, text +0x027e20.
extern "C" uintptr_t field_ro_read_members_at_027fa0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 180);
    return member_0;
}

// File 0x0280cc, text +0x027f4c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0280cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0283f0, text +0x028270.
extern "C" uintptr_t field_ro_read_members_at_0283f0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 932);
    return member_0;
}

// File 0x028740, text +0x0285c0.
extern "C" void field_ro_read_members_at_028740(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 864);
}

// File 0x028754, text +0x0285d4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_028754(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_0 + context_5)), 0));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0287b4, text +0x028634.
extern "C" uintptr_t field_ro_read_members_at_0287b4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 204);
    return member_0;
}

// File 0x028df0, text +0x028c70.
extern "C" void field_ro_read_members_at_028df0(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 408);
}

// File 0x029370, text +0x0291f0.
extern "C" uintptr_t field_ro_read_members_at_029370()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 996);
    return member_0;
}

// File 0x02957c, text +0x0293fc.
extern "C" void field_ro_read_members_at_02957c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 540);
}

// File 0x029678, text +0x0294f8.
extern "C" void field_ro_read_members_at_029678(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1232);
}

// File 0x02ad5c, text +0x02abdc.
extern "C" uintptr_t field_ro_read_members_at_02ad5c()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 48));
    return member_0;
}

// File 0x02adc0, text +0x02ac40.
extern "C" void field_ro_read_members_at_02adc0()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
}

// File 0x02d3fc, text +0x02d27c.
extern "C" void field_ro_read_members_at_02d3fc(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
}

// File 0x02f000, text +0x02ee80.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02f000(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x02f3a4, text +0x02f224.
extern "C" void field_ro_read_members_at_02f3a4(uintptr_t retained_0)
{
    context_5 = field<const volatile uint8_t>(reinterpret_cast<const void *>((context_5 + retained_0)), 0);
}

// File 0x032774, text +0x0325f4.
extern "C" void field_ro_read_members_at_032774(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2), 44);
}

// File 0x033554, text +0x0333d4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_033554(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 72);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x033568, text +0x0333e8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_033568(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 224);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x03539c, text +0x03521c.
extern "C" uintptr_t field_ro_read_members_at_03539c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 72);
    return member_0;
}

// File 0x03562c, text +0x0354ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03562c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 68);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x035638, text +0x0354b8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_035638(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0), 508));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x037578, text +0x0373f8.
extern "C" void field_ro_read_members_at_037578(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 16);
}

// File 0x037598, text +0x037418.
extern "C" void field_ro_read_members_at_037598(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
}

// File 0x0375a4, text +0x037424.
extern "C" void field_ro_read_members_at_0375a4(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
}

// File 0x0375ac, text +0x03742c.
extern "C" void field_ro_read_members_at_0375ac(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
}

// File 0x0375cc, text +0x03744c.
extern "C" void field_ro_read_members_at_0375cc(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 56);
}

// File 0x0375d4, text +0x037454.
extern "C" void field_ro_read_members_at_0375d4(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 60);
}

// File 0x037d94, text +0x037c14.
extern "C" void field_ro_read_members_at_037d94(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 64);
}

// File 0x037f08, text +0x037d88.
extern "C" uintptr_t field_ro_read_members_at_037f08()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 212);
    return member_0;
}

// File 0x03816c, text +0x037fec.
extern "C" uintptr_t field_ro_read_members_at_03816c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 132);
    return member_0;
}

// File 0x038178, text +0x037ff8.
extern "C" uintptr_t field_ro_read_members_at_038178()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 136);
    return member_0;
}

// File 0x038508, text +0x038388.
extern "C" void field_ro_read_members_at_038508(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 44);
}

// File 0x038510, text +0x038390.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_038510(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 48);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 100);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 92);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 80);
    MemberTriple result = {member_3, member_1, member_2};
    return result;
}

// File 0x0389c4, text +0x038844.
extern "C" void field_ro_read_members_at_0389c4(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 84);
}

// File 0x03939c, text +0x03921c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03939c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 108));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 104);
    MemberQuad result = {retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x0393ec, text +0x03926c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0393ec(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 120));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 116);
    MemberQuad result = {retained_0, member_0, retained_2, member_1};
    return result;
}

// File 0x03ac64, text +0x03aae4.
extern "C" uintptr_t field_ro_read_members_at_03ac64()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 688);
    return member_0;
}

// File 0x03be2c, text +0x03bcac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03be2c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 52);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x03c87c, text +0x03c6fc.
extern "C" void field_ro_read_members_at_03c87c(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
}

// File 0x03e700, text +0x03e580.
extern "C" uintptr_t field_ro_read_members_at_03e700(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 316);
    return member_1;
}

// File 0x03e728, text +0x03e5a8.
extern "C" uintptr_t field_ro_read_members_at_03e728()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 316);
    return member_0;
}

// File 0x03ec00, text +0x03ea80.
extern "C" uintptr_t field_ro_read_members_at_03ec00()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 28));
    return member_0;
}

// File 0x03f11c, text +0x03ef9c.
extern "C" uintptr_t field_ro_read_members_at_03f11c()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 246));
    return member_0;
}

// File 0x03f2bc, text +0x03f13c.
extern "C" uintptr_t field_ro_read_members_at_03f2bc()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 244));
    return member_0;
}

// File 0x03f3e4, text +0x03f264.
extern "C" uintptr_t field_ro_read_members_at_03f3e4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 492);
    return member_0;
}

// File 0x03f3f8, text +0x03f278.
extern "C" uintptr_t field_ro_read_members_at_03f3f8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 480);
    return member_0;
}

// File 0x03f400, text +0x03f280.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03f400(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 520);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x03f4ec, text +0x03f36c.
extern "C" uintptr_t field_ro_read_members_at_03f4ec()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 448);
    return member_0;
}

// File 0x040c3c, text +0x040abc.
extern "C" uintptr_t field_ro_read_members_at_040c3c()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 52));
    return member_0;
}

// File 0x040c44, text +0x040ac4.
extern "C" uintptr_t field_ro_read_members_at_040c44()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 53));
    return member_0;
}

// File 0x040c4c, text +0x040acc.
extern "C" uintptr_t field_ro_read_members_at_040c4c()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 54));
    return member_0;
}

// File 0x040c54, text +0x040ad4.
extern "C" uintptr_t field_ro_read_members_at_040c54()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 55));
    return member_0;
}

// File 0x044cd0, text +0x044b50.
extern "C" uintptr_t field_ro_read_members_at_044cd0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 316);
    return member_2;
}

// File 0x045818, text +0x045698.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_045818(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 232);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 16);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x045830, text +0x0456b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_045830()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 232);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 248);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    MemberPair result = {member_2, member_1};
    return result;
}

// File 0x045864, text +0x0456e4.
extern "C" uintptr_t field_ro_read_members_at_045864()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 232);
    return member_0;
}

// File 0x045fd4, text +0x045e54.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_045fd4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 20);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x046090, text +0x045f10.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_046090(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x04609c, text +0x045f1c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_04609c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x0460a4, text +0x045f24.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0460a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x04791c, text +0x04779c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04791c(uintptr_t retained_0)
{
    context_5 = (context_5 + 12u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04c300, text +0x04c180.
extern "C" void field_ro_read_members_at_04c300(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
}

// File 0x04db50, text +0x04d9d0.
extern "C" uintptr_t field_ro_read_members_at_04db50()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 83));
    return member_0;
}

// File 0x04dc28, text +0x04daa8.
extern "C" uintptr_t field_ro_read_members_at_04dc28()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 82));
    return member_0;
}

// File 0x04dd98, text +0x04dc18.
extern "C" uintptr_t field_ro_read_members_at_04dd98()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 84));
    return member_0;
}

// File 0x04de34, text +0x04dcb4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04de34(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 56);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04de54, text +0x04dcd4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04de54(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 84));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04de70, text +0x04dcf0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04de70(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 68);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x04e724, text +0x04e5a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04e724(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 80));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x05149c, text +0x05131c.
extern "C" uintptr_t field_ro_read_members_at_05149c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 212);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 12);
    return member_0;
}

// File 0x051614, text +0x051494.
extern "C" void field_ro_read_members_at_051614()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 24);
}

// File 0x0525f4, text +0x052474.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0525f4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 64);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0525fc, text +0x05247c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0525fc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 180);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x052630, text +0x0524b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_052630(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 176);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x052b40, text +0x0529c0.
extern "C" uintptr_t field_ro_read_members_at_052b40()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 172);
    return member_0;
}

// File 0x053bd0, text +0x053a50.
extern "C" uintptr_t field_ro_read_members_at_053bd0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 104);
    return member_0;
}

// File 0x054934, text +0x0547b4.
extern "C" uintptr_t field_ro_read_members_at_054934()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 76);
    return member_0;
}

// File 0x054a00, text +0x054880.
extern "C" uintptr_t field_ro_read_members_at_054a00()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 80);
    return member_0;
}

// File 0x054cec, text +0x054b6c.
extern "C" uintptr_t field_ro_read_members_at_054cec(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    return member_1;
}

// File 0x054cfc, text +0x054b7c.
extern "C" uintptr_t field_ro_read_members_at_054cfc()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 4));
    return member_0;
}

// File 0x055858, text +0x0556d8.
extern "C" void field_ro_read_members_at_055858(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
}

// File 0x056480, text +0x056300.
extern "C" void field_ro_read_members_at_056480()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
}

// File 0x0583cc, text +0x05824c.
extern "C" uintptr_t field_ro_read_members_at_0583cc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 544);
    return member_0;
}

// File 0x0583d8, text +0x058258.
extern "C" uintptr_t field_ro_read_members_at_0583d8()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 10));
    return member_0;
}

// File 0x05e570, text +0x05e3f0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05e570(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 2));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x05e67c, text +0x05e4fc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e67c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 412);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05e69c, text +0x05e51c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e69c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 416);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05e6b4, text +0x05e534.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e6b4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 420);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x05eaa4, text +0x05e924.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05eaa4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x05efc0, text +0x05ee40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05efc0(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 0));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x061058, text +0x060ed8.
extern "C" void field_ro_read_members_at_061058(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 1192);
}

// File 0x061e74, text +0x061cf4.
extern "C" uintptr_t field_ro_read_members_at_061e74()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 38));
    return member_0;
}

// File 0x063c04, text +0x063a84.
extern "C" uintptr_t field_ro_read_members_at_063c04()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 876);
    return member_0;
}

// File 0x063f84, text +0x063e04.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_063f84(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 48);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 36);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x065f88, text +0x065e08.
extern "C" uintptr_t field_ro_read_members_at_065f88()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 900);
    return member_0;
}

// File 0x065fa8, text +0x065e28.
extern "C" uintptr_t field_ro_read_members_at_065fa8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 904);
    return member_0;
}

// File 0x066c00, text +0x066a80.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_066c00()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x0672ac, text +0x06712c.
extern "C" uintptr_t field_ro_read_members_at_0672ac()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 228);
    return member_0;
}

// File 0x068638, text +0x0684b8.
extern "C" uintptr_t field_ro_read_members_at_068638(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_1 + context_5)), 0));
    return member_0;
}

// File 0x0687e4, text +0x068664.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0687e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    MemberPair result = {member_2, member_0};
    return result;
}

// File 0x069a84, text +0x069904.
extern "C" uintptr_t field_ro_read_members_at_069a84()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 2));
    return member_0;
}

// File 0x06aaac, text +0x06a92c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06aaac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 36);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 44);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 264);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 84);
    MemberTriple result = {member_0, member_1, member_2};
    return result;
}

// File 0x06b4f8, text +0x06b378.
extern "C" uintptr_t field_ro_read_members_at_06b4f8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 192);
    return member_0;
}

// File 0x06b520, text +0x06b3a0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06b520(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 108);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x06b79c, text +0x06b61c.
extern "C" void field_ro_read_members_at_06b79c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
}

// File 0x071178, text +0x070ff8.
extern "C" uintptr_t field_ro_read_members_at_071178(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 108);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 32);
    return member_1;
}

// File 0x071d9c, text +0x071c1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_071d9c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 45));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0722cc, text +0x07214c.
extern "C" uintptr_t field_ro_read_members_at_0722cc(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (context_5 << 2))), 0);
    return member_1;
}

// File 0x072638, text +0x0724b8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_072638(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 72);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (context_5 << 2))), 0);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 180);
    MemberTriple result = {member_1, retained_1, member_2};
    return result;
}

// File 0x0727e0, text +0x072660.
extern "C" void field_ro_read_members_at_0727e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
}

// File 0x072800, text +0x072680.
extern "C" uintptr_t field_ro_read_members_at_072800()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 236);
    return member_0;
}

// File 0x073f70, text +0x073df0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_073f70(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = (context_5 + 76u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x074114, text +0x073f94.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074114(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x074174, text +0x073ff4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_074174(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 68);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x074218, text +0x074098.
extern "C" void field_ro_read_members_at_074218()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 28);
}

// File 0x074728, text +0x0745a8.
extern "C" void field_ro_read_members_at_074728(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 40);
}

// File 0x07485c, text +0x0746dc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07485c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 80);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x074bc0, text +0x074a40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074bc0(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x074c84, text +0x074b04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074c84()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 32);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1), 12);
    MemberPair result = {member_0, member_2};
    return result;
}

// File 0x07653c, text +0x0763bc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07653c(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 8));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x0768e4, text +0x076764.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0768e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 40);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x076de0, text +0x076c60.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_076de0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x076e2c, text +0x076cac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_076e2c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 32);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 8);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x076fd4, text +0x076e54.
extern "C" void field_ro_read_members_at_076fd4(uintptr_t retained_0)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((context_5 + (retained_0 << 2))), 0);
}

// File 0x077e90, text +0x077d10.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_077e90()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 68);
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 12));
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x077f04, text +0x077d84.
extern "C" uintptr_t field_ro_read_members_at_077f04()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 12));
    return member_0;
}

// File 0x0796e4, text +0x079564.
extern "C" uintptr_t field_ro_read_members_at_0796e4(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 204);
    return member_0;
}

// File 0x07b178, text +0x07aff8.
extern "C" uintptr_t field_ro_read_members_at_07b178(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0), 204);
    uintptr_t member_2 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 12);
    uintptr_t member_3 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2), 1708);
    return member_3;
}

// File 0x07b2a8, text +0x07b128.
extern "C" uintptr_t field_ro_read_members_at_07b2a8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1148);
    return member_0;
}

// File 0x07b8b4, text +0x07b734.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b8b4(uintptr_t retained_0)
{
    context_5 = (context_5 + 8u);
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07b8dc, text +0x07b75c.
extern "C" void field_ro_read_members_at_07b8dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_5 = field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_3 + context_5)), 0);
}

// File 0x07d6ac, text +0x07d52c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07d6ac(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 96);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07d7c4, text +0x07d644.
extern "C" uintptr_t field_ro_read_members_at_07d7c4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    return member_0;
}

// File 0x07d7f8, text +0x07d678.
extern "C" uintptr_t field_ro_read_members_at_07d7f8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 144);
    return member_0;
}

// File 0x07d838, text +0x07d6b8.
extern "C" uintptr_t field_ro_read_members_at_07d838()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 256));
    return member_0;
}

// File 0x07d860, text +0x07d6e0.
extern "C" uintptr_t field_ro_read_members_at_07d860()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 368);
    return member_0;
}

// File 0x07daf4, text +0x07d974.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07daf4(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 2));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x07db08, text +0x07d988.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07db08()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 0));
    uintptr_t member_1 = static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_5), 2));
    MemberPair result = {member_0, member_1};
    return result;
}

// File 0x07ecac, text +0x07eb2c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07ecac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 4);
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x082324, text +0x0821a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_082324(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(retained_0), 64));
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 248);
    MemberTriple result = {member_1, retained_1, member_0};
    return result;
}

// File 0x083c54, text +0x083ad4.
extern "C" uintptr_t field_ro_read_members_at_083c54()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 32));
    return member_0;
}

// File 0x083cac, text +0x083b2c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_083cac(uintptr_t retained_0)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_5), 40));
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x084264, text +0x0840e4.
extern "C" uintptr_t field_ro_read_members_at_084264()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 516);
    return member_0;
}

// File 0x084734, text +0x0845b4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_084734(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 184));
    MemberTriple result = {retained_0, retained_1, member_0};
    return result;
}

// File 0x085008, text +0x084e88.
extern "C" void field_ro_read_members_at_085008(uintptr_t, uintptr_t retained_1)
{
    context_5 = field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_1 + context_5)), 0);
}

// File 0x0861ec, text +0x08606c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0861ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x08623c, text +0x0860bc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08623c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_2)), 0);
    MemberPair result = {retained_0, member_1};
    return result;
}

// File 0x086248, text +0x0860c8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_086248(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_3)), 0);
    MemberPair result = {retained_0, member_1};
    return result;
}

// File 0x08626c, text +0x0860ec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08626c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_0)), 0);
    MemberPair result = {member_1, member_0};
    return result;
}

// File 0x0862a8, text +0x086128.
extern "C" uintptr_t field_ro_read_members_at_0862a8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_1)), 0);
    return member_1;
}

// File 0x0862b4, text +0x086134.
extern "C" uintptr_t field_ro_read_members_at_0862b4(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_2)), 0);
    return member_1;
}

// File 0x0862c0, text +0x086140.
extern "C" uintptr_t field_ro_read_members_at_0862c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + retained_3)), 0);
    return member_1;
}

// File 0x0879f4, text +0x087874.
extern "C" void field_ro_read_members_at_0879f4(uintptr_t retained_0)
{
    context_5 = field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0), 0);
}

// File 0x089a90, text +0x089910.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_089a90(uintptr_t retained_0, uintptr_t retained_1)
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 860);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1), 32);
    MemberPair result = {retained_0, member_1};
    return result;
}

// File 0x08a19c, text +0x08a01c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08a19c(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 244);
    MemberPair result = {retained_0, member_0};
    return result;
}

// File 0x08a584, text +0x08a404.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08a584(uintptr_t retained_0)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 0);
    uintptr_t member_1 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0), 24);
    MemberTriple result = {retained_0, member_0, member_1};
    return result;
}

// File 0x08b744, text +0x08b5c4.
extern "C" uintptr_t field_ro_read_members_at_08b744()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 81));
    return member_0;
}

// File 0x08b774, text +0x08b5f4.
extern "C" uintptr_t field_ro_read_members_at_08b774()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 1));
    return member_0;
}

// File 0x08b7dc, text +0x08b65c.
extern "C" uintptr_t field_ro_read_members_at_08b7dc()
{
    uintptr_t member_0 = static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_5), 2));
    return member_0;
}

// File 0x08cfa0, text +0x08ce20.
extern "C" uintptr_t field_ro_read_members_at_08cfa0()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1896);
    return member_0;
}

// File 0x08cfbc, text +0x08ce3c.
extern "C" uintptr_t field_ro_read_members_at_08cfbc()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1892);
    return member_0;
}

// File 0x08d04c, text +0x08cecc.
extern "C" uintptr_t field_ro_read_members_at_08d04c()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 944);
    return member_0;
}

// File 0x08d8a4, text +0x08d724.
extern "C" uintptr_t field_ro_read_members_at_08d8a4()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1880);
    return member_0;
}

// File 0x08d8d8, text +0x08d758.
extern "C" uintptr_t field_ro_read_members_at_08d8d8()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1876);
    return member_0;
}

// File 0x08d904, text +0x08d784.
extern "C" uintptr_t field_ro_read_members_at_08d904()
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 1872);
    return member_0;
}

// File 0x08dbc8, text +0x08da48.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08dbc8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 16);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x08dcf0, text +0x08db70.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_08dcf0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0 = field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_5), 20);
    MemberQuad result = {retained_0, retained_1, retained_2, member_0};
    return result;
}
#endif
