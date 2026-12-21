#include "battle_target_event_dispatch_armcc.cpp"
struct TargetActionWords { unsigned words[4]; };
struct TargetRecordArgs { int remaining; unsigned tail,first; int found; };
__global_reg(1) int free_index;
__global_reg(2) unsigned char *queue_page;
__global_reg(3) unsigned second_word;
__global_reg(4) unsigned third_word;
__global_reg(5) unsigned fourth_word;
__global_reg(6) TargetActionWords *scratch;

// CRO file offsets 0x16f50–0x16f60. Save the action words while retaining its trailing flags.
extern "C" __value_in_regs TargetRecordArgs battle_turn_save_live_target_record(void *state,const TargetEventRecord *record,unsigned start,int found)
{
    const TargetActionWords *words=reinterpret_cast<const TargetActionWords *>(record);
    const unsigned first=words->words[0];
    second_word=words->words[1];
    third_word=words->words[2];
    fourth_word=words->words[3];
    const unsigned tail=cro::field<unsigned>(record,16);
    __schedule_barrier();
    queue_page=static_cast<unsigned char *>(state)+4096;
    scratch=reinterpret_cast<TargetActionWords *>(queue_page+76);
    cro::field<unsigned>(queue_page,92)=tail;
    TargetActionWords copy={{first,second_word,third_word,fourth_word}};
    *scratch=copy;
    TargetRecordArgs args={found-free_index,tail,first,found};
    return args;
}
