#include "../../../leaf_fields.hpp"
using cro::field;
struct RemoteArgs { void *state; unsigned first; };
__global_reg(2) unsigned char *state;
__global_reg(6) unsigned char *slots;
__global_reg(3) unsigned index;

// CRO file offset 0x8a338.
extern "C" void battle_command_live_remote_slot_fields_slot_base()
{
    slots=state+2560;
}

// CRO file offset 0x8a384.
extern "C" void battle_command_live_remote_slot_fields_slot(unsigned slot)
{
    slots[index]=slot;
}

// CRO file offset 0x8a3c8.
extern "C" __value_in_regs RemoteArgs battle_command_live_remote_slot_fields_first_slot(void *state_pointer)
{
    RemoteArgs args={state_pointer,state[2726]}; return args;
}
