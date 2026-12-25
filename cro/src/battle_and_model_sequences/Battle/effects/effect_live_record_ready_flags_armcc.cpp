#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(5) unsigned ready;

// CRO file offset 0x8c400.
extern "C" void battle_effect_live_record_ready_flags_first()
{
    record[396]=ready;
}

// CRO file offset 0x8c440.
extern "C" void battle_effect_live_record_ready_flags_second()
{
    record[368]=ready;
}
