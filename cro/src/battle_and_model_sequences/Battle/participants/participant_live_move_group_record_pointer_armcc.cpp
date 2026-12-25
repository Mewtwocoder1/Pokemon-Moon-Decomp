#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned char *state;

// CRO file offset 0x8b4ac.
extern "C" __value_in_regs LiveArgs battle_participant_live_move_group_record_pointer_record(unsigned count,unsigned index,unsigned slot,unsigned record)
{
    LiveArgs args={count,index,slot,reinterpret_cast<unsigned>(state+16*index)}; return args;
}
