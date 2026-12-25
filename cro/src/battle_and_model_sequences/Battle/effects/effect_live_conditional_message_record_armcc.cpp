#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *record;
__global_reg(5) unsigned char *base;
__global_reg(4) unsigned offset;

// CRO file offset 0xb3994.
extern "C" void battle_effect_live_conditional_message_record_record(unsigned count,unsigned index)
{
    if(count>index) record=base+offset;
}
