#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *row;
__global_reg(8) unsigned char *rows;
__global_reg(5) unsigned index;

// CRO file offset 0x99e64.
extern "C" bool battle_widget_live_resource_row_address_row()
{
    row=rows+8*index; return row!=0;
}
