#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned type;

// CRO file offset 0x5f93c.
extern "C" bool battle_effect_live_stage_type_dispatch_first()
{
    return type==43;
}

// CRO file offset 0x5f944.
extern "C" bool battle_effect_live_stage_type_dispatch_second()
{
    return type==44;
}
