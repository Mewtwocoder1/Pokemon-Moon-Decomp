#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
__global_reg(1) BattleStatusSummary *summary;
__global_reg(2) BattleParticipantSource *source;
__global_reg(3) BattleStatusSummaryOwner *owner;
__global_reg(4) unsigned primary;
__global_reg(5) unsigned secondary;
__global_reg(6) unsigned clear_value;
__global_reg(7) unsigned selection;
__global_reg(8) unsigned rule_total;
struct SummaryFieldArgs { unsigned active, value; };

// CRO file offset 0x692d0. Capture the remaining count for stat 13.
extern "C" __value_in_regs SummaryFieldArgs battle_participant_read_live_stat13_remaining(BattleParticipant *volatile participant,unsigned slot)
{
    BattleStatusSummaryScratch scratch;
    scratch.stat13=source->methods->stat_at(source,slot,13);
    scratch.stat13_total=cro_target_Battle_participantstatvalue_070c48(scratch.stat13);
    scratch.stat13_remaining=scratch.stat13_total-scratch.stat13->used;
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    unsigned active=cro_target_Battle_hasparticipantstat_070c58(scratch.stat13);
    SummaryFieldArgs args={active,scratch.stat13_remaining}; return args;
}

// CRO file offset 0x69368. Capture the secondary selection total.
extern "C" __value_in_regs SummaryFieldArgs battle_participant_read_live_secondary_total(BattleParticipant *volatile participant,unsigned slot,unsigned active)
{
    BattleStatusSummaryScratch scratch;
    scratch.secondary_aux=clear_value;
    scratch.secondary_selection=clear_value;
    source->methods->read_secondary_flags(source,const_cast<unsigned *>(&scratch.secondary_selection),
        const_cast<unsigned *>(&scratch.secondary_aux));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    SummaryFieldArgs args={active,scratch.secondary_aux}; return args;
}

// CRO file offset 0x693a8. Capture the extended selection total.
extern "C" __value_in_regs SummaryFieldArgs battle_participant_read_live_extended_total(BattleParticipant *volatile participant,unsigned slot)
{
    BattleStatusSummaryScratch scratch;
    scratch.extended_aux=clear_value;
    scratch.extended_selection=clear_value;
    source->methods->read_extended(source,const_cast<unsigned *>(&scratch.extended_selection),
        const_cast<unsigned *>(&scratch.extended_aux),slot);
    scratch.stat17=source->methods->stat_at(source,slot,17);
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    unsigned active=cro_target_Battle_hasparticipantstat_070c58(scratch.stat17);
    SummaryFieldArgs args={active,scratch.extended_aux}; return args;
}
