#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { void *owner; unsigned group,slot; };
__global_reg(8) const unsigned char *slots;
__global_reg(1) unsigned index;
__global_reg(5) unsigned char *scene;
__global_reg(3) unsigned selected;
__global_reg(7) const unsigned char *selected_slots;

// CRO file offset 0x4a0c4.
extern "C" __value_in_regs SlotArgs battle_scene_live_selected_slot_lookup_slot(void *owner,unsigned group)
{
    SlotArgs args={owner,group,slots[index]}; return args;
}

// CRO file offset 0x4a0f4.
extern "C" void *battle_scene_live_selected_slot_lookup_rng()
{
    return field<void *>(scene,232);
}

// CRO file offset 0x4a100.
extern "C" void battle_scene_live_selected_slot_lookup_selected(unsigned index)
{
    selected=selected_slots[index];
}
