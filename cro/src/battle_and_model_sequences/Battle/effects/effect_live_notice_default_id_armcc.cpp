#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned notice;

// CRO file offset 0x1a44c.
extern "C" void battle_effect_live_notice_default_id_notice()
{
    notice=118;
}
