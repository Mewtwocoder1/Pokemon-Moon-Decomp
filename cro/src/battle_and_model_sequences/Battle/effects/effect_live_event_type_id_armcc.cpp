#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned event_type;

// CRO file offset 0xd4e38.
extern "C" void battle_effect_live_event_type_id_type()
{
    event_type=42;
}

// CRO file offset 0xd4ebc.
extern "C" void battle_effect_live_event_type_id_store(unsigned unused,unsigned char *event)
{
    event[4]=event_type;
}
