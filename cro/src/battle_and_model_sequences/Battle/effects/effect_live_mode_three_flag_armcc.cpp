#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned char *event;

// CRO file offset 0x834e4.
extern "C" unsigned battle_effect_live_mode_three_flag_flag(unsigned mode)
{
    if(mode==3) mode=event[9]; return mode;
}
