#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) unsigned char *mode;

// CRO file offset 0xc35c.
extern "C" void battle_command_live_selected_mode_result_flag_mode(int result)
{
    if(result>=0) *mode=result;
}
