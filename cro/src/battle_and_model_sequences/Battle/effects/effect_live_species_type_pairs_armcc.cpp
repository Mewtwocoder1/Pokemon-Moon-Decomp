#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned type;

// CRO file offset 0x8a840.
extern "C" bool battle_effect_live_species_type_pairs_first()
{
    return type==130||type==133;
}

// CRO file offset 0x8a854.
extern "C" bool battle_effect_live_species_type_pairs_second()
{
    return type==131||type==132;
}
