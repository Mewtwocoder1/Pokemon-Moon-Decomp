#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned upper;
__global_reg(1) unsigned lower;

// CRO file offset 0x7ea80.
extern "C" void battle_participant_live_random_range_bounds_upper(unsigned packed)
{
    upper=packed>>10;
}

// CRO file offset 0x7eb14.
extern "C" unsigned battle_participant_live_random_range_bounds_range()
{
    return upper-lower;
}
