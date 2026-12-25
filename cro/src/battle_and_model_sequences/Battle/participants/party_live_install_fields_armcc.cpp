#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyArgs { unsigned side; void *party; }; struct MemberArgs { void *member; const void *trainer; };
__global_reg(7) unsigned char *owner;
__global_reg(3) unsigned slot;
__global_reg(1) unsigned char *participant;
__global_reg(5) const unsigned char *power_up;
__global_reg(6) const void *trainer;

// CRO file offset 0xb3a44.
extern "C" __value_in_regs PartyArgs battle_party_live_install_fields_party(unsigned side)
{
    PartyArgs args={side,owner+side*4}; return args;
}

// CRO file offset 0xb3a78.
extern "C" void *battle_party_live_install_fields_reserve_base()
{
    return owner+328;
}

// CRO file offset 0xb3aa4.
extern "C" void battle_party_live_install_fields_participant()
{
    participant=owner+slot*4;
}

// CRO file offset 0xb3abc.
extern "C" void battle_party_live_install_fields_power_up(void *member,const unsigned char *entries,unsigned row)
{
    power_up=entries+row*8;
}
