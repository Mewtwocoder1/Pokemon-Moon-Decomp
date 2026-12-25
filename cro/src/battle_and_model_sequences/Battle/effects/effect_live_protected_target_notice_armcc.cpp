#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned notice;

// CRO file offset 0x22258.
extern "C" void battle_effect_live_protected_target_notice_notice()
{
    notice=118;
}
