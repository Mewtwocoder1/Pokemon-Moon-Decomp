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
__global_reg(3) const void *member_owner;

// File 0x0029c4, text +0x002844.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0029c4()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0078dc, text +0x00775c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0078dc(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,316);
    MemberLookupTriple result={static_cast<uintptr_t>(member),retained_1,reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x007928, text +0x0077a8.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_007928(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,316);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00ed08, text +0x00eb88.
extern "C" uintptr_t field_ro_follow_member_at_00ed08()
{
    void *parent=field<void *>(member_owner,52);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x00ee0c, text +0x00ec8c.
extern "C" uintptr_t field_ro_follow_member_at_00ee0c()
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,224);
    return member;
}

// File 0x011174, text +0x010ff4.
extern "C" uintptr_t field_ro_follow_member_at_011174()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,36);
    return member;
}

// File 0x0132e8, text +0x013168.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0132e8()
{
    void *parent=field<void *>(member_owner,52);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x013774, text +0x0135f4.
extern "C" uintptr_t field_ro_follow_member_at_013774()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x017520, text +0x0173a0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_017520()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x018034, text +0x017eb4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_018034()
{
    void *parent=field<void *>(member_owner,168);
    uint8_t member=field<uint8_t>(parent,48);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x018058, text +0x017ed8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_018058()
{
    void *parent=field<void *>(member_owner,168);
    uint8_t member=field<uint8_t>(parent,49);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x023270, text +0x0230f0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_023270()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x023320, text +0x0231a0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_023320()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x023520, text +0x0233a0.
extern "C" uintptr_t field_ro_follow_member_at_023520()
{
    void *parent=field<void *>(member_owner,32);
    uint16_t member=field<uint16_t>(parent,54);
    return member;
}

// File 0x02e030, text +0x02deb0.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_02e030(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x035654, text +0x0354d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_035654()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,812);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x037b40, text +0x0379c0.
extern "C" uintptr_t field_ro_follow_member_at_037b40()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x03adf8, text +0x03ac78.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03adf8()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x04d590, text +0x04d410.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_04d590(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0522bc, text +0x05213c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0522bc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0534dc, text +0x05335c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0534dc()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,108);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x061bbc, text +0x061a3c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_061bbc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x061c3c, text +0x061abc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_061c3c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0635ec, text +0x06346c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0635ec()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06364c, text +0x0634cc.
extern "C" uintptr_t field_ro_follow_member_at_06364c()
{
    void *parent=field<void *>(member_owner,876);
    uintptr_t member=field<uintptr_t>(parent,40);
    return member;
}

// File 0x064060, text +0x063ee0.
extern "C" __value_in_regs MemberLookupQuad field_ro_follow_member_at_064060(uintptr_t retained_0,uintptr_t retained_1,uintptr_t retained_2)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupQuad result={retained_0,reinterpret_cast<uintptr_t>(parent),retained_2,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x065cac, text +0x065b2c.
extern "C" uintptr_t field_ro_follow_member_at_065cac()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,228);
    return member;
}

// File 0x06779c, text +0x06761c.
extern "C" uintptr_t field_ro_follow_member_at_06779c()
{
    void *parent=field<void *>(member_owner,268);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x0693c4, text +0x069244.
extern "C" uintptr_t field_ro_follow_member_at_0693c4()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,16);
    return member;
}

// File 0x0693d8, text +0x069258.
extern "C" uintptr_t field_ro_follow_member_at_0693d8()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,20);
    return member;
}

// File 0x06bb14, text +0x06b994.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_06bb14(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0717e8, text +0x071668.
extern "C" uintptr_t field_ro_follow_member_at_0717e8()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,216);
    return member;
}

// File 0x08303c, text +0x082ebc.
extern "C" uintptr_t field_ro_follow_member_at_08303c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x08319c, text +0x08301c.
extern "C" uintptr_t field_ro_follow_member_at_08319c()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,780);
    return member;
}

// File 0x08af04, text +0x08ad84.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_08af04(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,912);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupTriple result={retained_0,static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x08cb38, text +0x08c9b8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_08cb38()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,84);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}
#endif
