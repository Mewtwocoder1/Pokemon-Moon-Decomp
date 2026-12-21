#include "leaf_fields.hpp"
using cro::field;
struct DamageArgs { unsigned amount,move,blocked,modifier; };
extern "C" unsigned cro_target_Battle_damage_07e590(void *,void *,void *,unsigned,DamageArgs);
__global_reg(7) unsigned modifier;
__global_reg(6) void *actor;
__global_reg(3) void *state;

// CRO file offset 0x237ec.
extern "C" unsigned battle_effect_live_damage_call_group_call(unsigned amount,unsigned move,unsigned protected_flag,unsigned target_mode,void *target)
{
    DamageArgs args={amount,move,protected_flag,modifier};
    return cro_target_Battle_damage_07e590(state,actor,target,target_mode,args);
}
