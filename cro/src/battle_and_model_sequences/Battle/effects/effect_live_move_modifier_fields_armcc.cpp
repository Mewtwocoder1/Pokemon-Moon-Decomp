#include "../../../leaf_fields.hpp"
using cro::field;
struct ProbabilityArgs { unsigned chance,adjustment; };
__global_reg(1) unsigned move;
__global_reg(8) unsigned adjusted;
__global_reg(7) unsigned probability;

// CRO file offset 0x1add0.
extern "C" void battle_effect_live_move_modifier_fields_adjustment()
{
    adjusted=move-65536;
}

// CRO file offset 0x1b128.
extern "C" __value_in_regs ProbabilityArgs battle_effect_live_move_modifier_fields_chance(unsigned chance,unsigned previous)
{
    ProbabilityArgs args={chance,probability-previous}; return args;
}
