#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned slot;
__global_reg(2) unsigned char *request;
__global_reg(3) unsigned type;

// CRO file offset 0x218a0.
extern "C" void battle_effect_live_prepared_type_slot_slot()
{
    slot=request[5];
}

// CRO file offset 0x2190c.
extern "C" bool battle_effect_live_prepared_type_slot_type()
{
    return type==3||type==4;
}
