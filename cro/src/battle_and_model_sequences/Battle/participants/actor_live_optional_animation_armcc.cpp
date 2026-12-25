#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *actor;

// CRO file offset 0x7058c.
extern "C" unsigned battle_actor_capture_enabled_animation(unsigned enabled)
{
    if(enabled) enabled=actor[234];
    return enabled;
}
