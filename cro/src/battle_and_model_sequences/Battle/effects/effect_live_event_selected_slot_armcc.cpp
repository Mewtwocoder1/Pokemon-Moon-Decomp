#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned slot;
__global_reg(2) unsigned char *event;

// CRO file offset 0xc78cc.
extern "C" void battle_effect_live_event_selected_slot_slot()
{
    event[4]=slot;
}
