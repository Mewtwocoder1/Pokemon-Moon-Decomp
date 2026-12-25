#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned group;
__global_reg(2) int *missing;
__global_reg(8) int *total;

// CRO file offset 0x41df0.
extern "C" void battle_scene_live_eligible_score_addresses_missing(int *scores)
{
    missing=scores+group;
}

// CRO file offset 0x41df8.
extern "C" void battle_scene_live_eligible_score_addresses_total(int *scores)
{
    total=scores+group;
}
