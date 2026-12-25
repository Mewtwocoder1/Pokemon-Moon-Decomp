#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(6) unsigned flag;

// CRO file offset 0x6c1a8.
extern "C" void battle_widget_live_motion_record_flags_flag()
{
    record[21]=flag;
}
