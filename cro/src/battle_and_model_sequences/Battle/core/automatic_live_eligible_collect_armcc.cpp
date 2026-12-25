#include "../../../leaf_fields.hpp"
using cro::field;
struct EligibilityArgs { unsigned current,remaining; };
__global_reg(2) unsigned char *eligible;
__global_reg(1) unsigned slot;
__global_reg(7) unsigned clear;

// CRO file offset 0xdd060.
extern "C" void battle_automatic_live_eligible_collect_clear(unsigned available)
{
    if(!available) eligible[slot]=clear;
}

// CRO file offset 0xdd0b4.
extern "C" unsigned battle_automatic_live_eligible_collect_remaining()
{
    return 4-slot;
}

// CRO file offset 0xdd0c0.
extern "C" __value_in_regs EligibilityArgs battle_automatic_live_eligible_collect_remaining_args(unsigned current)
{
    EligibilityArgs args={current,4-slot}; return args;
}
