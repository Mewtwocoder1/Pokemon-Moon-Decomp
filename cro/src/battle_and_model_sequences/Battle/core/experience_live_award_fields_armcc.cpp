#include "../../../leaf_fields.hpp"
using cro::field;
struct ExperienceArgs { void *participant; unsigned stat,amount; };
__global_reg(8) unsigned char *state;
__global_reg(4) unsigned char *award;
__global_reg(6) void *participant;
__global_reg(7) signed char deferred;

// CRO file offset 0x15474.
extern "C" void *battle_experience_live_award_fields_stats_base()
{
    return state+3072;
}

// CRO file offset 0x15514.
extern "C" __value_in_regs ExperienceArgs battle_experience_live_award_fields_second_stat(void *target,unsigned stat)
{
    ExperienceArgs args={target,stat,award[5]}; return args;
}

// CRO file offset 0x155c4.
extern "C" void *battle_experience_live_award_fields_changed(void *changed)
{
    if(changed) changed=participant; return changed;
}
