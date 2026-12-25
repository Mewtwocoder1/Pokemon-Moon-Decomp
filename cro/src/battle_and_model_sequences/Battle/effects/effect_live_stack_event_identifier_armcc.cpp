#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackEventIdentifierFrame { unsigned char prior[12]; unsigned event; };
__global_reg(4) unsigned id;
__global_reg(6) unsigned active;

// CRO file offset 0x8a84c.
extern "C" void battle_effect_live_stack_event_identifier_event()
{
    volatile EffectLiveStackEventIdentifierFrame frame; if(active) frame.event=id;
}
