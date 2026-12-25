#include "../../../leaf_fields.hpp"
using cro::field;
struct MaskArgs { unsigned owner,flags; };
__global_reg(1) unsigned status;

// CRO file offset 0x41424.
extern "C" __value_in_regs MaskArgs battle_scene_live_signed_status_mask_flags(unsigned owner)
{
    MaskArgs args={owner,status&~0x40000000u}; return args;
}
