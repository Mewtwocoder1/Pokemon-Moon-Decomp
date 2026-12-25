#include "../../../leaf_fields.hpp"
using cro::field;
struct RetargetArgs { void *state; unsigned mode; };
__global_reg(4) unsigned char *state;
__global_reg(5) unsigned move_slot;

// CRO file offset 0x81ba4.
extern "C" unsigned battle_move_live_queued_target_fields_flags()
{
    return state[3653];
}

// CRO file offset 0x81bc4.
extern "C" void battle_move_live_queued_target_fields_move_slot(unsigned char *entry)
{
    move_slot=entry[3660];
}

// CRO file offset 0x81bec.
extern "C" __value_in_regs RetargetArgs battle_move_live_queued_target_fields_mode(void *record)
{
    RetargetArgs args={record,state[3644]}; return args;
}
