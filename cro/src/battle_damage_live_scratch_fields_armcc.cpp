#include "battle_damage_resolution_armcc.cpp"

// The direct and substitute resolution passes retain the scratch arrays and target index.
__global_reg(1) ResolveScratch *damage_scratch;
__global_reg(4) unsigned target_index;
__global_reg(5) unsigned actual_damage;
__global_reg(7) ResolveActor *target_actor;
__global_reg(8) unsigned char *damage_view;

// CRO file offset 0x22f2c.
extern "C" void battle_damage_capture_substitute_damage_view()
{
    damage_view = reinterpret_cast<unsigned char *>(damage_scratch) + target_index * sizeof(Half);
}

// CRO file offset 0x22f70. The recorded damage is reduced by the actual inflicted amount.
extern "C" unsigned battle_damage_remaining_substitute(void *, unsigned recorded_damage)
{
    return recorded_damage - actual_damage;
}

// CRO file offsets 0x22ff8, 0x23644 and 0x236cc.
extern "C" void battle_damage_capture_target_actor()
{
    target_actor = damage_scratch->targets[target_index];
}

// CRO file offset 0x23640.
extern "C" unsigned char *battle_damage_get_damage_view()
{
    return reinterpret_cast<unsigned char *>(damage_scratch) + target_index * sizeof(Half);
}
