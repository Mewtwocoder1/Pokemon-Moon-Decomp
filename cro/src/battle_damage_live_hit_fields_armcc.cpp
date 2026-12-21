#include "battle_damage_resolution_armcc.cpp"

// The two gathered-target passes retain the result base, the current hit view and scratch count.
__global_reg(1) ResolveScratch *damage_scratch;
__global_reg(5) unsigned gathered_count;
__global_reg(7) unsigned char *hit_view;
__global_reg(8) ResolveResult *damage_result;

struct DamagePairValues { unsigned first; unsigned second; };
struct DamageArrayValues { Half *damage; unsigned amount; Half *destination; };
struct ScratchPointerValues { unsigned count; Byte *substitute; };

// CRO file offset 0x22e80. The substitute byte array starts at scratch offset 35.
extern "C" __value_in_regs ScratchPointerValues battle_damage_capture_substitute_array(unsigned count)
{
    ScratchPointerValues values = {count, damage_scratch->substitute};
    return values;
}

// CRO file offsets 0x22e9c and 0x230d8. Each hit occupies six bytes.
extern "C" void battle_damage_capture_hit_view(void *, unsigned halfword_offset)
{
    hit_view = reinterpret_cast<unsigned char *>(damage_result) + halfword_offset * sizeof(Half);
}

// CRO file offsets 0x22ea0, 0x22ed8, 0x230dc and 0x23200.
extern "C" __value_in_regs DamagePairValues battle_damage_capture_hit_flags(unsigned previous)
{
    DamagePairValues values = {previous, field<Byte>(hit_view, 13)};
    return values;
}

// CRO file offsets 0x22ec0, 0x22ec4, 0x231e8 and 0x231ec. Capture the damage and its scratch destination.
extern "C" __value_in_regs DamageArrayValues battle_damage_capture_damage_destination(Half *damage)
{
    DamageArrayValues values = {damage, field<Half>(hit_view, 8), damage + gathered_count};
    return values;
}

// CRO file offset 0x230f8. Limit the gathered count to its byte domain and check whether any targets remain.
extern "C" bool battle_damage_has_gathered_targets()
{
    gathered_count &= 255;
    return gathered_count != 0;
}

// CRO file offset 0x23810. Capture the last scratch byte array for the clear loop.
extern "C" Byte *battle_damage_get_clear_array()
{
    return damage_scratch->clear;
}

// CRO file offsets 0x22ea4 and 0x230e0. Only gather the target in the substitute pass.
extern "C" ResolveActor *battle_damage_lookup_substitute_target(void *roster, unsigned hit_flags)
{
    if (hit_flags & 4)
        return cro_target_Battle_actor_09003c(roster, field<Byte>(hit_view, 10));
    return 0;
}

// CRO file offset 0x2382c. Clear pairs only when the number of pairs is nonzero.
extern "C" __value_in_regs DamagePairValues battle_damage_clear_pair_count(Byte *cursor)
{
    unsigned pairs = gathered_count / 2;
    if (pairs != 0)
        cursor[1] = 0;
    DamagePairValues values = {reinterpret_cast<unsigned>(cursor), pairs};
    return values;
}
