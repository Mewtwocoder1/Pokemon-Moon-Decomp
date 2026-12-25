#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
#include "../../../leaf_fields.hpp"
__global_reg(1) unsigned rule_index;
__global_reg(3) unsigned slot;
__global_reg(4) const BattleParticipantRule *rule;
__global_reg(6) int output_slot;
__global_reg(7) const BattleParticipantRule *rule_table;

// CRO file offset 0x428dc.
extern "C" void battle_participant_capture_tertiary_rule_table()
{
    rule_table = cro_address_Battle_0429fc;
}

// CRO file offset 0x428e8.
extern "C" void battle_participant_capture_tertiary_slot()
{
    output_slot = static_cast<short>(slot);
}

// CRO file offset 0x428f4.
extern "C" void battle_participant_capture_tertiary_rule()
{
    rule = &rule_table[rule_index];
}

// CRO file offset 0x42968.
extern "C" void battle_participant_record_tertiary_slot(unsigned char *entry_view)
{
    cro::field<short>(entry_view, 96) = output_slot;
}
