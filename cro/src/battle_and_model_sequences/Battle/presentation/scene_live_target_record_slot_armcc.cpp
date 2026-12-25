#include "../../../leaf_fields.hpp"
using cro::field;
struct SlotArgs { void *owner; unsigned slot; };
__global_reg(3) unsigned char *record;

// CRO file offset 0x45dd4.
extern "C" __value_in_regs SlotArgs battle_scene_live_target_record_slot_slot(void *owner)
{
    SlotArgs args={owner,record[9]}; return args;
}
