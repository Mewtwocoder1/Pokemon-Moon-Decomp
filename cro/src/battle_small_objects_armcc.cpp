typedef unsigned char Byte;
struct CommandData {
    Byte command;
    Byte flags;
    unsigned short value;
    Byte owner;
};

extern "C" {

// CRO file offset 0x5e8b4.
bool battle_initialize_command_at_05e8b4(CommandData *command, unsigned, Byte owner)
{
    command->command = 9;
    command->flags = 1;
    command->value = 641;
    command->owner = owner;
    return true;
}

// CRO file offset 0x5e8fc.
bool battle_initialize_command_at_05e8fc(CommandData *command, unsigned, Byte owner)
{
    command->command = 5;
    command->flags = 3;
    command->value = 633;
    command->owner = owner;
    return true;
}

// CRO file offset 0xe0c80.
void battle_enable_choice_at_0e0c80(Byte *state, unsigned choice)
{
    Byte *outer = state - 128;
    if (choice == 1)
        outer[1072] = 1;
}

// CRO file offset 0xe119c.
void battle_enable_choice_at_0e119c(Byte *state, unsigned choice)
{
    Byte *outer = state - 132;
    if (choice == 1)
        outer[244] = 1;
}


// CRO file offset 0x5e8d8.
bool battle_initialize_command_at_05e8d8(CommandData *command, unsigned, unsigned char owner)
{
    command->command = 10;
    command->flags = 4;
    command->value = 0x283;
    command->owner = owner;
    return true;
}

// CRO file offset 0x5e920.
bool battle_initialize_command_at_05e920(CommandData *command, unsigned, unsigned char owner)
{
    command->command = 14;
    command->flags = owner;
    command->value = 0x28b;
    command->owner = owner;
    return true;
}

}
