#include "../../../Battle/moves/move_queries_armcc.cpp"

__global_reg(1) unsigned participant_index;
__global_reg(2) BattleParticipantSortList *participant_list;

// CRO file offset 0xdc184.
extern "C" void battle_participant_sort_shift(void *, unsigned, unsigned, BattleModeTwoParticipant *participant)
{
    participant_list->participants[participant_index] = participant;
}

// CRO file offset 0xdc19c.
extern "C" void battle_participant_sort_append(void *, BattleModeTwoParticipant *participant)
{
    participant_list->participants[participant_index] = participant;
}
