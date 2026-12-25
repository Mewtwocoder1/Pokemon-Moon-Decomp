#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;
__global_reg(3) unsigned index;

// CRO file offset 0xa41a8.
extern "C" void *battle_widget_live_selected_resource_entry_entry(unsigned count)
{
    if(count>index) return field<void **>(widget,552)[index]; return reinterpret_cast<void *>(count);
}
