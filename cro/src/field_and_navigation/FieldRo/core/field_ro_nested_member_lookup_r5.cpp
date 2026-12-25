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
__global_reg(2) const void *member_owner;

// File 0x0057a0, text +0x005620.
extern "C" uintptr_t field_ro_follow_member_at_0057a0()
{
    void *parent=field<void *>(member_owner,512);
    int8_t member=field<int8_t>(parent,28);
    return member;
}

// File 0x006f3c, text +0x006dbc.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_006f3c(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,316);
    MemberLookupTriple result={static_cast<uintptr_t>(member),retained_1,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x007ed4, text +0x007d54.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_007ed4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00e718, text +0x00e598.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00e718()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00f510, text +0x00f390.
extern "C" uintptr_t field_ro_follow_member_at_00f510()
{
    void *parent=field<void *>(member_owner,28);
    parent=field<void *>(parent,44);
    uintptr_t member=field<uintptr_t>(parent,192);
    return member;
}

// File 0x010618, text +0x010498.
extern "C" uintptr_t field_ro_follow_member_at_010618()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x015888, text +0x015708.
extern "C" uintptr_t field_ro_follow_member_at_015888()
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,380);
    return member;
}

// File 0x0185a0, text +0x018420.
extern "C" uintptr_t field_ro_follow_member_at_0185a0()
{
    void *parent=field<void *>(member_owner,168);
    uint8_t member=field<uint8_t>(parent,5);
    return member;
}

// File 0x01c03c, text +0x01bebc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01c03c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,88);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01dcc8, text +0x01db48.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_01dcc8(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,116);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01e8e8, text +0x01e768.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01e8e8()
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,140);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01f468, text +0x01f2e8.
extern "C" uintptr_t field_ro_follow_member_at_01f468()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x0202b4, text +0x020134.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0202b4(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={retained_0,static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x0204a0, text +0x020320.
extern "C" uintptr_t field_ro_follow_member_at_0204a0()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x021b5c, text +0x0219dc.
extern "C" uintptr_t field_ro_follow_member_at_021b5c()
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,180);
    return member;
}

// File 0x021b9c, text +0x021a1c.
extern "C" uintptr_t field_ro_follow_member_at_021b9c()
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,192);
    return member;
}

// File 0x021bcc, text +0x021a4c.
extern "C" uintptr_t field_ro_follow_member_at_021bcc()
{
    void *parent=field<void *>(member_owner,8);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,204);
    return member;
}

// File 0x021be8, text +0x021a68.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_021be8(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,852);
    MemberLookupTriple result={static_cast<uintptr_t>(member),retained_1,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x021d18, text +0x021b98.
extern "C" uintptr_t field_ro_follow_member_at_021d18()
{
    void *parent=field<void *>(member_owner,8);
    parent=field<void *>(parent,48);
    uintptr_t member=field<uintptr_t>(parent,124);
    return member;
}

// File 0x0223d0, text +0x022250.
extern "C" uintptr_t field_ro_follow_member_at_0223d0()
{
    void *parent=field<void *>(member_owner,876);
    uintptr_t member=field<uintptr_t>(parent,76);
    return member;
}

// File 0x022fe4, text +0x022e64.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_022fe4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0243c4, text +0x024244.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0243c4(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x024cbc, text +0x024b3c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_024cbc(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x026740, text +0x0265c0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_026740()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x026988, text +0x026808.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_026988()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x027890, text +0x027710.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_027890(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0278b0, text +0x027730.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0278b0(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={retained_0,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0286bc, text +0x02853c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0286bc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x028e58, text +0x028cd8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_028e58()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,108);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02a39c, text +0x02a21c.
extern "C" uintptr_t field_ro_follow_member_at_02a39c()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,48);
    return member;
}

// File 0x02aae0, text +0x02a960.
extern "C" uintptr_t field_ro_follow_member_at_02aae0()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,36);
    return member;
}

// File 0x02adc8, text +0x02ac48.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02adc8(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02d404, text +0x02d284.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_02d404(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02f8c8, text +0x02f748.
extern "C" uintptr_t field_ro_follow_member_at_02f8c8()
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,192);
    return member;
}

// File 0x030e48, text +0x030cc8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_030e48(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0382b0, text +0x038130.
extern "C" uintptr_t field_ro_follow_member_at_0382b0()
{
    void *parent=field<void *>(member_owner,132);
    uintptr_t member=field<uintptr_t>(parent,40);
    return member;
}

// File 0x038374, text +0x0381f4.
extern "C" uintptr_t field_ro_follow_member_at_038374()
{
    void *parent=field<void *>(member_owner,136);
    uintptr_t member=field<uintptr_t>(parent,40);
    return member;
}

// File 0x03abfc, text +0x03aa7c.
extern "C" uintptr_t field_ro_follow_member_at_03abfc()
{
    void *parent=field<void *>(member_owner,728);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x03c81c, text +0x03c69c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03c81c()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03f484, text +0x03f304.
extern "C" uintptr_t field_ro_follow_member_at_03f484()
{
    void *parent=field<void *>(member_owner,476);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x044d68, text +0x044be8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_044d68(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,28);
    parent=field<void *>(parent,4);
    uintptr_t member=field<uintptr_t>(parent,316);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x04f598, text +0x04f418.
extern "C" uintptr_t field_ro_follow_member_at_04f598()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,780);
    return member;
}

// File 0x04f750, text +0x04f5d0.
extern "C" uintptr_t field_ro_follow_member_at_04f750()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,312);
    return member;
}

// File 0x0549a8, text +0x054828.
extern "C" uintptr_t field_ro_follow_member_at_0549a8()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,16);
    return member;
}

// File 0x0549d8, text +0x054858.
extern "C" uintptr_t field_ro_follow_member_at_0549d8()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,20);
    return member;
}

// File 0x058430, text +0x0582b0.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_058430(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,544);
    uint8_t member=field<uint8_t>(parent,5);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e964, text +0x05e7e4.
extern "C" uintptr_t field_ro_follow_member_at_05e964()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,836);
    return member;
}

// File 0x0655d0, text +0x065450.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_0655d0(uintptr_t retained_0,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupQuad result={reinterpret_cast<uintptr_t>(parent),retained_1,retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0655ec, text +0x06546c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0655ec()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x065614, text +0x065494.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_065614()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06565c, text +0x0654dc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_06565c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x066854, text +0x0666d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_066854()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06a31c, text +0x06a19c.
extern "C" uintptr_t field_ro_follow_member_at_06a31c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,52);
    return member;
}

// File 0x06a328, text +0x06a1a8.
extern "C" uintptr_t field_ro_follow_member_at_06a328()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,56);
    return member;
}

// File 0x06a334, text +0x06a1b4.
extern "C" uintptr_t field_ro_follow_member_at_06a334()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,60);
    return member;
}

// File 0x06a340, text +0x06a1c0.
extern "C" uintptr_t field_ro_follow_member_at_06a340()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,64);
    return member;
}

// File 0x06a34c, text +0x06a1cc.
extern "C" uintptr_t field_ro_follow_member_at_06a34c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,100);
    return member;
}

// File 0x06a358, text +0x06a1d8.
extern "C" uintptr_t field_ro_follow_member_at_06a358()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,68);
    return member;
}

// File 0x06a364, text +0x06a1e4.
extern "C" uintptr_t field_ro_follow_member_at_06a364()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,72);
    return member;
}

// File 0x06a370, text +0x06a1f0.
extern "C" uintptr_t field_ro_follow_member_at_06a370()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,76);
    return member;
}

// File 0x06a37c, text +0x06a1fc.
extern "C" uintptr_t field_ro_follow_member_at_06a37c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,80);
    return member;
}

// File 0x06a388, text +0x06a208.
extern "C" uintptr_t field_ro_follow_member_at_06a388()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,84);
    return member;
}

// File 0x06a394, text +0x06a214.
extern "C" uintptr_t field_ro_follow_member_at_06a394()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,88);
    return member;
}

// File 0x06a3a0, text +0x06a220.
extern "C" uintptr_t field_ro_follow_member_at_06a3a0()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,92);
    return member;
}

// File 0x06a3ac, text +0x06a22c.
extern "C" uintptr_t field_ro_follow_member_at_06a3ac()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,96);
    return member;
}

// File 0x06a3b8, text +0x06a238.
extern "C" uintptr_t field_ro_follow_member_at_06a3b8()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,104);
    return member;
}

// File 0x06a3c4, text +0x06a244.
extern "C" uintptr_t field_ro_follow_member_at_06a3c4()
{
    void *parent=field<void *>(member_owner,232);
    uintptr_t member=field<uintptr_t>(parent,56);
    return member;
}

// File 0x06a3e0, text +0x06a260.
extern "C" uintptr_t field_ro_follow_member_at_06a3e0()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,116);
    return member;
}

// File 0x06a3ec, text +0x06a26c.
extern "C" uintptr_t field_ro_follow_member_at_06a3ec()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,120);
    return member;
}

// File 0x06a3f8, text +0x06a278.
extern "C" uintptr_t field_ro_follow_member_at_06a3f8()
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x06a910, text +0x06a790.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_06a910()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,228);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06f480, text +0x06f300.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06f480(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x074a58, text +0x0748d8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_074a58()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x074d44, text +0x074bc4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_074d44()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x075044, text +0x074ec4.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_075044(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07a9cc, text +0x07a84c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07a9cc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07e608, text +0x07e488.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07e608()
{
    void *parent=field<void *>(member_owner,40);
    uint8_t member=field<uint8_t>(parent,119);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0800d8, text +0x07ff58.
extern "C" uintptr_t field_ro_follow_member_at_0800d8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x0802e4, text +0x080164.
extern "C" uintptr_t field_ro_follow_member_at_0802e4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,924);
    return member;
}

// File 0x081670, text +0x0814f0.
extern "C" uintptr_t field_ro_follow_member_at_081670()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,824);
    return member;
}

// File 0x081694, text +0x081514.
extern "C" uintptr_t field_ro_follow_member_at_081694()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,828);
    return member;
}

// File 0x0816b8, text +0x081538.
extern "C" uintptr_t field_ro_follow_member_at_0816b8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,832);
    return member;
}

// File 0x0816dc, text +0x08155c.
extern "C" uintptr_t field_ro_follow_member_at_0816dc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,836);
    return member;
}

// File 0x081700, text +0x081580.
extern "C" uintptr_t field_ro_follow_member_at_081700()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,840);
    return member;
}

// File 0x081724, text +0x0815a4.
extern "C" uintptr_t field_ro_follow_member_at_081724()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,844);
    return member;
}

// File 0x084f9c, text +0x084e1c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_084f9c(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x08ca68, text +0x08c8e8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_08ca68()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,84);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}
#endif
