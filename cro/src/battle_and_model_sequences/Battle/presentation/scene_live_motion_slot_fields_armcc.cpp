#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned slot;
__global_reg(2) unsigned index;
__global_reg(4) unsigned variation;
__global_reg(6) unsigned bit;

// CRO file offset 0x77558.
extern "C" void battle_scene_live_motion_slot_fields_slot(const unsigned char *slots)
{
    slot=slots[index];
}

// CRO file offset 0x77590.
extern "C" void battle_scene_live_motion_slot_fields_variation(unsigned ready)
{
    if(ready) variation=field<unsigned char>(reinterpret_cast<void *>(index),261);
}

// CRO file offset 0x775fc.
extern "C" void battle_scene_live_motion_slot_fields_bit_index(unsigned offset,unsigned mask,unsigned size,unsigned word)
{
    index=offset+(word<<5);
}

// CRO file offset 0x77600.
extern "C" unsigned battle_scene_live_motion_slot_fields_mask(unsigned offset,unsigned mask)
{
    return mask|(bit<<offset);
}
