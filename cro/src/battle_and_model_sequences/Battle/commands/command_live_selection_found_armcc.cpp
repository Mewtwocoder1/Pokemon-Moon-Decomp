#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned count;
__global_reg(3) unsigned *result;
__global_reg(8) unsigned selected;

// CRO file offset 0x2e88.
extern "C" void battle_command_live_selection_found_result()
{
    if(count) *result=selected;
}
