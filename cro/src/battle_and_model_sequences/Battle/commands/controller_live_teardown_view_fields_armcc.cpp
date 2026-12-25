#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *controller;
__global_reg(4) unsigned clear;

// CRO file offset 0x12710.
extern "C" void battle_controller_live_teardown_view_fields_clear_aux()
{
    field<unsigned>(controller,2944)=clear;
}

// CRO file offset 0x12730.
extern "C" void battle_controller_live_teardown_view_fields_clear_secondary()
{
    field<unsigned>(controller,2620)=clear;
}

// CRO file offset 0x12750.
extern "C" void battle_controller_live_teardown_view_fields_clear_primary()
{
    field<unsigned>(controller,2616)=clear;
}
