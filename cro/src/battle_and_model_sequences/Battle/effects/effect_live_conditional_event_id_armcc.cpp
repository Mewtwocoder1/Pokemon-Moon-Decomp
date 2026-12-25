#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned id;

// CRO file offset 0xbe6b8.
extern "C" void battle_effect_live_conditional_event_id_event(unsigned count,unsigned index)
{
    if(count>index) id=38;
}
