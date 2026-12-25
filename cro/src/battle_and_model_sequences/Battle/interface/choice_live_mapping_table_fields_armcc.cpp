#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned char cro_address_Battle_07238c[]; struct ChoiceArgs { unsigned count,first,second; };
__global_reg(4) unsigned char *table;
__global_reg(2) unsigned char *entries;

// CRO file offset 0x72298.
extern "C" void battle_choice_live_mapping_table_fields_table()
{
    table=cro_address_Battle_07238c;
}

// CRO file offset 0x72318.
extern "C" void battle_choice_live_mapping_table_fields_entries()
{
    entries=table+68;
}
