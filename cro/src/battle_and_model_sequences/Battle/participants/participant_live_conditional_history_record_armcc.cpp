#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *record;
__global_reg(4) unsigned char *base;
__global_reg(3) unsigned index;

// CRO file offset 0x8b344.
extern "C" void battle_participant_live_conditional_history_record_record(unsigned start,unsigned count)
{
    if(count>start) record=base+16*index;
}
