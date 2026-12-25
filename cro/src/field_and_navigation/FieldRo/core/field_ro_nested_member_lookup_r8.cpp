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
__global_reg(5) const void *member_owner;

// File 0x01370c, text +0x01358c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_01370c(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={retained_0,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02313c, text +0x022fbc.
extern "C" uintptr_t field_ro_follow_member_at_02313c()
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x0268a8, text +0x026728.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0268a8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03d830, text +0x03d6b0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03d830()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x04d868, text +0x04d6e8.
extern "C" uintptr_t field_ro_follow_member_at_04d868()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x051ec8, text +0x051d48.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_051ec8()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,108);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x052110, text +0x051f90.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_052110()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07a3fc, text +0x07a27c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_07a3fc(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}
#endif
