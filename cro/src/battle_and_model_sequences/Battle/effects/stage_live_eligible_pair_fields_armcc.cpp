#include "../../../leaf_fields.hpp"
using cro::field;
struct StatPairArgs { void *context; unsigned first,second,stat; };
__global_reg(4) unsigned stat;
__global_reg(1) unsigned char *context;
__global_reg(3) unsigned char *entry;
__global_reg(2) unsigned count;

// CRO file offset 0xd0cec.
extern "C" void battle_stage_live_eligible_pair_fields_eligible(void *state,unsigned char *entry)
{
    entry[175]=stat;
}

// CRO file offset 0xd0d38.
extern "C" __value_in_regs StatPairArgs battle_stage_live_eligible_pair_fields_stat(void *context,unsigned first,unsigned second)
{
    StatPairArgs args={context,first,second,entry[168]}; return args;
}
