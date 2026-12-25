#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyArgs { void *state,*party; };
__global_reg(5) unsigned char *state;

// CRO file offset 0x11b90.
extern "C" void *battle_controller_live_primary_party_primary()
{
    return field<void *>(state,2616);
}

// CRO file offset 0x11d28.
extern "C" __value_in_regs PartyArgs battle_controller_live_primary_party_context(void *state_arg)
{
    PartyArgs args={state_arg,field<void *>(state,2616)}; return args;
}
