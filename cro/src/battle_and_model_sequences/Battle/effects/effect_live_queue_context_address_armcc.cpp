#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned char *queue;
__global_reg(2) unsigned char *state;

// CRO file offset 0x1f75c.
extern "C" void battle_effect_live_queue_context_address_queue()
{
    queue=state+7168;
}
