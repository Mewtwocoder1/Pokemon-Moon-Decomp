#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned maximum;
__global_reg(3) unsigned candidate;

// CRO file offset 0x304fc.
extern "C" void battle_effect_live_maximum_score_maximum()
{
    if(maximum<candidate) maximum=candidate;
}
