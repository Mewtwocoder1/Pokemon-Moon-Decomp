#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned index;
__global_reg(3) unsigned clear;

// CRO file offset 0xaad30.
extern "C" void battle_widget_live_resource_scan_index_index(void *resource)
{
    if(resource) index=clear;
}
