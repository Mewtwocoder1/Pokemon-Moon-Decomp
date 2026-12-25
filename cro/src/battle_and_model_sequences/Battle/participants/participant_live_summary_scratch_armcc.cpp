#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
__global_reg(1) BattleStatusSummary *summary;
__global_reg(2) BattleParticipantSource *source;
__global_reg(3) BattleStatusSummaryOwner *owner;
__global_reg(4) unsigned primary;
__global_reg(5) unsigned secondary;
__global_reg(6) unsigned clear_value;
__global_reg(7) unsigned selection;
__global_reg(8) unsigned rule_total;

// CRO file offsets 0x689b0 and 0x689b4.
extern "C" unsigned battle_participant_initialize_live_alternate(BattleParticipant *volatile participant, unsigned slot)
{
    BattleStatusSummaryScratch scratch;
    scratch.primary_stat_aux=clear_value;
    scratch.primary_stat_selection=clear_value;
    source->methods->read_alternate(source,const_cast<unsigned *>(&scratch.primary_stat_selection),
        const_cast<unsigned *>(&scratch.primary_stat_aux),slot);
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return scratch.primary_stat_selection;
}

// CRO file offsets 0x68a14 and 0x68a18.
extern "C" unsigned battle_participant_initialize_live_primary(BattleParticipant *volatile participant, unsigned slot)
{
    BattleStatusSummaryScratch scratch;
    scratch.alternate_aux=clear_value;
    scratch.alternate_selection=clear_value;
    source->methods->read_primary(source,const_cast<unsigned *>(&scratch.alternate_selection),
        const_cast<unsigned *>(&scratch.alternate_aux),slot);
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return scratch.alternate_selection;
}
