#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { void *owner; unsigned mode; void *record; };
__global_reg(1) unsigned char *model;
__global_reg(6) unsigned slot;

// CRO file offset 0x59db0.
extern "C" __value_in_regs SlotArgs battle_scene_live_slot_record_for_effect_record(void *owner,unsigned mode)
{
    SlotArgs args={owner,mode,model+4*slot}; return args;
}
