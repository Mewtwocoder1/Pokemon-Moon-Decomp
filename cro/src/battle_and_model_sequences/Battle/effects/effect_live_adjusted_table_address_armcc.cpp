#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) const unsigned char *base;
__global_reg(6) const unsigned char *table;

// CRO file offset 0x241d0.
extern "C" void battle_effect_live_adjusted_table_address_base()
{
    base=table-6;
}
