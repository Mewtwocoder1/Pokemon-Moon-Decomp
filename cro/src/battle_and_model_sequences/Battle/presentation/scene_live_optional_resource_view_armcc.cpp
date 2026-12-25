#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *view;

// CRO file offset 0x32cdc.
extern "C" void battle_scene_live_optional_resource_view_view(unsigned unused,unsigned char *resource)
{
    view=resource?resource+128:0;
}
