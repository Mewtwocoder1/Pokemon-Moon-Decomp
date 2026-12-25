#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned type;
__global_reg(8) unsigned clear;

// CRO file offset 0x18e64.
extern "C" void battle_effect_live_target_clear_flag_clear(unsigned value,unsigned char *record,unsigned expected,unsigned actual)
{
    if(expected==actual&&value==type) record[19]=clear;
}
