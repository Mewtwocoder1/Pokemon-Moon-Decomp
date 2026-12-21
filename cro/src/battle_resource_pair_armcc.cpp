extern "C" void cro_target_Battle_words_02cecc(unsigned char *buffer, unsigned length);
extern "C" unsigned *cro_target_Battle_words_02cf2c(unsigned *words, unsigned value);

// CRO file offset 0x2cec4.
extern "C" void battle_prepare_resource_buffer_clear_at_02cec4(unsigned char *base)
{
    unsigned char *buffer = base + 4;
    __schedule_barrier();
    return cro_target_Battle_words_02cecc(buffer, 96);
}

// CRO file offset 0x2cf1c.
extern "C" unsigned *battle_clear_allocated_resource_words_at_02cf1c(
    unsigned *words, unsigned value)
{
    volatile unsigned *fields = words;
    fields[0] = value;
    fields[1] = value;
    fields[2] = value;
    fields[3] = value;
    return cro_target_Battle_words_02cf2c(words, value);
}

struct AiParticipantRecords {
    unsigned char kind,reserved[3];
    unsigned *records;
};
extern "C" {
extern AiParticipantRecords cro_address_Battle_02cf30;
extern void *cro_address_Battle_02d008;
extern unsigned cro_address_Battle_02d018[6];
void *cro_target_Battle_allocate_000210(unsigned,void *);
void *cro_target_Battle_createheap_000270(void *,int,unsigned,unsigned,unsigned,const char *);
}
// CRO file offset 0x2cef0. Allocate four AI participant records on demand.
extern "C" void battle_allocate_ai_participant_records(unsigned kind,void *heap)
{
    AiParticipantRecords &state=cro_address_Battle_02cf30;
    if(state.records) return;
    unsigned *records=static_cast<unsigned *>(cro_target_Battle_allocate_000210(16,heap));
    state.records=records;
    state.kind=kind;
    volatile unsigned *words=records;
    words[0]=0;
    words[1]=0;
    words[2]=0;
    words[3]=0;
}
// CRO file offset 0x2cfa8. Initialize the AI heap and clear the six global records.
extern "C" void battle_initialize_ai_heap(void *heap)
{
    if(!cro_address_Battle_02d008)
        cro_address_Battle_02d008=cro_target_Battle_createheap_000270(heap,-2,720896,0,1,"BattleAi");
    volatile unsigned *records=cro_address_Battle_02d018;
    records[0]=0;
    records[1]=0;
    records[2]=0;
    records[3]=0;
    records[4]=0;
    records[5]=0;
}
