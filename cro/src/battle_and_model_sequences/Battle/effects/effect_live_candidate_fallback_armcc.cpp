#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned first;
__global_reg(1) unsigned slot;
__global_reg(6) unsigned alternate;

// CRO file offset 0x188d4.
extern "C" void battle_effect_live_candidate_fallback_slot(unsigned second)
{
    if(first||second) slot=alternate;
}
