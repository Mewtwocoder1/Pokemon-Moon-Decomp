#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
__global_reg(8) const BattleParticipantRule *rule_table;

// CRO file offset 0x426a0.
extern "C" void battle_participant_capture_secondary_rule_table()
{
    rule_table = cro_address_Battle_0428cc;
}
