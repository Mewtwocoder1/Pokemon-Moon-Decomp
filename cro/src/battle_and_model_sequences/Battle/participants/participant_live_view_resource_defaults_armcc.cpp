#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned clear;
__global_reg(1) unsigned char *view;

// CRO file offset 0x264e4.
extern "C" void battle_participant_live_view_resource_defaults_clear_optional(unsigned char *base)
{
    field<unsigned>(base,3584)=clear; field<unsigned>(base,3588)=clear;
}

// CRO file offset 0x2662c.
extern "C" void battle_participant_live_view_resource_defaults_clear_container()
{
    view[3608]=clear; field<unsigned>(view,3604)=clear;
}
