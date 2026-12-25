struct Command;

struct CommandOwner {
    unsigned char reserved[7460];
    unsigned queue;
};

extern "C" void cro_target_Battle_two_012aac(CommandOwner *, Command *);
extern "C" void cro_target_Battle_two_087c38(unsigned *, Command *);

// CRO file offset 0x7ac90.
extern "C" void battle_submit_command_at_07ac90(CommandOwner *owner, Command *command)
{
    cro_target_Battle_two_012aac(owner, command);
    cro_target_Battle_two_087c38(&owner->queue, command);
}

// CRO file offset 0x54d68.
extern "C" void battle_set_command_result_at_054d68(volatile unsigned *result)
{
    const unsigned previous = *result;
    (void)previous;
    __schedule_barrier();
    *result = 7;
}

// CRO file offset 0x65194.
extern "C" void battle_set_command_result_at_065194(volatile unsigned *result)
{
    const unsigned previous = *result;
    (void)previous;
    __schedule_barrier();
    *result = 8;
}
