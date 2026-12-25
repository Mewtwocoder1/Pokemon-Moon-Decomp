#include "../../../leaf_fields.hpp"
using cro::field;
struct MoveWords { unsigned first,second; void *entry; };
__global_reg(4) unsigned char *destination;
__global_reg(1) unsigned slot;

// CRO file offset 0x8d0d8.
extern "C" __value_in_regs MoveWords battle_participant_live_copied_move_words_entry(unsigned first,unsigned second)
{
    MoveWords args={first,second,destination+8*slot}; return args;
}
