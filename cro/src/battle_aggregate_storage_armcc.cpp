// Shared typed Battle storage operations. Placement records preserve the original use.

struct BattleRecord2 { unsigned words[2]; };
struct BattleRecord3 { unsigned words[3]; };


// Record value assignment, first use at CRO file offset 0x244e4.
extern "C" void battle_store_2_word_record(BattleRecord2 *destination, BattleRecord2 value)
{
    *destination = value;
}

// Record value assignment, first use at CRO file offset 0x3c89c.
extern "C" void battle_store_3_word_record(BattleRecord3 *destination, BattleRecord3 value)
{
    *destination = value;
}
