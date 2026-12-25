#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned count;

// CRO file offset 0x240ac.
extern "C" void battle_effect_live_queue_count_value_count(unsigned char *state)
{
    count=state[3644];
}
