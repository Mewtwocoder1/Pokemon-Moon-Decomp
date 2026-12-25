#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectArgs { unsigned char *suppressed; unsigned effect,unknown; };
extern "C" unsigned cro_target_Battle_applyeffect_018820(void *,void *,void *,unsigned,EffectArgs,unsigned);
__global_reg(7) unsigned effect;
__global_reg(8) unsigned clear;
__global_reg(1) void *state;
__global_reg(3) void *actor;

// CRO file offset 0x83d34.
extern "C" unsigned battle_effect_live_apply_call_group_call(unsigned char *suppressed,void *target)
{
    EffectArgs args={suppressed,effect,clear};
    return cro_target_Battle_applyeffect_018820(state,actor,target,0,args,clear);
}
