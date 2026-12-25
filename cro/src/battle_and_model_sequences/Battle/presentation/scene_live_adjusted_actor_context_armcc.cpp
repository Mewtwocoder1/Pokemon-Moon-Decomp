#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *context;

// CRO file offset 0x7adf4.
extern "C" void battle_scene_live_adjusted_actor_context_context(unsigned char *entry)
{
    context=entry-28;
}
