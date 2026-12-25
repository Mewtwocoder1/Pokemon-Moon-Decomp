#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(1) unsigned char *record;

// CRO file offset 0x8bca0.
extern "C" __value_in_regs LiveArgs battle_participant_live_history_count_field_count(unsigned owner,unsigned first,unsigned second,unsigned count)
{
    LiveArgs args={owner,first,second,record[748]}; return args;
}
