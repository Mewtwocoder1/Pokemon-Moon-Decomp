#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) void *actor;

// CRO file offset 0x6bf00.
extern "C" void battle_widget_live_selected_actor_actor(void *candidate)
{
    if(candidate) actor=candidate;
}
