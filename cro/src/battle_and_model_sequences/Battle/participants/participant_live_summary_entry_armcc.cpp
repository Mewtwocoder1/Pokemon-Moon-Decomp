#include "../../../leaf_fields.hpp"
using cro::field;
struct SummaryArgs { unsigned index; unsigned participant; void *entry; };
__global_reg(3) unsigned char *owner;

// CRO file offset 0x68378.
extern "C" __value_in_regs SummaryArgs battle_participant_live_summary_entry_entry(unsigned index,unsigned participant,unsigned record_index)
{
    SummaryArgs args={index,participant,owner+record_index*8}; return args;
}
