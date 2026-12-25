#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// The nested member lookups retain the original owner and intermediate
// member when the surrounding routine keeps those values live.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct MemberLookupPair { uintptr_t first,second; };
struct MemberLookupTriple { uintptr_t first,second,third; };
struct MemberLookupQuad { uintptr_t first,second,third,fourth; };
}

// File 0x002c78, text +0x002af8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_002c78(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x006504, text +0x006384.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_006504(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x006600, text +0x006480.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_006600(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x006938, text +0x0067b8.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_006938(uintptr_t retained_0,uintptr_t retained_1,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(parent),retained_1,reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x007be4, text +0x007a64.
extern "C" uintptr_t field_ro_follow_member_at_007be4(const void *member_owner)
{
    void *parent=field<void *>(member_owner,244);
    uintptr_t member=field<uintptr_t>(parent,516);
    return member;
}

// File 0x007f38, text +0x007db8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_007f38(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,68);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x008214, text +0x008094.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_008214(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,60);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00827c, text +0x0080fc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00827c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,64);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x009d40, text +0x009bc0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_009d40(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00ac54, text +0x00aad4.
extern "C" uintptr_t field_ro_follow_member_at_00ac54(const void *member_owner)
{
    void *parent=field<void *>(member_owner,148);
    parent=field<void *>(parent,52);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x00b204, text +0x00b084.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_00b204(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,148);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00b8a0, text +0x00b720.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00b8a0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00bfb8, text +0x00be38.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00bfb8(const void *member_owner)
{
    void *parent=field<void *>(member_owner,68);
    uintptr_t member=field<uintptr_t>(parent,148);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00c074, text +0x00bef4.
extern "C" uintptr_t field_ro_follow_member_at_00c074(const void *member_owner)
{
    void *parent=field<void *>(member_owner,68);
    uintptr_t member=field<uintptr_t>(parent,148);
    return member;
}

// File 0x00cd20, text +0x00cba0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00cd20(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00e87c, text +0x00e6fc.
extern "C" uintptr_t field_ro_follow_member_at_00e87c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x00ec78, text +0x00eaf8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00ec78(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00ee84, text +0x00ed04.
extern "C" uintptr_t field_ro_follow_member_at_00ee84(const void *member_owner)
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,44);
    return member;
}

// File 0x00fb48, text +0x00f9c8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_00fb48(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00fbe8, text +0x00fa68.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_00fbe8(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x011208, text +0x011088.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_011208(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x011fcc, text +0x011e4c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_011fcc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x014828, text +0x0146a8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_014828(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,148);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x015108, text +0x014f88.
extern "C" uintptr_t field_ro_follow_member_at_015108(const void *member_owner)
{
    void *parent=field<void *>(member_owner,148);
    parent=field<void *>(parent,44);
    uintptr_t member=field<uintptr_t>(parent,232);
    return member;
}

// File 0x015630, text +0x0154b0.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_015630(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0165a0, text +0x016420.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0165a0(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,64);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x016614, text +0x016494.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_016614(const void *member_owner)
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x016ba4, text +0x016a24.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_016ba4(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x016fa8, text +0x016e28.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_016fa8(const void *member_owner)
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,52);
    uintptr_t member=field<uintptr_t>(parent,68);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x016fc4, text +0x016e44.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_016fc4(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,52);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0175a0, text +0x017420.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0175a0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0176dc, text +0x01755c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0176dc(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0183b8, text +0x018238.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_0183b8(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,68);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0183d4, text +0x018254.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_0183d4(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,72);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x018454, text +0x0182d4.
extern "C" uintptr_t field_ro_follow_member_at_018454(const void *member_owner)
{
    void *parent=field<void *>(member_owner,140);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x01899c, text +0x01881c.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_01899c(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,68);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),retained_1,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x018a1c, text +0x01889c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_018a1c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x019324, text +0x0191a4.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_019324(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0199c0, text +0x019840.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_0199c0(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,72);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),retained_1,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01b3f8, text +0x01b278.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_01b3f8(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01bc00, text +0x01ba80.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_01bc00(uintptr_t retained_0,uintptr_t retained_1,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupQuad result={retained_0,reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01bc68, text +0x01bae8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01bc68(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01e3ec, text +0x01e26c.
extern "C" uintptr_t field_ro_follow_member_at_01e3ec(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x01f160, text +0x01efe0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01f160(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0209d0, text +0x020850.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0209d0(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,4);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0209f0, text +0x020870.
extern "C" uintptr_t field_ro_follow_member_at_0209f0(uintptr_t retained_0,uintptr_t retained_1,uintptr_t retained_2,const void *member_owner)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x021c20, text +0x021aa0.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_021c20(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x021cb0, text +0x021b30.
extern "C" uintptr_t field_ro_follow_member_at_021cb0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,220);
    uintptr_t member=field<uintptr_t>(parent,20);
    return member;
}

// File 0x022038, text +0x021eb8.
extern "C" uintptr_t field_ro_follow_member_at_022038(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,84);
    return member;
}

// File 0x0224b8, text +0x022338.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0224b8(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,56);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0225e0, text +0x022460.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0225e0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x022ccc, text +0x022b4c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_022ccc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x022d74, text +0x022bf4.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_022d74(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x026f48, text +0x026dc8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_026f48(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x027680, text +0x027500.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_027680(const void *member_owner)
{
    void *parent=field<void *>(member_owner,76);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x029684, text +0x029504.
extern "C" uintptr_t field_ro_follow_member_at_029684(const void *member_owner)
{
    void *parent=field<void *>(member_owner,1272);
    uintptr_t member=field<uintptr_t>(parent,8);
    return member;
}

// File 0x02ac64, text +0x02aae4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02ac64(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02b0b0, text +0x02af30.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02b0b0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02b0d4, text +0x02af54.
extern "C" uintptr_t field_ro_follow_member_at_02b0d4(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x02b2ac, text +0x02b12c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02b2ac(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    parent=field<void *>(parent,12);
    uint8_t member=field<uint8_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02be00, text +0x02bc80.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02be00(const void *member_owner)
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02da1c, text +0x02d89c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_02da1c(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02e48c, text +0x02e30c.
extern "C" uintptr_t field_ro_follow_member_at_02e48c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,808);
    return member;
}

// File 0x02eab8, text +0x02e938.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02eab8(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,808);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02fa24, text +0x02f8a4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02fa24(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,84);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x033914, text +0x033794.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_033914(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x033b20, text +0x0339a0.
extern "C" uintptr_t field_ro_follow_member_at_033b20(const void *member_owner)
{
    void *parent=field<void *>(member_owner,80);
    uint16_t member=field<uint16_t>(parent,0);
    return member;
}

// File 0x033c90, text +0x033b10.
extern "C" uintptr_t field_ro_follow_member_at_033c90(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x035454, text +0x0352d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_035454(const void *member_owner)
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x035e24, text +0x035ca4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_035e24(const void *member_owner)
{
    void *parent=field<void *>(member_owner,204);
    parent=field<void *>(parent,12);
    uintptr_t member=field<uintptr_t>(parent,216);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x035f14, text +0x035d94.
extern "C" uintptr_t field_ro_follow_member_at_035f14(uintptr_t retained_0,uintptr_t retained_1,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x0380c4, text +0x037f44.
extern "C" uintptr_t field_ro_follow_member_at_0380c4(const void *member_owner)
{
    void *parent=field<void *>(member_owner,204);
    parent=field<void *>(parent,12);
    uintptr_t member=field<uintptr_t>(parent,1184);
    return member;
}

// File 0x0380e0, text +0x037f60.
extern "C" uintptr_t field_ro_follow_member_at_0380e0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    parent=field<void *>(parent,12);
    parent=field<void *>(parent,1184);
    uintptr_t member=field<uintptr_t>(parent,108);
    return member;
}

// File 0x038188, text +0x038008.
extern "C" uintptr_t field_ro_follow_member_at_038188(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    parent=field<void *>(parent,12);
    uintptr_t member=field<uintptr_t>(parent,868);
    return member;
}

// File 0x0396cc, text +0x03954c.
extern "C" uintptr_t field_ro_follow_member_at_0396cc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,192);
    return member;
}

// File 0x03d21c, text +0x03d09c.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_03d21c(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),retained_1,retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x041b30, text +0x0419b0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_041b30(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x04c0e0, text +0x04bf60.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_04c0e0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,84);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x04da10, text +0x04d890.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_04da10(const void *member_owner)
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,192);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x04ec80, text +0x04eb00.
extern "C" uintptr_t field_ro_follow_member_at_04ec80(const void *member_owner)
{
    void *parent=field<void *>(member_owner,44);
    uint16_t member=field<uint16_t>(parent,124);
    return member;
}

// File 0x04ef64, text +0x04ede4.
extern "C" uintptr_t field_ro_follow_member_at_04ef64(const void *member_owner)
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,196);
    return member;
}

// File 0x052294, text +0x052114.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_052294(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,104);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x053b08, text +0x053988.
extern "C" uintptr_t field_ro_follow_member_at_053b08(const void *member_owner)
{
    void *parent=field<void *>(member_owner,96);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x053b74, text +0x0539f4.
extern "C" uintptr_t field_ro_follow_member_at_053b74(const void *member_owner)
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,228);
    return member;
}

// File 0x053d58, text +0x053bd8.
extern "C" uintptr_t field_ro_follow_member_at_053d58(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x05514c, text +0x054fcc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05514c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0552b0, text +0x055130.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0552b0(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0558b8, text +0x055738.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0558b8(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x055a18, text +0x055898.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_055a18(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={static_cast<uintptr_t>(member),retained_1,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x055a30, text +0x0558b0.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_055a30(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),retained_1,retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05ba5c, text +0x05b8dc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05ba5c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,88);
    uint8_t member=field<uint8_t>(parent,56);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05ce8c, text +0x05cd0c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_05ce8c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e590, text +0x05e410.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_05e590(uintptr_t retained_0,const void *member_owner,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,88);
    MemberLookupQuad result={retained_0,reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e618, text +0x05e498.
extern "C" uintptr_t field_ro_follow_member_at_05e618(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,88);
    return member;
}

// File 0x05f040, text +0x05eec0.
extern "C" uintptr_t field_ro_follow_member_at_05f040(const void *member_owner)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,1184);
    return member;
}

// File 0x0638c0, text +0x063740.
extern "C" uintptr_t field_ro_follow_member_at_0638c0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,216);
    return member;
}

// File 0x063b24, text +0x0639a4.
extern "C" uintptr_t field_ro_follow_member_at_063b24(const void *member_owner)
{
    void *parent=field<void *>(member_owner,184);
    uintptr_t member=field<uintptr_t>(parent,80);
    return member;
}

// File 0x063bec, text +0x063a6c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_063bec(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x065588, text +0x065408.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_065588(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,112);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x065cc8, text +0x065b48.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_065cc8(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,228);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x068b34, text +0x0689b4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_068b34(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,204);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x069554, text +0x0693d4.
extern "C" uintptr_t field_ro_follow_member_at_069554(const void *member_owner)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x06a9d0, text +0x06a850.
extern "C" uintptr_t field_ro_follow_member_at_06a9d0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,68);
    parent=field<void *>(parent,148);
    parent=field<void *>(parent,44);
    uintptr_t member=field<uintptr_t>(parent,184);
    return member;
}

// File 0x06ac90, text +0x06ab10.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06ac90(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06ae10, text +0x06ac90.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06ae10(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06b4cc, text +0x06b34c.
extern "C" uintptr_t field_ro_follow_member_at_06b4cc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,204);
    return member;
}

// File 0x06b730, text +0x06b5b0.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_06b730(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),retained_1,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06e024, text +0x06dea4.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_06e024(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupQuad result={static_cast<uintptr_t>(member),retained_1,retained_2,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x06e0e0, text +0x06df60.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06e0e0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06fc78, text +0x06faf8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06fc78(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(member_owner),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07103c, text +0x070ebc.
extern "C" uintptr_t field_ro_follow_member_at_07103c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,108);
    return member;
}

// File 0x07125c, text +0x0710dc.
extern "C" uintptr_t field_ro_follow_member_at_07125c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,368);
    int8_t member=field<int8_t>(parent,47);
    return member;
}

// File 0x071fd4, text +0x071e54.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_071fd4(uintptr_t retained_0,uintptr_t retained_1,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x073394, text +0x073214.
extern "C" uintptr_t field_ro_follow_member_at_073394(const void *member_owner)
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x0760ec, text +0x075f6c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0760ec(const void *member_owner,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={static_cast<uintptr_t>(member),retained_1,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x078f3c, text +0x078dbc.
extern "C" uintptr_t field_ro_follow_member_at_078f3c(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,80);
    return member;
}

// File 0x0792b0, text +0x079130.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0792b0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,92);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x07958c, text +0x07940c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07958c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0795a0, text +0x079420.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0795a0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    parent=field<void *>(parent,12);
    uintptr_t member=field<uintptr_t>(parent,872);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0795c4, text +0x079444.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0795c4(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0796b8, text +0x079538.
extern "C" uintptr_t field_ro_follow_member_at_0796b8(const void *member_owner)
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x079de4, text +0x079c64.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_079de4(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x079e04, text +0x079c84.
extern "C" uintptr_t field_ro_follow_member_at_079e04(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,212);
    uintptr_t member=field<uintptr_t>(parent,16);
    return member;
}

// File 0x07b9ec, text +0x07b86c.
extern "C" uintptr_t field_ro_follow_member_at_07b9ec(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,212);
    return member;
}

// File 0x07d378, text +0x07d1f8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07d378(const void *member_owner)
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,192);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07dbdc, text +0x07da5c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07dbdc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07dbfc, text +0x07da7c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07dbfc(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07dc10, text +0x07da90.
extern "C" uintptr_t field_ro_follow_member_at_07dc10(const void *member_owner)
{
    void *parent=field<void *>(member_owner,36);
    parent=field<void *>(parent,204);
    parent=field<void *>(parent,12);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x07ee8c, text +0x07ed0c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07ee8c(const void *member_owner)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,312);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(member_owner),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07f378, text +0x07f1f8.
extern "C" uintptr_t field_ro_follow_member_at_07f378(const void *member_owner)
{
    void *parent=field<void *>(member_owner,248);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x07f868, text +0x07f6e8.
extern "C" uintptr_t field_ro_follow_member_at_07f868(const void *member_owner)
{
    void *parent=field<void *>(member_owner,1184);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x08104c, text +0x080ecc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_08104c(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,248);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x08230c, text +0x08218c.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_08230c(const void *member_owner,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,80);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(member_owner),reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x082c08, text +0x082a88.
extern "C" uintptr_t field_ro_follow_member_at_082c08(const void *member_owner)
{
    void *parent=field<void *>(member_owner,824);
    uintptr_t member=field<uintptr_t>(parent,40);
    return member;
}

// File 0x085c50, text +0x085ad0.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_085c50(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,4);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={retained_0,static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x086410, text +0x086290.
extern "C" uintptr_t field_ro_follow_member_at_086410(const void *member_owner)
{
    void *parent=field<void *>(member_owner,68);
    parent=field<void *>(parent,148);
    parent=field<void *>(parent,44);
    parent=field<void *>(parent,192);
    uintptr_t member=field<uintptr_t>(parent,48);
    return member;
}

// File 0x087dd8, text +0x087c58.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_087dd8(const void *member_owner)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x0886c0, text +0x088540.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0886c0(const void *member_owner)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x08afe8, text +0x08ae68.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_08afe8(uintptr_t retained_0,const void *member_owner)
{
    void *parent=field<void *>(member_owner,912);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}
#endif
