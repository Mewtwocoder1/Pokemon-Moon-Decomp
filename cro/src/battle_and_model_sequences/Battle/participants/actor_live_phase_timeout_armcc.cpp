#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;
__global_reg(6) unsigned completed;
__global_reg(7) unsigned next_phase;

// CRO file offset 0x773a8.
extern "C" void battle_actor_mark_phase_ready(unsigned ready)
{
    if(ready) field<unsigned>(actor,464)=completed;
}
