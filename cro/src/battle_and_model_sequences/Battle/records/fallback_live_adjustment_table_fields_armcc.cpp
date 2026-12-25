#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned adjustment;
__global_reg(2) unsigned char *selector;

// CRO file offset 0x2aeb0.
extern "C" void battle_fallback_live_adjustment_table_fields_offset()
{
    adjustment=2524;
}

// CRO file offset 0x2aebc.
extern "C" void battle_fallback_live_adjustment_table_fields_adjustment(unsigned char *actor_base)
{
    adjustment=field<signed char>(actor_base,adjustment);
}
