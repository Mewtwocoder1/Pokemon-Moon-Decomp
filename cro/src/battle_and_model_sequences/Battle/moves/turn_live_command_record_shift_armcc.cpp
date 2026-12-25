#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *command_fields;
struct QueuedCommandArguments { void *state; unsigned first,second,third; };

// CRO file offsets 0x18c98 and 0x18ca0.
extern "C" __value_in_regs QueuedCommandArguments battle_turn_shift_live_final_command_word(void *state,unsigned first,unsigned second,unsigned third)
{
    field<unsigned>(command_fields,3728)=field<unsigned>(command_fields,3708);
    QueuedCommandArguments args={state,first,second,third};
    return args;
}
