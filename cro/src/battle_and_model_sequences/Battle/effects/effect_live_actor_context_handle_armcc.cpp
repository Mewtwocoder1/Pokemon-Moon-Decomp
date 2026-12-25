#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) void *context;

// CRO file offset 0x82590.
extern "C" void battle_effect_live_actor_context_handle_context(unsigned char *record)
{
    context=field<void *>(record,764);
}
