#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackScoreContextFrame { unsigned arguments[4]; unsigned char preceding_0[40]; void * context; };
__global_reg(1) void *context;

// CRO file offset 0x2be04.
extern "C" void battle_effect_live_stack_score_context_context(EffectLiveStackScoreContextFrame frame)
{
    context=frame.context;
}
