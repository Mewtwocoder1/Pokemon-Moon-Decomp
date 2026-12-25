#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackTargetListFrame { unsigned arguments[4]; unsigned char preceding_0[104]; void * targets; };
__global_reg(8) void *targets;
__global_reg(5) void *alternate;

// CRO file offset 0x22e78.
extern "C" void battle_effect_live_stack_target_list_targets(EffectLiveStackTargetListFrame frame)
{
    targets=frame.targets;
}

// CRO file offset 0x22fa8.
extern "C" void battle_effect_live_stack_target_list_alternate(EffectLiveStackTargetListFrame frame)
{
    alternate=frame.targets;
}
