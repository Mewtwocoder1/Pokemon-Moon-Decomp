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
__global_reg(8) const void *member_owner;

// File 0x018fb4, text +0x018e34.
extern "C" uintptr_t field_ro_follow_member_at_018fb4()
{
    void *parent=field<void *>(member_owner,168);
    uint8_t member=field<uint8_t>(parent,5);
    return member;
}
#endif
