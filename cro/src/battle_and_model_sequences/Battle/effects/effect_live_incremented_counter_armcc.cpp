#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) volatile unsigned char *state;

// CRO file offset 0x1c430.
extern "C" void battle_effect_live_incremented_counter_counter(unsigned maximum,unsigned count)
{
    state[3649]=count; if(count>30) state[3649]=maximum;
}
