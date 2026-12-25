#include "../../../leaf_fields.hpp"
using cro::field;
struct ReplacementArgs { void *member; const void *trainer; };
__global_reg(2) unsigned char *entry;
__global_reg(3) const void *trainer;
__global_reg(4) void *member;

// CRO file offset 0xb36c0.
extern "C" __value_in_regs ReplacementArgs battle_party_live_replacement_profile_fields_reserve(void *member)
{
    ReplacementArgs args={member,field<void *>(entry,228)}; return args;
}

// CRO file offset 0xb3714.
extern "C" void *battle_party_live_replacement_profile_fields_member(void *selected)
{
    if(selected) selected=member; return selected;
}
