#include "battle_damage_resolution_armcc.cpp"

__global_reg(1) ResolveScratch *damage_scratch;
__global_reg(4) unsigned target_index;
__global_reg(7) unsigned char *damage_view;

// CRO file offset 0x23348. Capture the halfword address for the target's damage.
extern "C" void battle_damage_capture_record_damage_view()
{
    damage_view = reinterpret_cast<unsigned char *>(damage_scratch) + target_index * sizeof(Half);
}
