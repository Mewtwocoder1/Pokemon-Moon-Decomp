#include "../../../leaf_fields.hpp"
using cro::field;
struct ModeArgs { void *owner; int mode; };
__global_reg(3) unsigned mode;

// CRO file offset 0x55720.
extern "C" __value_in_regs ModeArgs battle_scene_live_signed_selection_mode_mode(void *owner)
{
    ModeArgs args={owner,static_cast<signed char>(mode)}; return args;
}
