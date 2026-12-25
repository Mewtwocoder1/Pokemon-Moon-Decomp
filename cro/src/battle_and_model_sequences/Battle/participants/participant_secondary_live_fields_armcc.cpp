#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
#include "../../../leaf_fields.hpp"
__global_reg(1) unsigned rule_index;
__global_reg(3) unsigned slot;
__global_reg(4) const BattleParticipantRule *rule;
__global_reg(7) int output_slot;
__global_reg(8) const BattleParticipantRule *rule_table;

// CRO file offset 0x426ac.
extern "C" void battle_participant_capture_secondary_slot()
{
    output_slot = static_cast<short>(slot);
}

// CRO file offset 0x426b8.
extern "C" void battle_participant_capture_secondary_rule()
{
    rule = &rule_table[rule_index];
}
