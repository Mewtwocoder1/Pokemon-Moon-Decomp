#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackPartySelectionContextFrame { unsigned arguments[4]; unsigned char preceding_0[92]; void * context; };
__global_reg(7) void *primary;
__global_reg(5) void *secondary;
__global_reg(6) void *context;

// CRO file offset 0x41aa8.
extern "C" void battle_scene_live_stack_party_selection_context_primary(SceneLiveStackPartySelectionContextFrame frame)
{
    primary=frame.context;
}

// CRO file offset 0x41b84.
extern "C" void battle_scene_live_stack_party_selection_context_secondary(SceneLiveStackPartySelectionContextFrame frame)
{
    secondary=frame.context;
}

// CRO file offset 0x41ee4.
extern "C" void battle_scene_live_stack_party_selection_context_context(SceneLiveStackPartySelectionContextFrame frame)
{
    context=frame.context;
}
