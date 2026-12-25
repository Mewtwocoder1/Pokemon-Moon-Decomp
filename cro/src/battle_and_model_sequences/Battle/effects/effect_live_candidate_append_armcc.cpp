#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned *slots;
__global_reg(3) unsigned count;
__global_reg(5) unsigned slot;

// CRO file offset 0xbea68.
extern "C" void battle_effect_live_candidate_append_append()
{
    slots[count]=slot;
}
