#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned current;
__global_reg(7) unsigned minimum;
__global_reg(5) unsigned wrap;
__global_reg(4) unsigned maximum;
__global_reg(6) unsigned selected;

// CRO file offset 0x6bb50.
extern "C" void battle_panel_live_cursor_direction_fields_wrap()
{
    current=wrap?maximum:minimum;
}
