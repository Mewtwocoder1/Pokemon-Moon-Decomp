#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned choice;
__global_reg(2) unsigned mode;
__global_reg(6) unsigned first;

// CRO file offset 0x67750.
extern "C" void battle_widget_live_responder_mode_choice_first()
{
    if(mode==1) choice=first;
}

// CRO file offset 0x6776c.
extern "C" void battle_widget_live_responder_mode_choice_invalid()
{
    choice=mode==3?3:~0u;
}
