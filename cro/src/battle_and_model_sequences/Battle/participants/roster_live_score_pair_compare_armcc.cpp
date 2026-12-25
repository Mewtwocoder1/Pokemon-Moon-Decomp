#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned second;

// CRO file offset 0x28b18.
extern "C" bool battle_roster_live_score_pair_compare_compare(unsigned first,unsigned index,unsigned slot,unsigned score)
{
    return score<second;
}
