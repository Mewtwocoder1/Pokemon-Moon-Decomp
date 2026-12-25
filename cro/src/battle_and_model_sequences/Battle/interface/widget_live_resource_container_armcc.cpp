#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(7) void *container;
__global_reg(3) unsigned char *owner;

// CRO file offset 0xa2f0c.
extern "C" void battle_widget_live_resource_container_container()
{
    container=field<void *>(owner,136);
}
