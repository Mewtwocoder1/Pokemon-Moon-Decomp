#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned ability;
__global_reg(7) unsigned short *result;

// CRO file offset 0x901e4.
extern "C" bool battle_switch_live_restriction_ability_fields_trap()
{
    return ability==23;
}

// CRO file offset 0x901ec.
extern "C" bool battle_switch_live_restriction_ability_fields_arena()
{
    return ability==71;
}

// CRO file offset 0x90320.
extern "C" void battle_switch_live_restriction_ability_fields_result()
{
    *result=ability;
}
