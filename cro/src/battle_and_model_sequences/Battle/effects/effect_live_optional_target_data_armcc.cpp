#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *target;
__global_reg(1) unsigned char *request;

// CRO file offset 0x20064.
extern "C" void battle_effect_live_optional_target_data_target(unsigned flags)
{
    if(flags&8) target=request+20;
}
