#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackSelectionFlagFrame { unsigned char preceding_0[28]; unsigned char selected; };
__global_reg(4) unsigned flag;

// CRO file offset 0xb35c8.
extern "C" void battle_effect_live_stack_selection_flag_flag()
{
    volatile EffectLiveStackSelectionFlagFrame frame; frame.selected=flag;
}
