#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) void *party;
__global_reg(3) unsigned char *state;

// CRO file offset 0x88ae0.
extern "C" void battle_controller_live_optional_party_context_party(void *active)
{
    party=active?field<void *>(state,2604):0;
}
