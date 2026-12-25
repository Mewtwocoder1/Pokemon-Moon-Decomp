#include "../../../leaf_fields.hpp"
using cro::field;
struct QueueArgs { const void *record; unsigned count; void *record_base; };
__global_reg(3) unsigned char *state;
__global_reg(6) int first;
__global_reg(1) int remaining;

// CRO file offset 0x20ae0.
extern "C" __value_in_regs QueueArgs battle_followup_live_queue_record_base_record_base(const void *record,unsigned count,unsigned previous,unsigned index_words)
{
    QueueArgs args={record,count,state+index_words*4}; return args;
}
