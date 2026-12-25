#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *record;

// CRO file offset 0xbd9dc.
extern "C" void battle_effect_live_record_activated_active(unsigned value,unsigned id,unsigned active)
{
    record[52]=active;
}
