#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned char *move_fields;
__global_reg(7) unsigned completed;

// CRO file offset 0x1ef54.
extern "C" unsigned battle_move_capture_special_participant(unsigned move)
{
    if(move==228) move=field<unsigned>(move_fields,3692);
    return move;
}

// CRO file offset 0x1eecc.
extern "C" void battle_move_mark_conditional_record(unsigned ready)
{
    if(ready) move_fields[3710]=completed;
}
