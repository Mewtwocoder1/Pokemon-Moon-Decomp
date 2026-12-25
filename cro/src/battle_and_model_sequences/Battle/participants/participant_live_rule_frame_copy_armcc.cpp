#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
__global_reg(1) BattleStatusSummary *summary;
__global_reg(2) BattleParticipantSource *source;
__global_reg(3) BattleStatusSummaryOwner *owner;
__global_reg(4) unsigned primary;
__global_reg(5) unsigned secondary;
__global_reg(6) unsigned clear_value;
__global_reg(7) unsigned selection;
__global_reg(8) unsigned rule_total;
// Individual rule queries use the original full status scratch record.

// CRO status rule 23.
extern "C" unsigned battle_participant_copy_live_rule_23(BattleParticipant *volatile participant,BattleParticipantRuleDetail *record)
{
    BattleStatusSummaryScratch scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,23);
    scratch.rule23_copy=scratch.detail;
    unsigned total=cro_target_Battle_rulevalue_07c358(&scratch.rule23_copy);
    cro_target_Battle_statuscopy_000490(record,&scratch.rule23_copy,sizeof(*record));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return total;
}

// CRO status rule 13.
extern "C" unsigned battle_participant_copy_live_rule_13(BattleParticipant *volatile participant,BattleParticipantRuleDetail *record)
{
    BattleStatusSummaryScratch scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,13);
    scratch.rule13_copy=scratch.detail;
    unsigned total=cro_target_Battle_rulevalue_07c358(&scratch.rule13_copy);
    cro_target_Battle_statuscopy_000490(record,&scratch.rule13_copy,sizeof(*record));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return total;
}

// CRO status rule 11.
extern "C" unsigned battle_participant_copy_live_rule_11(BattleParticipant *volatile participant,BattleParticipantRuleDetail *record)
{
    BattleStatusSummaryScratch scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,11);
    scratch.rule11_copy=scratch.detail;
    unsigned total=cro_target_Battle_rulevalue_07c358(&scratch.rule11_copy);
    cro_target_Battle_statuscopy_000490(record,&scratch.rule11_copy,sizeof(*record));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return total;
}

// CRO status rule 31.
extern "C" unsigned battle_participant_copy_live_rule_31(BattleParticipant *volatile participant,BattleParticipantRuleDetail *record)
{
    BattleStatusSummaryScratch scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,31);
    scratch.rule31_copy=scratch.detail;
    unsigned total=cro_target_Battle_rulevalue_07c358(&scratch.rule31_copy);
    cro_target_Battle_statuscopy_000490(record,&scratch.rule31_copy,sizeof(*record));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return total;
}

// CRO status rule 39.
extern "C" unsigned battle_participant_copy_live_rule_39(BattleParticipant *volatile participant,BattleParticipantRuleDetail *record)
{
    BattleStatusSummaryScratch scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,39);
    scratch.rule39_copy=scratch.detail;
    unsigned total=cro_target_Battle_rulevalue_07c358(&scratch.rule39_copy);
    cro_target_Battle_statuscopy_000490(record,&scratch.rule39_copy,sizeof(*record));
    cro_target_Battle_statuscopy_000490(scratch.entries,cro_address_Battle_06950c,sizeof(scratch.entries));
    return total;
}
