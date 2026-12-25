#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned slot;
__global_reg(2) unsigned char *event;

// CRO file offset 0xc46b4.
extern "C" void battle_effect_live_event_slot_field_slot()
{
    event[9]=slot;
}
