#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *entries;
__global_reg(2) unsigned char *widget;

// CRO file offset 0x9f23c.
extern "C" void battle_widget_live_menu_defaults_entries()
{
    entries=widget+132;
}

// CRO file offset 0x9f3ec.
extern "C" void battle_widget_live_menu_defaults_clear(unsigned unused,unsigned clear)
{
    widget[212]=clear;
}
