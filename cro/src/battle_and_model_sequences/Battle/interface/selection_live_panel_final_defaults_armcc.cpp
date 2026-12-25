#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *panel;
__global_reg(3) unsigned clear;

// CRO file offset 0x9b010.
extern "C" void battle_selection_live_panel_final_defaults_elements()
{
    field<unsigned>(panel,184)=clear; field<unsigned>(panel,188)=clear; panel[176]=clear;
}

// CRO file offset 0x9b028.
extern "C" void battle_selection_live_panel_final_defaults_helper()
{
    field<unsigned>(panel,180)=clear;
}
