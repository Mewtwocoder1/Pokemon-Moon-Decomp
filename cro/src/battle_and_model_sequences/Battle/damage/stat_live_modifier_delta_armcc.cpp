#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned stage;
__global_reg(3) unsigned delta;

// CRO file offset 0xa4334.
extern "C" void battle_stat_live_modifier_delta_lower()
{
    delta=6-stage;
}

// CRO file offset 0xa436c.
extern "C" void battle_stat_live_modifier_delta_higher()
{
    delta=stage-6;
}
