#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" const unsigned cro_address_Battle_064f24[];
__global_reg(7) const unsigned *table;

// CRO file offset 0x649e8.
extern "C" void battle_message_live_valid_type_table_table(unsigned active)
{
    if(active) table=cro_address_Battle_064f24;
}
