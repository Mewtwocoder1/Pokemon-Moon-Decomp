#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *event;
__global_reg(7) unsigned move;

// CRO file offset 0xc4e9c.
extern "C" void battle_effect_live_event_move_id_move()
{
    field<unsigned short>(event,6)=move;
}
