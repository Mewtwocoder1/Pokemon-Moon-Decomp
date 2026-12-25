#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *widget;
__global_reg(3) unsigned index;

// CRO file offset 0x6b9e8.
extern "C" void battle_widget_live_command_selected_index_index()
{
    field<unsigned>(widget,276)=index;
}
