#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *record;

// CRO file offset 0x815f8.
extern "C" void battle_effect_live_target_group_record_address_record(unsigned index,unsigned char *records)
{
    record=records+8*index;
}
