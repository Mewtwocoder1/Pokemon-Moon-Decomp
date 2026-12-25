#include "../../../leaf_fields.hpp"
using cro::field;
struct ProbabilityArgs { unsigned state; int probability; };
__global_reg(7) unsigned probability;

// CRO file offset 0x1ae98.
extern "C" __value_in_regs ProbabilityArgs battle_effect_live_signed_probability_second(unsigned state)
{
    ProbabilityArgs args={state,static_cast<signed char>(probability)}; return args;
}

// CRO file offset 0x1aee4.
extern "C" int battle_effect_live_signed_probability_first()
{
    return static_cast<signed char>(probability);
}
