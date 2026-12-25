#include "../../../Battle/records/local_records_armcc.cpp"
__global_reg(6) ChoiceLoadProgress *choice_load_progress;

// CRO file offsets 0x6b728, 0x6b7c4, 0x6b7d0, 0x6b804, 0x6b810.
extern "C" unsigned battle_choice_read_live_load_stage()
{
    return choice_load_progress->stage;
}
