// Two-word participant rule details are initialized by the original
// output routine and copied into the original scratch record.
struct ParticipantRuleQuery;
struct ParticipantRuleRecord { unsigned flags; unsigned value; };
extern "C" void cro_target_Battle_readruledetail_08db38(ParticipantRuleRecord *, ParticipantRuleQuery *, unsigned);
extern "C" unsigned cro_target_Battle_rulevalue_07c358(const ParticipantRuleRecord *);

struct ParticipantRuleScratch5e8_5e0 {
    unsigned char reserved_0[1504];
    ParticipantRuleRecord copy;
    ParticipantRuleRecord detail;
    unsigned char reserved_5f0[272];
};

struct ParticipantRuleScratch5e0_6f0 {
    unsigned char reserved_0[1504];
    ParticipantRuleRecord detail;
    unsigned char reserved_5e8[264];
    ParticipantRuleRecord copy;
    unsigned char reserved_6f8[8];
};

struct ParticipantRuleScratch5e0_6e8 {
    unsigned char reserved_0[1504];
    ParticipantRuleRecord detail;
    unsigned char reserved_5e8[256];
    ParticipantRuleRecord copy;
    unsigned char reserved_6f0[16];
};

// CRO file offsets 0x68464-0x68484. Query rule 20 with its original scratch offsets.
extern "C" unsigned battle_query_participant_rule_20_direct(ParticipantRuleQuery *participant)
{
    ParticipantRuleScratch5e8_5e0 scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,20);
    scratch.copy = scratch.detail;
    return cro_target_Battle_rulevalue_07c358(&scratch.copy);
}

// CRO file offsets 0x684ac-0x684c8. Query rule 23 with its original scratch offsets.
extern "C" unsigned battle_query_participant_rule_23_direct(ParticipantRuleQuery *participant)
{
    ParticipantRuleScratch5e0_6f0 scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,23);
    scratch.copy = scratch.detail;
    return cro_target_Battle_rulevalue_07c358(&scratch.copy);
}

// CRO file offsets 0x684f0-0x68514. Query rule 15 with its original scratch offsets.
extern "C" unsigned battle_query_participant_rule_15_direct(ParticipantRuleQuery *participant)
{
    ParticipantRuleScratch5e0_6e8 scratch;
    cro_target_Battle_readruledetail_08db38(&scratch.detail,participant,15);
    scratch.copy = scratch.detail;
    return cro_target_Battle_rulevalue_07c358(&scratch.copy);
}
