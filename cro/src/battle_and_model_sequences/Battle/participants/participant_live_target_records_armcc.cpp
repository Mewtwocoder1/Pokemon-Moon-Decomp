#include "../../../leaf_fields.hpp"
using cro::field;
struct RecordArgs { unsigned count,index,slot; void *record; };
__global_reg(2) unsigned char *records;
__global_reg(3) unsigned group;

// CRO file offset 0x7c59c.
extern "C" __value_in_regs RecordArgs battle_participant_live_target_records_record(unsigned count,unsigned index,unsigned slot,void *record)
{
    if(count>index) record=records+16*group; RecordArgs args={count,index,slot,record}; return args;
}
