#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *state;

// CRO file offset 0xaa518.
extern "C" void battle_widget_live_request_state_update_state(unsigned result,unsigned mode,unsigned value,unsigned expected)
{
    if(value==expected) state[8]=mode;
}
