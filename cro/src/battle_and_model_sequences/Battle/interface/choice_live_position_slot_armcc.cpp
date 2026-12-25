#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned char *choice_view;
__global_reg(8) unsigned mode;
__global_reg(5) unsigned selected_slot;

// CRO file offset 0x69710.
extern "C" void battle_choice_capture_normal_slot()
{
    if(mode==0) selected_slot=choice_view[534];
}

// CRO file offset 0x69720.
extern "C" void battle_choice_capture_alternate_slot()
{
    if(mode==1 || mode==2) selected_slot=choice_view[536];
}
