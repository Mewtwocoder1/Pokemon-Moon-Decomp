#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned default_value;
__global_reg(1) unsigned char *panel;

// CRO file offset 0xa638c.
extern "C" void battle_copy_panel_clear_second_refresh_flag(unsigned char *refresh)
{
    refresh[61]=default_value;
}

// CRO file offset 0xa63b0.
extern "C" void battle_copy_panel_capture_slots_owner(unsigned char *slots)
{
    panel=slots-252;
}
