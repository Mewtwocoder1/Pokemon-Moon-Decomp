#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyScore { unsigned char slot,padding; unsigned short bonus,remaining,percent,total,tiebreak; unsigned char rank,priority; };
__global_reg(1) PartyScore *left;
__global_reg(3) unsigned comparison;
__global_reg(4) unsigned remaining;

// CRO file offset 0x4bcd8.
extern "C" void battle_ranking_live_sort_score_left_priority()
{
    comparison=left->priority;
}

// CRO file offset 0x4bd44.
extern "C" void battle_ranking_live_sort_score_left_tiebreak()
{
    comparison=left->tiebreak;
}
