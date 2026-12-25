#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) void *resource;
__global_reg(5) unsigned char *owner;

// CRO file offset 0x94900.
extern "C" void battle_widget_live_message_resource_resource()
{
    resource=field<void *>(owner,108);
}
