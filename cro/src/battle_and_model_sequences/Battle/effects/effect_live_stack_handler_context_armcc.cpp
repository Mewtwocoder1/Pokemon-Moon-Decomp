#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackHandlerContextFrame { unsigned arguments[4]; unsigned char preceding_0[40]; void * context; };
__global_reg(6) void *context;

// CRO file offset 0x5fa00.
extern "C" void battle_effect_live_stack_handler_context_context(EffectLiveStackHandlerContextFrame frame)
{
    context=frame.context;
}
