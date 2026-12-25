#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned type;

// CRO file offset 0x5ff08.
extern "C" bool battle_effect_live_move_type_checks_first()
{
    return type==42;
}

// CRO file offset 0x5ff14.
extern "C" bool battle_effect_live_move_type_checks_second()
{
    return type==43;
}

// CRO file offset 0x5ff1c.
extern "C" bool battle_effect_live_move_type_checks_third()
{
    return type==44;
}
