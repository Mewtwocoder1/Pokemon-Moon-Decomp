#include "../../../leaf_fields.hpp"
using cro::field;
struct TargetArgs { unsigned index; void *event; unsigned slot; };
__global_reg(3) const unsigned char *slots;

// CRO file offset 0xd5704.
extern "C" __value_in_regs TargetArgs battle_effect_live_copied_target_slots_slot(unsigned index,void *event)
{
    TargetArgs args={index,event,*slots++}; return args;
}
