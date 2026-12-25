#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned choice;

// CRO file offset 0xa2ae0.
extern "C" void battle_widget_live_selected_choice_type_choice(unsigned value,unsigned type)
{
    if(type==0||type==1) choice=value;
}
