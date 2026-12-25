#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *mode;
__global_reg(6) unsigned alternate;

// CRO file offset 0xc27c.
extern "C" void battle_command_live_selected_mode_result_alternate(int result)
{
    if(result>=0) *mode=alternate;
}
