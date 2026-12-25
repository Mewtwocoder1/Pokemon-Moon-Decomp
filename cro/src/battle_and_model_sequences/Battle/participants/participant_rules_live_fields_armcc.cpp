#include "../../../Battle/participants/participant_dispatch_armcc.cpp"
#include "../../../leaf_fields.hpp"

// Available-rule enumeration retains the table, selector, slot and entry index.
__global_reg(2) unsigned rule_index;
__global_reg(3) unsigned selector;
__global_reg(4) const BattleParticipantRule *rule;
__global_reg(5) int output_slot;
__global_reg(6) unsigned rule_count;
__global_reg(7) int slot;
__global_reg(8) const BattleParticipantRule *rule_table;

// CRO file offset 0x42484.
extern "C" void battle_participant_capture_rule_count()
{
    rule_count = 29;
}

// CRO file offset 0x424b8.
extern "C" void battle_participant_capture_output_slot(BattleParticipant *participant)
{
    if (participant)
        output_slot = static_cast<short>(slot);
}

// CRO file offset 0x424c8.
extern "C" void battle_participant_capture_rule()
{
    rule = &rule_table[rule_index];
}

// CRO file offset 0x424d8.
extern "C" int battle_participant_bias_rule_selector()
{
    return selector - 65280;
}

// CRO file offset 0x42544.
extern "C" bool battle_participant_rule_is_special()
{
    return selector == 29;
}

// CRO file offsets 0x42550 and 0x4261c.
extern "C" void battle_participant_record_rule_slot(void *, unsigned char *entry_view)
{
    cro::field<short>(entry_view, 96) = output_slot;
}

// CRO file offsets 0x4265c and 0x42660.
extern "C" bool battle_participant_rule_has_no_remaining_value()
{
    return selector == 30 || selector == 40 || selector == 41;
}

// CRO file offset 0x42660. The first rule in this group has already been checked.
extern "C" bool battle_participant_rule_is_alternate_special()
{
    return selector == 40 || selector == 41;
}
