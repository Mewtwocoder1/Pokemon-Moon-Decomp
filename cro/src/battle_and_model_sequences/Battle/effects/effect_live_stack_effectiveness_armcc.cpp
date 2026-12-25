#include "../../../leaf_fields.hpp"
using cro::field;
struct DamageNoticeArgs { unsigned state,event,slot,effectiveness; };
struct EffectLiveStackEffectivenessFrame { unsigned char preceding_0[72]; unsigned char effectiveness; };

// CRO file offset 0x1db68.
extern "C" __value_in_regs DamageNoticeArgs battle_effect_live_stack_effectiveness_effectiveness(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackEffectivenessFrame frame)
{
    DamageNoticeArgs args={first,second,third,(*reinterpret_cast<volatile unsigned char *>(&frame.effectiveness))}; return args;
}
