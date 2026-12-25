#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackValidityGuardFrame { unsigned char prior[60]; volatile unsigned active; };

// CRO file offset 0x22544.
extern "C" unsigned battle_effect_live_stack_validity_guard_active(unsigned value,unsigned first,unsigned second,unsigned third,EffectLiveStackValidityGuardFrame frame)
{
    if(value) value=frame.active; return value;
}
