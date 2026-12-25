#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned first_species;
__global_reg(7) unsigned second_species;
__global_reg(8) unsigned third_species;
__global_reg(2) unsigned species;

// CRO file offset 0x7c160.
extern "C" void battle_party_live_species_comparison_fields_first_species()
{
    first_species=382;
}

// CRO file offset 0x7c164.
extern "C" void battle_party_live_species_comparison_fields_second_species()
{
    second_species=first_species+364;
}

// CRO file offset 0x7c168.
extern "C" void battle_party_live_species_comparison_fields_third_species()
{
    third_species=first_species+336;
}

// CRO file offset 0x7c220.
extern "C" unsigned battle_party_live_species_comparison_fields_relative()
{
    return species-768;
}
