#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;
__global_reg(3) unsigned selected;

// CRO file offset 0x74a70.
extern "C" void battle_actor_mark_command_state(unsigned ready)
{
    if(ready==1) actor[666]=selected;
}
