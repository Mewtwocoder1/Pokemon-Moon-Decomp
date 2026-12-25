#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned event;

// CRO file offset 0x220cc.
extern "C" void battle_effect_live_notice_type_default_event()
{
    event=43;
}
