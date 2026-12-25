#include "../../../leaf_fields.hpp"
#include "../../../Battle/moves/move_queries_armcc.cpp"
__global_reg(4) BattleInitialStatValues *initial_values;
__global_reg(6) unsigned initial_default;
__global_reg(3) unsigned char *participant_tail;

// CRO file offset 0x606d0.
extern "C" void battle_participant_initialize_stat_reserved()
{
    initial_values->reserved=initial_default;
}

// CRO file offsets 0x6077c–0x607d0. The tail view begins at the participant's move data.
extern "C" void battle_participant_initialize_live_tail()
{
    BattleParticipantInitialization *participant=reinterpret_cast<BattleParticipantInitialization *>(participant_tail-512);
    participant->counter=initial_default;
    participant->pending_timer=initial_default;
    participant->timer=initial_default;
    participant->timer_value=initial_default;
    participant->choice_value=initial_default;
    participant->pending=initial_default;
    participant->stage=initial_default;
}

extern "C" void battle_participant_initialize_live_stage_flags(void *,unsigned char *tail)
{
    cro::field<unsigned short>(tail,82)=initial_default;
}
