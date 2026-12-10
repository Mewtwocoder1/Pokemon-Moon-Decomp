typedef unsigned char Byte;

struct BattleState {
    void *first;
    void *slots;
};

struct Command {
    unsigned header;
    Byte payload[];
};

extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" Command *cro_target_Battle_three_0855a8(BattleState *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07ac90(BattleState *, const void *);
extern "C" bool cro_target_Battle_two_05fd8c(BattleState *, unsigned);
extern "C" unsigned cro_target_Battle_two_090858(BattleState *, unsigned);

// CRO file offset 0xc6958.
extern "C" void battle_queue_followup_command_at_0c6958(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    if (!cro_target_Battle_two_05fd8c(state, slot))
        return;
    Command *first = cro_target_Battle_three_0855a8(state, 34, slot);
    first->payload[0] = 2;
    first->payload[1] = cro_target_Battle_two_090858(state, slot);
    cro_target_Battle_two_07ac90(state, first);
    Command *next = cro_target_Battle_three_0855a8(state, 19, slot);
    next->payload[0] = slot;
    next->payload[4] = 11;
    cro_target_Battle_two_07ac90(state, next);
}

// CRO file offset 0xc7dbc.
extern "C" void battle_queue_followup_command_at_0c7dbc(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    if (!cro_target_Battle_two_05fd8c(state, slot))
        return;
    Command *first = cro_target_Battle_three_0855a8(state, 34, slot);
    first->payload[0] = 1;
    first->payload[1] = cro_target_Battle_two_090858(state, slot);
    cro_target_Battle_two_07ac90(state, first);
    Command *next = cro_target_Battle_three_0855a8(state, 19, slot);
    next->payload[0] = slot;
    next->payload[4] = 10;
    cro_target_Battle_two_07ac90(state, next);
}
