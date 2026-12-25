#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;

// CRO file offset 0xaa9f0.
extern "C" unsigned battle_widget_live_request_activation_active(unsigned mode)
{
    if(mode==2){ state[14]=1; return 1; } return 0;
}
