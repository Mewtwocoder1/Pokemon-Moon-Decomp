#include "../../../leaf_fields.hpp"
using cro::field;
struct CountArgs { unsigned index,type; };
__global_reg(5) unsigned count;

// CRO file offset 0xabcec.
extern "C" __value_in_regs CountArgs battle_message_live_selected_category_count_count(unsigned index,unsigned type)
{
    if(type==1||type==2||type==12){ type=count+1; count=type&255; } CountArgs args={index,type}; return args;
}
