#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned index;
__global_reg(4) unsigned selection;

// CRO file offset 0x2adfc.
extern "C" void battle_effect_live_conditional_selection_reset_select(unsigned count,unsigned start)
{
    if(count<=start) index=selection;
}
