#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *result;
__global_reg(4) unsigned char *state;

// CRO file offset 0x19d34.
extern "C" void battle_effect_live_result_record_choice(unsigned active,unsigned choice)
{
    result[1]=choice;
}

// CRO file offset 0x19d18.
extern "C" void *battle_effect_live_result_record_context(void *context,unsigned value)
{
    if(value!=31) context=state+4096; return context;
}
