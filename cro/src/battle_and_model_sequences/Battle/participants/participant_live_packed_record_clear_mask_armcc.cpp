#include "../../../leaf_fields.hpp"
using cro::field;
struct MaskArgs { void *owner; unsigned flags; };
__global_reg(1) unsigned flags;

// CRO file offset 0x7d178.
extern "C" __value_in_regs MaskArgs battle_participant_live_packed_record_clear_mask_flags(void *owner)
{
    MaskArgs args={owner,flags&~0x3fc00000u}; return args;
}
