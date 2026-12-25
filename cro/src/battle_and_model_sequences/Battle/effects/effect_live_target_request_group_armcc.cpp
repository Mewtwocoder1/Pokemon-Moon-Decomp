#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *request;
__global_reg(7) unsigned group;

// CRO file offset 0x1c028.
extern "C" void battle_effect_live_target_request_group_group()
{
    group=request[28];
}
