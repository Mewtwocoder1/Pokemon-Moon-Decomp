#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *row_fields;

// CRO file offset 0x9d2e8.
extern "C" unsigned battle_roster_read_selected_row_visibility(unsigned child)
{
    if(child) child=row_fields[14];
    return child;
}
