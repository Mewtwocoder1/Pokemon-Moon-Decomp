#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned first;
__global_reg(1) unsigned next;
__global_reg(4) unsigned end;
__global_reg(5) unsigned *records;
__global_reg(2) unsigned *previous_record;
__global_reg(3) unsigned *next_record;

// CRO file offset 0x15a94.
extern "C" unsigned battle_turn_live_action_order_sort_fields_previous_words(unsigned word_index)
{
    if(next<=end) word_index=first+first*4; return word_index;
}

// CRO file offset 0x15a98.
extern "C" void battle_turn_live_action_order_sort_fields_previous(unsigned word_index)
{
    if(next<=end) previous_record=records+word_index;
}

// CRO file offset 0x15aa8.
extern "C" void battle_turn_live_action_order_sort_fields_next(unsigned prior,unsigned word_index)
{
    next_record=records+word_index;
}
