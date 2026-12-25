#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned selection;

// CRO file offset 0x820f4.
extern "C" void battle_effect_live_mode_two_selection_type_two(unsigned mode,unsigned unused,unsigned index,unsigned slot)
{
    if(mode==2) selection=slot;
}

// CRO file offset 0x82104.
extern "C" void battle_effect_live_mode_two_selection_type_other(unsigned mode,unsigned unused,unsigned index,unsigned slot)
{
    if(mode!=3) selection=slot;
}
