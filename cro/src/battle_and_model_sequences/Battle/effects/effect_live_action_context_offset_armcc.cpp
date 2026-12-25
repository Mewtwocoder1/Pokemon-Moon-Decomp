#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned char *context;

// CRO file offset 0x25688.
extern "C" void battle_effect_live_action_context_offset_context()
{
    context+=4064;
}
