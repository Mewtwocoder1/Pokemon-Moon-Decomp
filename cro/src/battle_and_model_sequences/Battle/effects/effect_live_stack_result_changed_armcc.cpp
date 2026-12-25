#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackResultChangedFrame { unsigned char preceding_0[32]; unsigned active; };
__global_reg(7) unsigned changed;

// CRO file offset 0x24074.
extern "C" void battle_effect_live_stack_result_changed_active(unsigned active)
{
    volatile EffectLiveStackResultChangedFrame frame; if(changed) frame.active=active;
}
