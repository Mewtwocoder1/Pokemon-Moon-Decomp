#include "../../../leaf_fields.hpp"
using cro::field;
struct RankedArgs { void *roster; unsigned slot; };
__global_reg(2) unsigned count;
__global_reg(6) unsigned limit;
__global_reg(8) const unsigned char *slots;

// CRO file offset 0x9724.
extern "C" void battle_command_live_ranked_selection_fields_limit(unsigned maximum)
{
    if(limit>maximum) limit=maximum;
}

// CRO file offset 0x98c4.
extern "C" __value_in_regs RankedArgs battle_command_live_ranked_selection_fields_slot(void *roster,unsigned index)
{
    RankedArgs args={roster,slots[index]}; return args;
}
