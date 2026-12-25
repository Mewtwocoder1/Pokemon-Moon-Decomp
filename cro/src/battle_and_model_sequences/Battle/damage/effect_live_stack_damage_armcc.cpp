#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackDamageFrame { unsigned char preceding_0[32]; unsigned short damage; };
__global_reg(7) unsigned damage;

// CRO file offset 0x1dc74.
extern "C" void battle_effect_live_stack_damage_damage(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackDamageFrame frame)
{
    damage=(*reinterpret_cast<volatile unsigned short *>(&frame.damage));
}
