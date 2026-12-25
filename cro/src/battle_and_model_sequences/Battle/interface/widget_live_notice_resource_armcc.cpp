#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) void *resource;
__global_reg(6) unsigned char *owner;

// CRO file offset 0x96ed4.
extern "C" void battle_widget_live_notice_resource_resource()
{
    resource=field<void *>(owner,104);
}
