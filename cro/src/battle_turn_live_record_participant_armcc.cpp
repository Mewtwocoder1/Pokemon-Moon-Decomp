#include "battle_turn_records_armcc.cpp"
__global_reg(6) DispatchActor **record_participants;
__global_reg(7) unsigned record_word_index;

// CRO file offsets 0x17910, 0x1798c and 0x179b4.
extern "C" void battle_turn_store_live_record_participant(DispatchActor *participant)
{
    record_participants[record_word_index]=participant;
}
