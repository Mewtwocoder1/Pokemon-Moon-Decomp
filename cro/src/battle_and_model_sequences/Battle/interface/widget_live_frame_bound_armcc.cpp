#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *state;

// CRO file offset 0x518f4.
extern "C" void battle_widget_live_frame_bound_bound(unsigned requested,unsigned fallback,unsigned maximum)
{
    if(maximum<=requested) field<unsigned short>(state,60)=fallback;
}
