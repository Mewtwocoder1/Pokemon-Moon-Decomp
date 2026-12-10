typedef unsigned char Byte;
struct BattleState;
struct Command {
    unsigned flags;
    Byte payload[]; // The command type determines the record length.
};

// Volatile payload writes preserve the store order of the corresponding callback.
extern "C" unsigned cro_target_Battle_one_085a08(unsigned);
extern "C" Command *cro_target_Battle_three_0855a8(BattleState *, unsigned, unsigned);
extern "C" void cro_target_Battle_two_07ac90(BattleState *, Command *);
extern "C" void *cro_target_Battle_two_090034(BattleState *, unsigned);
extern "C" bool cro_target_Battle_three_08f83c(void *, unsigned, unsigned);

// CRO file offset 0xb61f0.
extern "C" void battle_queue_slot_command_at_0b61f0(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 13, slot);
    command->payload[12] = 1;
    command->payload[0] = 3;
    command->payload[13] = 1;
    command->payload[8] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xb6538.
extern "C" void battle_queue_slot_command_at_0b6538(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    if (!cro_target_Battle_three_08f83c(cro_target_Battle_two_090034(state, slot), 2, 1))
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 13, slot);
    command->payload[12] = 1;
    command->payload[0] = 2;
    command->payload[13] = 1;
    command->payload[8] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xb7720.
extern "C" void battle_queue_slot_command_at_0b7720(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 13, slot);
    command->payload[12] = 1;
    command->payload[0] = 5;
    command->payload[13] = 1;
    command->payload[8] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xb77dc.
extern "C" void battle_queue_slot_command_at_0b77dc(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 13, slot);
    command->payload[12] = 1;
    command->payload[0] = 4;
    command->payload[13] = 1;
    command->payload[8] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xb7e10.
extern "C" void battle_queue_slot_command_at_0b7e10(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    if (!cro_target_Battle_three_08f83c(cro_target_Battle_two_090034(state, slot), 4, 1))
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 13, slot);
    command->payload[12] = 1;
    command->payload[0] = 4;
    command->payload[13] = 1;
    command->payload[8] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xba170.
extern "C" void battle_queue_slot_command_at_0ba170(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    volatile Command *command = cro_target_Battle_three_0855a8(state, 47, slot);
    command->payload[0] = slot;
    command->payload[1] = 100;
    cro_target_Battle_two_07ac90(state, const_cast<Command *>(command));
}

// CRO file offset 0xbb0b0.
extern "C" void battle_queue_slot_command_at_0bb0b0(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 10, slot);
    command->payload[0] = 28;
    command->payload[13] = 1;
    command->payload[14] = 1;
    command->payload[1] = slot;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xc4420.
extern "C" void battle_queue_slot_command_at_0c4420(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    volatile Command *command = cro_target_Battle_three_0855a8(state, 25, slot);
    command->payload[1] = slot;
    command->payload[0] = 7;
    cro_target_Battle_two_07ac90(state, const_cast<Command *>(command));
}

// CRO file offset 0xc631c.
extern "C" void battle_queue_slot_command_at_0c631c(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    volatile Command *command = cro_target_Battle_three_0855a8(state, 25, slot);
    command->payload[1] = slot;
    command->payload[0] = 8;
    cro_target_Battle_two_07ac90(state, const_cast<Command *>(command));
}

// CRO file offset 0xcb2f0.
extern "C" void battle_queue_slot_command_at_0cb2f0(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 39, slot);
    command->payload[0] = 1;
    command->payload[1] = 1;
    cro_target_Battle_two_07ac90(state, command);
}

// CRO file offset 0xcb824.
extern "C" void battle_queue_slot_command_at_0cb824(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    volatile Command *command = cro_target_Battle_three_0855a8(state, 19, slot);
    command->payload[0] = slot;
    command->payload[4] = 8;
    cro_target_Battle_two_07ac90(state, const_cast<Command *>(command));
}

// CRO file offset 0xce164.
extern "C" void battle_queue_slot_command_at_0ce164(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(3) != slot)
        return;
    volatile Command *command = cro_target_Battle_three_0855a8(state, 19, slot);
    command->payload[0] = slot;
    command->payload[4] = 8;
    cro_target_Battle_two_07ac90(state, const_cast<Command *>(command));
}

// CRO file offset 0xd467c.
extern "C" void battle_queue_slot_command_at_0d467c(void *, BattleState *state, unsigned slot)
{
    if (cro_target_Battle_one_085a08(2) != slot)
        return;
    Command *command = cro_target_Battle_three_0855a8(state, 10, slot);
    command->payload[0] = 42;
    command->payload[13] = 1;
    command->payload[14] = 1;
    command->payload[1] = slot;
    cro_target_Battle_two_07ac90(state, command);
}
