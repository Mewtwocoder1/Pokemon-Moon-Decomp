#include "battle_damage_resolution_armcc.cpp"

__global_reg(1) ResolveScratch *damage_scratch;
__global_reg(4) unsigned target_index;
__global_reg(7) unsigned notice;
__global_reg(8) ResolveActor *notice_target;

// CRO file offset 0x2319c. Extract the low reporting-mode flag.
extern "C" void battle_damage_capture_reporting_mode(void *, unsigned flags)
{
    target_index = flags & 1;
}

// CRO file offsets 0x23444 and 0x23468.
extern "C" bool battle_damage_capture_notice(unsigned char *target_view)
{
    notice = field<Byte>(target_view, 40);
    return notice == 5;
}

// CRO file offset 0x23450.
extern "C" void battle_damage_capture_notice_actor()
{
    notice_target = damage_scratch->targets[target_index];
}
