#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(3) unsigned clear;

// CRO file offset 0x9f9bc.
extern "C" void battle_widget_live_menu_container_clear_container(unsigned char *entry)
{
    widget=entry-204;
}

// CRO file offset 0x9fa80.
extern "C" void battle_widget_live_menu_container_clear_clear()
{
    widget[169]=clear;
}
