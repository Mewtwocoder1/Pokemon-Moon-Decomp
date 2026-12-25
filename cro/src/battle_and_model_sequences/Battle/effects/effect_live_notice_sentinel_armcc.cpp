#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned sentinel;

// CRO file offset 0x24fb0.
extern "C" void battle_effect_live_notice_sentinel_sentinel(void *target)
{
    if(target) sentinel=0xffff0000u;
}
