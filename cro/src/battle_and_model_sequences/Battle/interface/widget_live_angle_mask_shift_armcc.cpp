#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(8) unsigned mask;
__global_reg(7) unsigned degrees_bits;

// CRO file offset 0x96b14.
extern "C" void battle_widget_live_angle_mask_shift_mask()
{
    mask=degrees_bits|(degrees_bits<<13);
}
