#include "../../../leaf_fields.hpp"
using cro::field;
struct CandidateGroupArgs { unsigned choice; void *statuses; void *scores; };
__global_reg(2) unsigned char *worker;
__global_reg(3) unsigned group;
__global_reg(4) unsigned selected_group;
__global_reg(7) unsigned char *score_base;
__global_reg(8) unsigned source_group;

// CRO file offset 0x27030.
extern "C" void battle_candidate_live_group_fields_score_group()
{
    score_base=worker+16*group;
}

// CRO file offset 0x27104.
extern "C" __value_in_regs CandidateGroupArgs battle_candidate_live_group_fields_selected_scores(unsigned choice,void *statuses)
{
    CandidateGroupArgs result={choice,statuses,worker+16*selected_group}; return result;
}

// CRO file offset 0x2716c.
extern "C" void battle_candidate_live_group_fields_source_group()
{
    source_group=worker[54];
}

// CRO file offset 0x27400.
extern "C" __value_in_regs CandidateGroupArgs battle_candidate_live_group_fields_enabled_moves(unsigned count,void *status)
{
    CandidateGroupArgs result={count,status,worker+147}; return result;
}

// CRO file offset 0x274a8.
extern "C" void battle_candidate_live_group_fields_mark_complete(unsigned selected,unsigned complete)
{
    worker[185]=complete;
}
