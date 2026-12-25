#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) void *resource;
__global_reg(6) unsigned char *owner;

// CRO file offset 0x944b0.
extern "C" void battle_widget_live_banner_resource_resource()
{
    resource=field<void *>(owner,104);
}
