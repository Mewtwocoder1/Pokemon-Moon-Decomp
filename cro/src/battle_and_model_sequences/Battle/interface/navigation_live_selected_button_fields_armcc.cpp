#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *view;
__global_reg(6) unsigned selected;
__global_reg(4) unsigned char *entry;
__global_reg(3) void *button;

// CRO file offset 0x66510.
extern "C" void battle_navigation_live_selected_button_fields_selected()
{
    view[365]=selected;
}

// CRO file offset 0x66518.
extern "C" void battle_navigation_live_selected_button_fields_button()
{
    button=field<void *>(entry,368);
}
