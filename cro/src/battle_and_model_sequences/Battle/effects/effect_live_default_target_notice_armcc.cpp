#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned notice;

// CRO file offset 0x80ebc.
extern "C" void battle_effect_live_default_target_notice_notice()
{
    notice=58;
}
