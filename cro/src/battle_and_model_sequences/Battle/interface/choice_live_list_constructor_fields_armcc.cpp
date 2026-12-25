#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *owner;
__global_reg(3) unsigned clear;

// CRO file offset 0x6cc20.
extern "C" void battle_choice_live_list_constructor_fields_owner(unsigned char *rows)
{
    owner=rows-192;
}

// CRO file offset 0x6cc80.
extern "C" void battle_choice_live_list_constructor_fields_phase()
{
    owner[185]=clear; owner[184]=clear;
}
