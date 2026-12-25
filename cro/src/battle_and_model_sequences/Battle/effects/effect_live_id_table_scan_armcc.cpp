#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned char cro_address_Battle_082820[];
__global_reg(5) const unsigned char *table;
__global_reg(1) unsigned index;

// CRO file offset 0x82784.
extern "C" void battle_effect_live_id_table_scan_table()
{
    table=cro_address_Battle_082820;
}

// CRO file offset 0x82790.
extern "C" unsigned battle_effect_live_id_table_scan_entry()
{
    return table[index*8];
}
