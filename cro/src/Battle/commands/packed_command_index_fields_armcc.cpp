#include "../records/record_fields_armcc.cpp"

struct CommandIndexWideAdvance { volatile PackedWordPair *record; unsigned amount; unsigned high; unsigned low; };

// CRO file offsets 0x41374, 0x413c0.
extern "C" __value_in_regs CommandIndexWideAdvance battle_advance_command_index_wide(volatile PackedWordPair *record, unsigned amount, unsigned index)
{
    unsigned long long updated = static_cast<unsigned long long>(index)+amount;
    CommandIndexWideAdvance result = {record, amount, static_cast<unsigned>(updated>>32), static_cast<unsigned>(updated)};
    return result;
}
