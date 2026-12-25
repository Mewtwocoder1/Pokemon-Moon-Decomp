#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectDamageArgs { unsigned amount,move_id,protected_flag,modifier; };
extern "C" unsigned cro_target_Battle_damage_07e590(void *,void *,void *,unsigned,EffectDamageArgs);
__global_reg(7) unsigned modifier;
__global_reg(6) void *actor;
__global_reg(3) void *state;

// CRO file offset 0x237ec.
extern "C" unsigned battle_effect_live_damage_call_group_call(unsigned amount,unsigned move_id,unsigned protected_flag,unsigned target_mode,void *target)
{
    EffectDamageArgs damage_args={amount,move_id,protected_flag,modifier};
    return cro_target_Battle_damage_07e590(state,actor,target,target_mode,damage_args);
}
