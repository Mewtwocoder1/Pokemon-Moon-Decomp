#include "../../../leaf_fields.hpp"
using cro::field;
typedef long long Wide; struct DivisionArgs { int high,frame,reciprocal; };
__global_reg(6) unsigned low;

// CRO file offset 0x740bc.
extern "C" __value_in_regs DivisionArgs battle_timer_live_frame_division_reciprocal_multiply(int high,int frame,int reciprocal)
{
    Wide initial=(static_cast<Wide>(high)<<32)|low; Wide product=initial+static_cast<Wide>(reciprocal)*frame; low=static_cast<unsigned>(product); DivisionArgs args={static_cast<int>(product>>32),frame,reciprocal}; return args;
}
