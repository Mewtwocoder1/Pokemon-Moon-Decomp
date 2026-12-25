#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned count;
__global_reg(7) unsigned excluded;

// CRO file offset 0xefec.
extern "C" unsigned battle_controller_live_distinct_roster_count_count(unsigned candidate)
{
    if(candidate!=excluded){ candidate=count+1; count=candidate&255; } return candidate;
}
