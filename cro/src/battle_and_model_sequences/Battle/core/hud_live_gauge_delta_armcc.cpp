#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned difference;
__global_reg(3) unsigned initial;
__global_reg(1) unsigned char *display;

// CRO file offset 0x295b8.
extern "C" void battle_hud_live_gauge_delta_difference(unsigned current)
{
    difference=current-initial;
}

// CRO file offset 0x295e0.
extern "C" void battle_hud_live_gauge_delta_minimum(unsigned percent,unsigned minimum)
{
    if(!percent) field<unsigned>(display,184)=minimum;
}
