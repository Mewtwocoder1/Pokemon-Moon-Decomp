#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *widget;
__global_reg(4) unsigned active;

// CRO file offset 0x55d74.
extern "C" void battle_widget_live_resource_activation_active(void *resource)
{
    if(resource) widget[16]=active;
}
