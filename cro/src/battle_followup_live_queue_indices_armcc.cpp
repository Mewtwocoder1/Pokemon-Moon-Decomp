#include "battle_move_followup_armcc.cpp"
__global_reg(5) unsigned queue_index;
__global_reg(6) unsigned first_index;
__global_reg(1) unsigned record_word_index;
__global_reg(2) unsigned first_word_index;
__global_reg(3) FollowQueue *queue;
__global_reg(8) FollowRecord *queue_scratch;
struct FollowSearchArguments { FollowRecord *record; int count; unsigned byte_offset; unsigned word_index; };

// CRO file offsets 0x20aa4, 0x20adc and 0x20ae0.
extern "C" void battle_followup_capture_record_word_index()
{
    record_word_index=queue_index*(sizeof(FollowRecord)/sizeof(unsigned));
}

extern "C" __value_in_regs FollowSearchArguments battle_followup_capture_scan_index(FollowRecord *record,int count,unsigned offset)
{
    FollowSearchArguments args={record,count,offset,queue_index*(sizeof(FollowRecord)/sizeof(unsigned))};
    return args;
}

// CRO file offset 0x20b10.
extern "C" void battle_followup_capture_record_scratch()
{
    queue_scratch=&queue->scratch;
}

// CRO file offset 0x20b68.
extern "C" void battle_followup_capture_first_word_index()
{
    first_word_index=first_index*(sizeof(FollowRecord)/sizeof(unsigned));
}
