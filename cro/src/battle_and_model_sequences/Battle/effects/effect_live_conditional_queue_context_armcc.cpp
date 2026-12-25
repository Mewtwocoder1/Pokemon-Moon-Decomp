#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned char *queue;
__global_reg(2) unsigned char *state;

// CRO file offset 0x22604.
extern "C" void battle_effect_live_conditional_queue_context_queue(unsigned count,unsigned index)
{
    if(count>index) {
        queue=state+4096;
        __schedule_barrier();
        queue+=96;
    }
}
