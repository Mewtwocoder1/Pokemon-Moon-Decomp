#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *panel;
__global_reg(3) unsigned clear;
__global_reg(4) unsigned highlighted;

// CRO file offset 0xa325c.
extern "C" void battle_command_live_panel_defaults_owner(unsigned char *configuration)
{
    panel=configuration-132;
}

// CRO file offset 0xa32fc.
extern "C" void battle_command_live_panel_defaults_phase()
{
    panel[364]=clear; panel[365]=highlighted;
}

// CRO file offset 0xa3304.
extern "C" void battle_command_live_panel_defaults_slots()
{
    field<unsigned>(panel,368)=clear; field<unsigned>(panel,376)=clear; field<unsigned>(panel,380)=clear;
}
