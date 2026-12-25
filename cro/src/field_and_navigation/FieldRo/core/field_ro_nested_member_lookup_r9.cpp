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
__global_reg(6) const void *member_owner;

// File 0x02aab4, text +0x02a934.
extern "C" uintptr_t field_ro_follow_member_at_02aab4()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x053234, text +0x0530b4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_053234()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}
#endif
