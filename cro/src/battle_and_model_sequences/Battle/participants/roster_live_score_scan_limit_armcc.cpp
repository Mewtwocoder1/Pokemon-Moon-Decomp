#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) int count;

// CRO file offset 0x28b40.
extern "C" bool battle_roster_live_score_scan_limit_limit(unsigned value,int index)
{
    return count>index;
}
