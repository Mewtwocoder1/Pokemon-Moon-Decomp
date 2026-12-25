#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyScore { unsigned char slot,padding; unsigned short bonus,remaining,percent,total,tiebreak; unsigned char rank,priority; };
struct ScoreCompare { const PartyScore *previous; unsigned prior_remaining,current_remaining; };
__global_reg(4) PartyScore *score;
__global_reg(2) unsigned rank;

// CRO file offset 0x4b9c8.
extern "C" const PartyScore *battle_ranking_live_score_fields_previous()
{
    return score-1;
}

// CRO file offset 0x4b9cc.
extern "C" __value_in_regs ScoreCompare battle_ranking_live_score_fields_compare_remaining(const PartyScore *previous)
{
    ScoreCompare result={previous,score[-1].remaining,score->remaining}; return result;
}

// CRO file offset 0x4ba70.
extern "C" unsigned battle_ranking_live_score_fields_tiebreak()
{
    return score->tiebreak;
}

// CRO file offset 0x4baac.
extern "C" void battle_ranking_live_score_fields_rank()
{
    score->rank=rank;
}
