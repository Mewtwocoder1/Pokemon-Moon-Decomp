#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned mode;
__global_reg(2) unsigned selection;
__global_reg(5) unsigned second;

// CRO file offset 0x897b4.
extern "C" void battle_controller_live_selected_mode_record_second()
{
    if(mode==2) selection=second;
}
