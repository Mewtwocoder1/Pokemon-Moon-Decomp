typedef unsigned char Byte;
struct WordTable {
    unsigned reserved[7];
    unsigned entries[7];
};
struct SignedState {
    Byte reserved[172];
    signed char value;
};
struct SignedOwner {
    unsigned reserved[10];
    SignedState *state;
};
struct SlotContainer {
    unsigned reserved[31];
    void *slot;
};
struct SlotOwner {
    unsigned reserved[266];
    SlotContainer *slots;
};
struct ByteTable42 {
    Byte reserved[368];
    Byte entries[42];
};
struct ByteTable5 {
    Byte reserved[599];
    Byte entries[5];
};
struct MoveRecord {
    unsigned short move;
    Byte current_pp;
    Byte max_pp;
    Byte reserved[10];
};
struct MoveTable {
    Byte reserved[508];
    MoveRecord moves[4];
};
struct CreatureOwner {
    void *core_params;
};

extern "C" void cro_target_Battle_four_000188(unsigned, unsigned, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001468(void *, unsigned);

extern "C" unsigned cro_target_Battle_one_000980(unsigned short);
extern "C" void cro_target_Battle_three_001f58(void *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_001f60(void *, unsigned);

// CRO file offset 0x5f4a0.
extern "C" unsigned battle_get_checked_word_at_05f4a0(const WordTable *table, unsigned index)
{
    if (index >= 7)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return table->entries[index];
}

// CRO file offset 0x613a4.
extern "C" int battle_get_checked_signed_byte_at_0613a4(const SignedOwner *owner)
{
    if (!owner->state)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return owner->state->value;
}

// CRO file offset 0x76a34.
extern "C" void *battle_get_checked_slot_at_076a34(const SlotOwner *owner)
{
    void *slot = owner->slots->slot;
    if (!slot)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return slot;
}

// CRO file offset 0x79668.
extern "C" Byte battle_get_checked_byte_at_079668(const ByteTable42 *table, unsigned index)
{
    if (index >= 42)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return table->entries[index];
}

// CRO file offset 0x7ab84.
extern "C" unsigned battle_count_move_slots_at_07ab84(const MoveTable *table)
{
    if (!table->moves[0].move)
        return 0;
    if (!table->moves[1].move)
        return 1;
    if (!table->moves[2].move)
        return 2;
    return table->moves[3].move == 0 ? 3 : 4;
}

// CRO file offset 0x83088.
extern "C" Byte battle_get_checked_byte_at_083088(const ByteTable5 *table, unsigned index)
{
    if (index >= 5)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return table->entries[index];
}

// CRO file offset 0x9b318.
extern "C" void battle_dispatch_checked_flag_at_09b318(Byte *state)
{
    if (state[176] != 1)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    cro_target_Battle_two_001468(state, 1);
}

// CRO file offset 0xa52cc.
extern "C" void battle_dispatch_checked_word_at_0a52cc(unsigned *state, unsigned value)
{
    if (!value)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    state[34] = value;
    cro_target_Battle_two_001468(state, 1);
}

// CRO file offset 0xde09c.
extern "C" Byte battle_get_checked_current_pp_at_0de09c(const MoveTable *table, unsigned index)
{
    if (!table->moves[index].move)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return table->moves[index].current_pp;
}

// CRO file offset 0xde0f0.
extern "C" void battle_set_memories_from_ball_at_0de0f0(CreatureOwner *owner, unsigned short ball_item)
{
    unsigned ball = cro_target_Battle_one_000980(ball_item);
    if (ball == 0)
        ball = 4;
    cro_target_Battle_three_001f58(owner->core_params, 8, ball);
    if (ball == 22)
        cro_target_Battle_two_001f60(owner->core_params, 200);
}

// CRO file offset 0xde17c.
extern "C" Byte battle_get_checked_max_pp_at_0de17c(const MoveTable *table, unsigned index)
{
    if (!table->moves[index].move)
        cro_target_Battle_four_000188(0, 0, 0, 0);
    return table->moves[index].max_pp;
}
