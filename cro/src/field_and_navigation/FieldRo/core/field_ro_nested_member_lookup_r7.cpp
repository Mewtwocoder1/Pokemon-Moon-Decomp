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
__global_reg(4) const void *member_owner;

// File 0x00b6d0, text +0x00b550.
extern "C" uintptr_t field_ro_follow_member_at_00b6d0()
{
    void *parent=field<void *>(member_owner,52);
    uintptr_t member=field<uintptr_t>(parent,32);
    return member;
}

// File 0x00b83c, text +0x00b6bc.
extern "C" uintptr_t field_ro_follow_member_at_00b83c()
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,224);
    return member;
}

// File 0x017538, text +0x0173b8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_017538()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x023044, text +0x022ec4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_023044()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02a1a4, text +0x02a024.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02a1a4()
{
    void *parent=field<void *>(member_owner,4);
    uint8_t member=field<uint8_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02c288, text +0x02c108.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02c288()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x035e84, text +0x035d04.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_035e84()
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x035f2c, text +0x035dac.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_035f2c()
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x041248, text +0x0410c8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_041248()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x052484, text +0x052304.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_052484()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05be74, text +0x05bcf4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05be74()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,812);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x06a934, text +0x06a7b4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_06a934()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0741e8, text +0x074068.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0741e8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x074d54, text +0x074bd4.
extern "C" uintptr_t field_ro_follow_member_at_074d54()
{
    void *parent=field<void *>(member_owner,60);
    uintptr_t member=field<uintptr_t>(parent,52);
    return member;
}

// File 0x074e00, text +0x074c80.
extern "C" uintptr_t field_ro_follow_member_at_074e00()
{
    void *parent=field<void *>(member_owner,56);
    parent=field<void *>(parent,32);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x0762b4, text +0x076134.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0762b4()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}
#endif
