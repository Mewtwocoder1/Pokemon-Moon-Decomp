#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_anim_001e78(void *,unsigned);
__global_reg(5) unsigned active;
__global_reg(7) void *owner;

// CRO file offset 0xb3598.
extern "C" void battle_effect_live_animation_member_checks_active()
{
    unsigned value=active;
    if(value) cro_target_Battle_anim_001e78(owner,value);
}
