#include "../../../leaf_fields.hpp"
using cro::field;
struct PartyScore { unsigned char slot,padding; unsigned short bonus,remaining,percent,total,tiebreak; unsigned char rank,priority; };
__global_reg(7) PartyScore *score;
__global_reg(8) unsigned short *scratch;
__global_reg(6) unsigned group;
__global_reg(4) unsigned remaining;
__global_reg(2) unsigned hp;

// CRO file offset 0x4badc.
extern "C" void battle_ranking_live_collected_score_selected(unsigned halfword_index)
{
    score=reinterpret_cast<PartyScore *>(scratch+halfword_index);
}

// CRO file offset 0x4baec.
extern "C" void battle_ranking_live_collected_score_tiebreak(unsigned tiebreak)
{
    score->tiebreak=tiebreak;
}

// CRO file offset 0x4bb08.
extern "C" const unsigned short *battle_ranking_live_collected_score_priority_pointer(const unsigned short *flags)
{
    return flags+group;
}

// CRO file offset 0x4bb20.
extern "C" void battle_ranking_live_collected_score_priority(unsigned priority)
{
    score->priority=priority;
}

// CRO file offset 0x4bbb4.
extern "C" void battle_ranking_live_collected_score_remaining()
{
    score->remaining=remaining;
}

// CRO file offset 0x4bbc0.
extern "C" void battle_ranking_live_collected_score_hp()
{
    score->total=hp;
}
