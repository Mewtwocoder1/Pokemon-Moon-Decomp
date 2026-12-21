#include "../commands/controller_shared_checks_armcc.cpp"

struct CommandAppliedFlags { unsigned flag; unsigned updated; ParticipantFlags *participant; };

// CRO file offset 0x27f34.
extern "C" __value_in_regs CommandAppliedFlags battle_publish_participant_command_flag(ParticipantFlags *participant,const ParticipantCommand *command)
{
    unsigned flag=static_cast<unsigned>(battle_read_participant_command_flag(command));
    __schedule_barrier();
    CommandAppliedFlags result = {flag,(participant->flags & ~8) | (flag << 3),participant};
    participant->flags=static_cast<Byte>(result.updated);
    return result;
}
