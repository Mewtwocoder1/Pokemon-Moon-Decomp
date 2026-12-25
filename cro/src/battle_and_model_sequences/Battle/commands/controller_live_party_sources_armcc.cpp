#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) void *party;
__global_reg(2) unsigned char *state;

// CRO file offset 0x105e8.
extern "C" void battle_controller_live_party_sources_first()
{
    party=field<void *>(state,2572);
}

// CRO file offset 0x10648.
extern "C" void battle_controller_live_party_sources_second()
{
    party=field<void *>(state,2588);
}
