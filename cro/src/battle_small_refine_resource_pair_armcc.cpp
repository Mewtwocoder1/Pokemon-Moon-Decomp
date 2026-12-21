#include "battle_resource_pair_armcc.cpp"

// CRO file offset 0x2cef0. battle_allocate_ai_participant_records source with original operation scheduling.
extern "C" void battle_refine_02cef0_captured(unsigned incoming_kind, void * incoming_heap)
{
    unsigned kind = incoming_kind;
    __schedule_barrier();
    void * heap = incoming_heap;
    __schedule_barrier();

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
