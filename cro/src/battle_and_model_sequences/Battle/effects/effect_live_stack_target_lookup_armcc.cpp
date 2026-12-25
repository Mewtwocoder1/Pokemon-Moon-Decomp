#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackTargetLookupFrame { volatile unsigned slot; };
__global_reg(4) unsigned slot;

// CRO file offset 0x2aff4.
extern "C" void battle_effect_live_stack_target_lookup_slot(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackTargetLookupFrame frame)
{
    if(slot==4) slot=frame.slot;
}
