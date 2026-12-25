#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" void cro_target_Battle_anim_001e78(void *,unsigned);
__global_reg(3) unsigned active;
__global_reg(4) void *owner;

// CRO file offset 0xb3708.
extern "C" void battle_effect_live_animation_member_reload_active()
{
    unsigned value=active;
    if(value) cro_target_Battle_anim_001e78(owner,value);
}
