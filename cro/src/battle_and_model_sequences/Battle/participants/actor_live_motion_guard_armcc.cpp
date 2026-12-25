#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *actor;

// CRO file offset 0x74758.
extern "C" unsigned battle_actor_capture_secondary_flag(unsigned enabled)
{
    if(enabled==1) enabled=actor[213];
    return enabled;
}
