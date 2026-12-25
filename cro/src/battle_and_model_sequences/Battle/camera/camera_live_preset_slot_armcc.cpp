#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *camera_view;
__global_reg(4) unsigned selected_slot;

// CRO file offset 0x95be0.
extern "C" void battle_camera_capture_fourth_preset_slot(unsigned mode)
{
    if(mode==4) selected_slot=camera_view[535];
}

// CRO file offset 0x95bec.
extern "C" void battle_camera_capture_fifth_preset_slot(unsigned mode)
{
    if(mode==5) selected_slot=camera_view[534];
}
