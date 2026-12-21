#include "../moves/move_followup_armcc.cpp"
struct QueueRecordWords { unsigned words[5]; };
struct QueueRecordCapture { const FollowRecord *record; unsigned count; unsigned first,second; };
__global_reg(1) int remaining;
__global_reg(2) unsigned third_word;
__global_reg(3) FollowQueue *queue;
__global_reg(4) unsigned move;
__global_reg(5) unsigned fourth_word;
__global_reg(6) int first;
__global_reg(7) unsigned last_word;
__global_reg(8) QueueRecordWords *scratch;

// CRO file offsets 0x20b0c and 0x20b20.
extern "C" __value_in_regs QueueRecordCapture battle_followup_copy_live_queued_record(const FollowRecord *record,unsigned count)
{
    const QueueRecordWords *source=reinterpret_cast<const QueueRecordWords *>(record);
    const unsigned first_word=source->words[0];
    const unsigned second_word=source->words[1];
    third_word=source->words[2];
    fourth_word=source->words[3];
    last_word=source->words[4];
    __schedule_barrier();
    QueueRecordWords words={{first_word,second_word,third_word,fourth_word,last_word}};
    *scratch=words;
    QueueRecordCapture result={record,count,first_word,second_word};
    return result;
}
