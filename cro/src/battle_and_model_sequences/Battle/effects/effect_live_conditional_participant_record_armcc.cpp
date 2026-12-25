#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *record;
__global_reg(1) unsigned char *base;

// CRO file offset 0xd0d2c.
extern "C" void battle_effect_live_conditional_participant_record_record(unsigned count,unsigned index,unsigned offset)
{
    if(count>index) record=base+offset;
}
