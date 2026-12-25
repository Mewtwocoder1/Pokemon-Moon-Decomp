#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { unsigned event,mode,argument,detail; };
struct EffectLiveStackDamageModeFrame { unsigned char preceding_0[40]; unsigned char mode; };

// CRO file offset 0x23d34.
extern "C" __value_in_regs ModeArgs battle_effect_live_stack_damage_mode_mode(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackDamageModeFrame frame)
{
    ModeArgs args={first,(*reinterpret_cast<volatile unsigned char *>(&frame.mode)),third,fourth}; return args;
}

// CRO file offset 0x23dcc.
extern "C" __value_in_regs ModeArgs battle_effect_live_stack_damage_mode_notice(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackDamageModeFrame frame)
{
    ModeArgs args={first,second,third,(*reinterpret_cast<volatile unsigned char *>(&frame.mode))}; return args;
}
