#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned species;

// CRO file offset 0xaecd0.
extern "C" bool battle_message_live_species_classification_first()
{
    return species==83;
}

// CRO file offset 0xaece8.
extern "C" bool battle_message_live_species_classification_second()
{
    return species==328;
}
