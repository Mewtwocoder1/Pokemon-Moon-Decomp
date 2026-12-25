#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) int id;

// CRO file offset 0xc3078.
extern "C" void battle_effect_live_event_default_negative_id_id()
{
    id=-2;
}
