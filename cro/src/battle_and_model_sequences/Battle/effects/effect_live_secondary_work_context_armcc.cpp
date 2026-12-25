#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *context;

// CRO file offset 0x1c190.
extern "C" void battle_effect_live_secondary_work_context_context()
{
    context+=456;
}
