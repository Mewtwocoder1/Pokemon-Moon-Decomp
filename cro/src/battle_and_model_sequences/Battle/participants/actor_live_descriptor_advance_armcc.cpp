#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;
__global_reg(3) unsigned cleared;

// CRO file offsets 0x479f4 and 0x479fc.
extern "C" void battle_actor_initialize_first_descriptor()
{
    actor+=48;
    *actor=cleared;
}

extern "C" void battle_actor_initialize_second_descriptor()
{
    actor+=4;
    *actor=cleared;
}
