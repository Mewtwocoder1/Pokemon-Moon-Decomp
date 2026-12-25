#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *notice;
__global_reg(4) unsigned flag;

// CRO file offset 0x22d50.
extern "C" void battle_effect_live_notice_record_flag_flag()
{
    notice[3]=flag;
}
