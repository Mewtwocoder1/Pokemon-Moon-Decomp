#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyArgs { void *state,*party; };
__global_reg(5) unsigned char *state;

// CRO file offset 0x11d80.
extern "C" __value_in_regs PartyArgs battle_controller_live_alternate_party_context_party(void *context)
{
    PartyArgs args={context,field<void *>(state,2620)}; return args;
}
