struct BattleSlotChoiceBlock { float lanes[8]; };
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a650;
extern "C" unsigned cro_target_Battle_record_066454(const void *, BattleSlotChoiceBlock *, int, unsigned);
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a680;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6b0;
extern "C" const BattleSlotChoiceBlock cro_address_Battle_06a6e0;

// Preserve both words of each slot-ID pair. The selector at 0x66454
// reads signed IDs from the copy, including the -1 sentinel.
static inline void copy_record(BattleSlotChoiceBlock &dest, const BattleSlotChoiceBlock &source)
{
    float value_0 = source.lanes[0];
    float value_1 = source.lanes[1];
    float value_2 = source.lanes[2];
    float value_3 = source.lanes[3];
    float value_4 = source.lanes[4];
    float value_5 = source.lanes[5];
    float value_6 = source.lanes[6];
    float value_7 = source.lanes[7];
    dest.lanes[0] = value_0;
    dest.lanes[1] = value_1;
    dest.lanes[2] = value_2;
    dest.lanes[3] = value_3;
    dest.lanes[4] = value_4;
    dest.lanes[5] = value_5;
    dest.lanes[6] = value_6;
    dest.lanes[7] = value_7;
}

extern "C" unsigned battle_submit_local_record_at_06a624(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a650);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a654(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a680);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a684(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6b0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}

extern "C" unsigned battle_submit_local_record_at_06a6b4(const signed char *state)
{
    BattleSlotChoiceBlock record;
    copy_record(record, cro_address_Battle_06a6e0);
    return cro_target_Battle_record_066454(state, &record, state[164], 4);
}
