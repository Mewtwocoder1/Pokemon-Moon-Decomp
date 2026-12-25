#include "../../../leaf_fields.hpp"
using cro::field;
struct HitArgs { void *state,*actor; unsigned damage; void *record; };
__global_reg(8) unsigned hit;
__global_reg(5) unsigned char *target;
__global_reg(4) unsigned accumulated;

// CRO file offset 0x24464.
extern "C" void battle_damage_live_repeat_hit_fields_hit(const unsigned char *counts)
{
    hit=counts[2];
}

// CRO file offset 0x244b0.
extern "C" __value_in_regs HitArgs battle_damage_live_repeat_hit_fields_record(void *state,void *actor,unsigned damage)
{
    HitArgs args={state,actor,damage,field<void *>(target,176)}; return args;
}

// CRO file offset 0x2457c.
extern "C" void battle_damage_live_repeat_hit_fields_total()
{
    accumulated+=hit;
}
