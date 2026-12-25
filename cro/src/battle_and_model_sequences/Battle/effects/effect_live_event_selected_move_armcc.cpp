#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *event;
__global_reg(5) unsigned move;

// CRO file offset 0xc6eb4.
extern "C" void battle_effect_live_event_selected_move_move()
{
    field<unsigned short>(event,6)=move;
}
