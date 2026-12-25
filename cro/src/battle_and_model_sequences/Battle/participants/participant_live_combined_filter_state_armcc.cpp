#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(5) unsigned flags;
__global_reg(2) unsigned slot;
__global_reg(7) unsigned char *slots;
__global_reg(6) unsigned index;
__global_reg(4) unsigned alternate;

// CRO file offset 0x8ccf0.
extern "C" unsigned battle_participant_live_combined_filter_state_first(unsigned value)
{
    if(!(flags&value) && (value|flags)) {
        if(slots) slots[index]=slot;
        return index+1;
    }
    return index;
}

// CRO file offset 0x8cd68.
extern "C" unsigned battle_participant_live_combined_filter_state_second(unsigned value)
{
    if(!(alternate&value) && (value|alternate)) {
        if(slots) slots[index]=slot;
        return index+1;
    }
    return index;
}
