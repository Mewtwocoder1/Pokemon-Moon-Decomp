#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned clear;

// CRO file offset 0x859cc.
extern "C" void battle_effect_live_slot_record_default_flag_clear(unsigned owner,unsigned mode,unsigned char *record)
{
    record[1348]=clear;
}
