#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackEventValueGuardFrame { unsigned char prior[4]; volatile unsigned value; };

// CRO file offset 0x81d2c.
extern "C" unsigned battle_effect_live_stack_event_value_guard_value(unsigned value,unsigned first,unsigned second,unsigned third,EffectLiveStackEventValueGuardFrame frame)
{
    if(value) value=frame.value; return value;
}
