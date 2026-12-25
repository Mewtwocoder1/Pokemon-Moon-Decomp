#include "../../../leaf_fields.hpp"
using cro::field;
struct TargetModeArgs { void *battle; unsigned mode; };
__global_reg(3) unsigned flags;

// CRO file offset 0x2c028.
extern "C" __value_in_regs TargetModeArgs battle_item_live_target_mode_flags_mode(void *battle,unsigned eligible)
{
    TargetModeArgs args={battle,eligible?flags|1536:flags|256}; return args;
}
