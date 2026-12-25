#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned clear;

// CRO file offset 0x819e4.
extern "C" void battle_effect_live_target_default_flag_clear(unsigned flags,unsigned char *record)
{
    if(!flags) record[12]=clear;
}
