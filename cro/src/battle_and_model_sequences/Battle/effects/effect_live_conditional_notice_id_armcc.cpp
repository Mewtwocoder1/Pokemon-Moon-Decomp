#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) unsigned id;
__global_reg(8) unsigned enabled;

// CRO file offset 0xbec74.
extern "C" void battle_effect_live_conditional_notice_id_event(unsigned count,unsigned index)
{
    if(count>index) {
        id=3;
        enabled=1;
    }
}
