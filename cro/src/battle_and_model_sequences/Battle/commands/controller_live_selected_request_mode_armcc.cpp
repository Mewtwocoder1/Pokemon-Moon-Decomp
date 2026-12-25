#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0xfd18.
extern "C" void battle_controller_live_selected_request_mode_mode_value(unsigned char *request,unsigned count,unsigned selected)
{
    if(selected==2) state[2690]=count;
}
